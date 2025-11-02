#include <stdio.h>
#include <locale.h>

void main() {
    setlocale(LC_ALL, "RUS");
    int h;
    char symbol;

    printf("¬ведите высоту треугольника h: ");
    scanf("%d", &h);
    printf("¬ведите символ дл€ рисовани€: ");
    scanf(" %c", &symbol);

    printf("\n");

    for (int i = 0; i < h; i++) {
        for (int j = 0; j < h - i - 1; j++) {
            printf(" ");
        }
        for (int j = 0; j < 2 * i + 1; j++) {
            printf("%c", symbol);
        }

        printf("\n");
    }
    system("pause");
}
