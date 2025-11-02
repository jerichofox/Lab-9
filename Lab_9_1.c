#define _CRT_SECURE_NO_DEPRECATE
#define _CRT_NONSTDC_NO_DEPRECATE

#include <stdio.h>
#include <locale.h>

#define ROW 9
#define COL 9

void main()
{
	int row, col;

	setlocale(LC_ALL, "Rus");

	printf("\n");
	for (row = 1; row <= ROW; ++row) {
		for (col = 1; col <= COL; col++)
			printf("%5d", col * row);
		    printf("\n");
	}	

	//1.2 вывод только левого нижнего угла таблицы
	printf("\n");
	for (row = 1; row <= ROW; ++row) {
		for (col = 1; col <= row; col++)  
			printf("%5d", col * row);
		    printf("\n");
	}

	//1.3
	printf("\n");
	for (row = 1; row <= 5; ++row) {
		for (col = 1; col <= (5 - row + 1); col++)
			printf("%5d", 1);
		    printf("\n");
	}

	system("pause");

	return 0;
}