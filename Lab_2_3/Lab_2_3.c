#include<stdio.h>
#include<locale.h>
float n = 2;
float l = 133;
int k = 2;

int main()
{
	setlocale(LC_ALL, "RUS");
	printf("Дано:\n\t%1.0f\n\t%3.0f\n\t-------\nОтвет:  %+08.4f", n, l, n/l);
}