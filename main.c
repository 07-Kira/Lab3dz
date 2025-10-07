#include <stdio.h>
#include <locale.h>
#define _CRT_SECURE_NO_WARNINGS
#define      pi       3.14
int main()
{
	setlocale(LC_CTYPE, "RUS");
	float V;
	float S;
	float d;
	float r;
	puts("Диаметр: ");
	scanf("%f", &d);
	r = d / 2;
	S = 4 * 3.14 * r * r;
	V = (4 * 3.14 * r * r * r) / 3;
	printf("Площадь поверхности шара равна %.2f\n", S);
	printf("Объем шара равен %.2f\n", V);
}