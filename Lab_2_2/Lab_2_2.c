#include <stdio.h>
#include <locale.h>
int N = 23;
int K = 10;

int main()
{
	setlocale(LC_ALL, "RUS");
	printf("Сейчас %d часа %d минут 00 секунд\n", N, K);
	printf("Сейчас идет %d минута суток\n", N*60 + K);
	printf("До полуночи осталось %d часов %d минут\n", 24-(N+1), 60-K);
	printf("С 8:00 прошло %d секунд\n", N*3600 + K*60 - 8*3600);
	printf("Текущий час = %4.2f суток и текущая минута = %4.2f часа", (float)N / 24, (float)K / 60); 
	


}