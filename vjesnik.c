#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    int n, i;
    int udaljenost;
    char ime[20];
    int ukupnoVrijeme = 0;

    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%s %d", ime, &udaljenost);

        // dodatna priprema za daleke gradove
        if (udaljenost > 20) {
            ukupnoVrijeme += 15;
        }

        // vrijeme putovanja
        ukupnoVrijeme += udaljenost * 2;

        // odmor (osim nakon zadnje poruke)
        if (i < n - 1) {
            if (udaljenost <= 10) {
                ukupnoVrijeme += 5;
            }
            else {
                ukupnoVrijeme += 10;
            }
        }
    }

    printf("%d\n", ukupnoVrijeme);

    return 0;
}
