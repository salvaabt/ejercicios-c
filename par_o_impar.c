#include <stdio.h>

int main(void) {
    int n;

    printf("Introduce un numero entero: ");
    if (scanf("%d", &n) != 1) {
        printf("Eso no es un numero entero\n");
        return 1;
    }

    if (n % 2 == 0) {
        printf("%d es par\n", n);
    } else {
        printf("%d es impar\n", n);
    }
    return 0;
}
