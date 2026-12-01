#include<stdio.h> // scanf ve printf fonksiyonları için gerekli kütüphane
int main(){
    printf("İstanbul Gelişim Üniversitesi öğrenci not değerlendirme programına hoşgeldiniz:)\n");
    printf("İsminiz nedir?\n");
    char isim[1000]; // kullanıcının adını tutacak değişken
    scanf("%s", isim); // kullanıcının adını alır
    
    printf("Soyisminiz nedir? :\n");
    char soyisim[1000]; // kullanıcının soyadını tutacak değişken
    scanf("%s", soyisim); // kullanıcının soyadını alır
  
    printf("Öğrenci numaranız nedir? :\n"); // kullanıcıya öğrenci numarasını soran mesaj
    char ogrenci_no[1000]; // kullanıcının öğrenci numarasını tutacak değişken
    scanf("%s", ogrenci_no); // kullanıcının öğrenci numarasını alır
    printf("Öğrenci numaranız: %s\n", ogrenci_no); // kullanıcıya öğrenci numarasını yazdırır
    printf("Hoşgeldiniz %s %s!\n", isim, soyisim); // kullanıcıya ismiyle birlikte hoşgeldiniz mesajı yazdırır

    printf("Lütfen vize notunuzu giriniz:"); // kullanıcıdan vize notunu girmesini isteyen mesaj
    float vize_notu; // kullanıcının girdiği vize notunu tutacak değişken (float=ondalıklı sayı)
    if(scanf("%f", &vize_notu) != 1){ // kullanıcının girdiği değerin float tipinde olup olmadığını kontrol eder
        printf("Geçersiz giriş! Lütfen bir sayı giriniz.\n"); // kullanıcıya geçersiz giriş yaptığını belirten mesaj
        return 1; // programı hatayla sonlandırır
    }
    if(vize_notu < 0 || vize_notu > 100){ // kullanıcının girdiği vize notunun 0 ile 100 arasında olup olamadığını kontrol eden koşul
        printf("Geçersiz giriş! Lütfen 0 ile 100 arasında bir sayı giriniz.\n"); // kullanıcı geçersiz bir giriş yaparsa ekrana uyarı mesajı yazdırılır
        return 1; // programdan çıkış yaptırılır
    }

    printf("Lütfen final notunu giriniz:"); // kullanıcıdan final notunu girmesini isteyen mesaj
    float final_notu; // kullanıcının final notunu tutacak değişken 
    if(scanf("%f", &final_notu) != 1){ // kullanıcının girdiği değerin float tipinde olup olmadığını kontrol eden koşul
        printf("Geçersiz giriş! Lütfen bir sayı giriniz.\n");//kullanıcı geçersiz bir giriş yaparsa ekrana uyarı mesajı yazdırılır
        return 1;// programdan çıkış yaptırılır
    }
    if(final_notu < 0 || final_notu > 100){// kullanıcının girdiği final notunun 0 ile 100 arasında olup olmadığını kontrol eden koşul
        printf("Geçersiz giriş! Lütfen 0 ile 100 arasında bir sayı giriniz.\n");// kullanıcı geçersiz bir giriş yaparsa ekrana uyarı mesajı yazdırılır
        return 1;// programdan çıkış yaptırılır
    }

    float ortalama = (vize_notu * 0.4) + (final_notu * 0.6);// vize notunun %40'ı ve final notunun &60'ı alınarak ortalama hesaplanır
    printf ("Ortalamanız: %.2f\n" , ortalama);// ortalama ekrana yazdırılır
 
    if(ortalama >= 90){ // ortalama 90 ve üzerindeyse ekrana AA harf notu yazdırılır
        printf("Harf notunuz: AA\n");// ortalama 90 ve üzerindeyse ekrana AA harf notu yazdırılır
    }else if(ortalama >= 85 && ortalama <= 90){// ortalama 85 ile 90 arasında ise ekrana BA harf notu yazdırılır
        printf("Harf notunuz: BA\n");// ortalama 85 ile 90 arasında ise ekrana BA harf notu yazdırılır
    }else if(ortalama >= 80 && ortalama <= 85){// ortalama 80 ile 85 arasında ise ekrana BB harf notu yazdırılır
        printf("Harf notunuz: BB\n");// ortalama 80 ile 85 arasında ise ekrana BB harf notu yazdırılır
    }else if(ortalama >= 75 && ortalama <= 80){// ortalama 75 ile 80 arasında ise ekrana CB harf notu yazdırılır
        printf("Harf notunuz: CB\n");// ortalama 75 ile 80 arasında ise ekrana CB harf notu yazdırılır
    }else if(ortalama >= 70 && ortalama <= 75){// ortalama 70 ile 75 arasında ise ekrana CC harf notu yazdırılır
        printf("Harf notunuz: CC\n");// ortalama 70 ile 75 arasında ise ekrana CC harf notu yazdırılır
    }else if(ortalama >= 65 && ortalama <= 70){// ortalama 65 ile 70 arasında ise ekrana DC harf notu yazdırılır
        printf("Harf notunuz: DC\n");// ortalama 65 ile 70 arasında ise ekrana DC harf notu yazdırılır
    }else if(ortalama >= 60 && ortalama <= 65){// ortalama 60 ile 65 arasında ise ekrana DD harf notu yazdırılır
        printf("Harf notunuz: DD\n");// ortalama 60 ile 65 arasında ise ekrana DD harf notu yazdırılır
    }else if(ortalama >= 50 && ortalama <= 60){// ortalama 50 ile 60 arasında ise ekrana FD harf notu yazdırılır
        printf("Harf notunuz: FD\n");// ortalama 50 ile 60 arasında ise ekrana FD harf notu yazdırılır
    }else{// ortalama 50'nin altında ise ekrana FF harf notu yazdırılır ve kullanıcıya kaldığı belirtilir
        printf("Harf notunuz: FF\n");// ortalama 50'nin altında ise ekrana FF harf notu yazdırılır ve kullanıcıya kaldığı belirtilir
        printf("Kaldınız.\n");// ortalama 50'nin altında ise ekrana FF harf notu yazdırılır ve kullanıcıya kaldığı belirtilir
    }
    return 0;// programın başarılı bir şekilde sonlandığını belirtir
}
