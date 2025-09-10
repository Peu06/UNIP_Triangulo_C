#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {

    setlocale(LC_ALL, "Portuguese");

    int linhas;

    printf("Digite um numero inteiro: ");
    scanf("%d", &linhas);

    for (int a = 1; a <= linhas; a++) {
        for (int b = 1; b <= a; b++) {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}