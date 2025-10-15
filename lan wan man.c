#include <stdio.h>

int main() {
    char nombres[3][50]; // 3 nombres de hasta 49 caracteres
    int i;

    printf("Ingrese 3 nombres:\n");
    for(i = 0; i < 3; i++) {
        printf("Nombre %d: ", i+1);
        scanf("%s", nombres[i]); // Lee cada nombre (sin espacios)
    }

    printf("\nLos nombres ingresados son:\n");
    for(i = 0; i < 3; i++) {
        printf("%s\n", nombres[i]);
    }

    return 0;
}
    