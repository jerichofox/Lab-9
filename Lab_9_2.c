#define _CRT_SECURE_NO_DEPRECATE
#define _CRT_NONSTDC_NO_DEPRECATE

#include <stdio.h>
#include <locale.h>

void main()
{
	char a, prev, current;
	int count = 0;

	setlocale(LC_ALL, "Rus");

	do {
		printf("Введите число: ");
		prev = getchar();

		while ((current = getchar()) >= '0' && current <= '9') {
			if (prev == current) {
				count++;
			}
			prev = current;
		}

		printf("Пар одинаковых чисел, стоящих рядом: %d\n", count);
		count = 0;

		printf("Продолжить? (Да - y, нет - n)\n\n");
		if ((a = getchar()) == 'n') {
			break;
		}
		
	} while (a == 'y');

	system("pause");

	return 0;
}