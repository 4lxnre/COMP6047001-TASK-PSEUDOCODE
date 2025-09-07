#include <stdio.h>

int main(void) {
    int length, width, area;

    printf("Masukkan panjang: ");
    if (scanf("%d", &length) != 1) {
        printf("Input panjang tidak valid.\n");
        return 1;
    }

    printf("Masukkan lebar: ");
    if (scanf("%d", &width) != 1) {
        printf("Input lebar tidak valid.\n");
        return 1;
    }

    area = length * width;
    printf("Luas = %d\n", area);
    return 0;
}
