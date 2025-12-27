#include <stdio.h>

int main()
{
	int eklenecek_sayi , eklenecek_indeks;
	int dizi[] = {3,8,7,4,9,8,4};
	int boyut = sizeof (dizi) / sizeof (dizi[0]);
	
	for(int indeks = 0; indeks < boyut; indeks++){
		printf("%d", dizi[indeks]);
	}
	
	printf("\nDiziye eklencek sayiyi giriniz: ");
	scanf("%d", &eklenecek_sayi);
	printf("Sayinin hangi indekse eklenecegini belirtiniz: ");
	scanf("%d", &eklenecek_indeks);
	
	for(int indeks = boyut - 1; indeks > eklenecek_indeks; indeks--){
		dizi[indeks] = dizi[indeks-1];
	}
	
	dizi[eklenecek_indeks] = eklenecek_sayi;
	
	for(int indeks = 0; indeks < boyut; indeks++){
		printf("%d", dizi[indeks]);
	}
	
	return 0;
}