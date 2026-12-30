#include <stdio.h>
#include <string.h>
int main()
{
    int urun;
    int adet;
    int fiyat;
    int siparisTutari;
    int araToplam = 0;
    int cevap;
    char kuponCevap[10];
    char kupon[20];
    int i;
    float indirim = 0;
    float odenecekTutar;
    float odeme;
    float paraUstu;

    
    printf("OKUL KANTIN SISTEMI\n\n");

    printf("1-Tost\t60 TL\n");
    printf("2-Sandvic\t50 TL\n");
    printf("3-Ayran\t15 TL\n");
    printf("4-Su\t10 TL\n");
    printf("5-Meyve Suyu\t25 TL\n");

    while (1)
    {

    printf("\nUrun seciniz (1-5): ");
    scanf("%d", &urun);

    if (urun==1){
        fiyat = 60;
    }
    else if (urun==2){
        fiyat = 50;
    }
    else if(urun==3){
        fiyat = 15;
    }
    else if(urun==4){
        fiyat = 10;
    }
    else if(urun==5){
        fiyat = 25;
    }
    else{
        printf("Gecersiz urun sectiniz!\n");
        continue;
    }

    printf("Kac tane istiyorsunuz?:");
    scanf("%d", &adet);
    siparisTutari= fiyat * adet;
    printf("\nSiparis tutari: %d TL\n",siparisTutari);
    araToplam += siparisTutari;

    printf("Baska urun almak istiyor musunuz? (1 - Evet / 0 - Hayir )");
    scanf("%d", &cevap);

    if (cevap == 0) {
        break;
    }
}
printf("\nAra toplam: %d TL\n",araToplam);


for(i=0;i<2;i++)
{
    printf("\nIndirim kuponunuz var mi? (Evet/Hayir):");
    scanf("%9s",kuponCevap);

    if(strcmp(kuponCevap,"Evet")==0)
    {
        break;
    }
}
if(strcmp(kuponCevap,"Evet")==0)
{
    for(i=0;i<2;i++)
    {
        printf("Indirim kuponunuzu giriniz: ");
        scanf("%19s", kupon);

        if(strcmp(kupon,"ARALIK2026")==0)
        {
            indirim = araToplam * 0.10;
            break;
        }
        else{
            printf("Lutfen dogrusunu yazin.\n ");

        }
    }
}
else {
    printf("Indirim yok.\n");
}
printf("\nIndirim: %.2f TL\n", indirim);
odenecekTutar = araToplam - indirim;
printf("Odenecek tutar: %.2f TL\n", odenecekTutar);
printf("\nOdeme miktarini giriniz: ");
scanf("%f", &odeme);
paraUstu = odeme - odenecekTutar;
printf("Para ustunuz: %.2f TL\n",paraUstu);
return 0;
}