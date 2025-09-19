#include <ezButton.h>
#define kirmizi 6
#define yesil 5
#define mavi 3
#define pot A0
#define ldr A1
#define modeButon 8
ezButton renkButon(12);



void otomatikMode();
void manuelMode();
int renkSecimi();
void modeSecimi();

unsigned long sonBasisZamani = 0; 


bool otomatikAcik=false;
bool manuelAcik=false;
bool yazildiMi2=false;
int isikMiktari;
int secim=0;
int pin;


void setup() {
  pinMode(kirmizi,OUTPUT);
  pinMode(yesil,OUTPUT);
  pinMode(mavi,OUTPUT);
  pinMode(modeButon,INPUT_PULLUP);
  renkButon.setDebounceTime(50);
  Serial.begin(9600);

}

void loop() {
  

  pin = renkSecimi(); 
  modeSecimi();
  
  

}

int renkSecimi(){
  renkButon.loop();
if(!yazildiMi2){
Serial.println("renk secimi yapınız:");
yazildiMi2=true;
}

    if(renkButon.isPressed()){
      secim++;
      if(secim>4)secim=1;
      Serial.print(secim);
      Serial.println(" numarali renk secildi.");
      
      sonBasisZamani=millis();

    }
  
    if(secim>0&&millis()-sonBasisZamani>1000){
      
  switch(secim){
    case 1:
 
      digitalWrite(mavi,LOW);
      digitalWrite(yesil,LOW);
      break;

    case 2:
      digitalWrite(kirmizi,LOW);
      digitalWrite(yesil,LOW);
      break;

    case 3:
      digitalWrite(kirmizi,LOW);
      digitalWrite(mavi,LOW);
      break;
      case 4:
      digitalWrite(kirmizi,LOW);
      digitalWrite(mavi,LOW);
      digitalWrite(yesil,LOW);
      break;
  }
    return secim;
    }


}

void modeSecimi(){
if(digitalRead(modeButon)==LOW){
    if(!otomatikAcik){
      Serial.println("OTOMATIK MOD ACİK");
      otomatikAcik=true;
      manuelAcik=false;
    }
    otomatikMode();
    
  }

  if(digitalRead(modeButon)==HIGH){
    if(!manuelAcik){
      Serial.println("MANUEL MOD ACİK");
      manuelAcik=true;
      otomatikAcik=false;
      
    }
    manuelMode();
    
  }
}

void otomatikMode(){
  isikMiktari=analogRead(ldr);
  isikMiktari=map(isikMiktari,10,70,255,0);
  int secilenRenk=secim;
  switch(secilenRenk){
    case 1: analogWrite(kirmizi,isikMiktari);break;
    case 2: analogWrite(mavi,isikMiktari);break;
    case 3: analogWrite(yesil,isikMiktari);break;
  }
  
  
}

void manuelMode(){
  isikMiktari=analogRead(pot);
  isikMiktari=map(isikMiktari,0,1023,0,255);
  int secilenRenk=secim;
  switch(secilenRenk){
    case 1: analogWrite(kirmizi,isikMiktari);break;
    case 2: analogWrite(mavi,isikMiktari);break;
    case 3: analogWrite(yesil,isikMiktari);break;
  }
}
