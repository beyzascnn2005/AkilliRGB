# Akıllı LED Kontrol Projesi



Bu proje Arduino kullanarak RGB renkli LED’i kontrol etmeye yarar.  

Kullanıcı, bir buton ile renk seçimi yapabilir ve başka bir buton ile manuel veya otomatik mod arasında geçiş yapabilir.  



---



## Özellikler



- 3 renkli LED kontrolü: kırmızı, yeşil, mavi  

- Renk seçimi: Butonun basılma sayısına bağlı olarak durum kontrolü (State Control) yapılır: 1 → Kırmızı, 2 → Yeşil, 3 → Mavi, 4 → Kapalı  

- Modlar:

- Otomatik mod: LDR ışık sensörüne göre LED parlaklığı ayarlanır  

- Manuel mod: Potansiyometre sayesinde el ile LED parlaklığı ayarlanır.  

- Buton debounce: ezButton kütüphanesi kullanılmıştır  

- Renk seçimi ve mod değişiklikleri Serial monitörden takip edilebilir  



---



## Pin Bağlantıları



| Bileşen        | Arduino Pin  |

|----------------|--------------|

| Kırmızı LED    | 6            |

| Yeşil LED      | 5            |

| Mavi LED       | 3            |

| Potansiyometre | A0           |

| LDR            | A1           |

| Anahtar        | 8            |

| Renk Butonu    | 12           |



---



## Kullanım



1. Arduino’yu bağlayın ve projeyi yükleyin.  

2. Serial Monitör’ü açın (9600 baud).  

3. Renk butonuna basarak 1–4 arasında renk seçimi yapın.  

4. Anahtarı kullanarak  manuel veya otomatik mod arasında geçiş yapın.  

5. Manuel modda potansiyometre ile parlaklığı, otomatik modda LDR ile ışık yoğunluğunu ayarlayın.  



