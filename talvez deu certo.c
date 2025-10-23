#include <stdio.h>

int main() {
    char nome[100];
    float nota1, nota2, nota3;
    float media;

    printf("Digite o nome do aluno: ");
    fgets(nome, sizeof(nome), stdin);  // Lê o nome completo, incluindo espaços

    printf("Digite a Np1 : ");
    scanf("%f", &nota1);

    printf("Digite a Np2: ");
    scanf("%f", &nota2);

    printf("Digite a pim : ");
    scanf("%f", &nota3);

    // Cálculo da média ponderada
    media = (nota1 * 4 + nota2 * 4 + nota3 * 2) / 10;

    printf("\n--- Resultado ---\n");
    printf("Aluno: %s", nome);
    printf("Nota 1: %.2f\n", nota1);
    printf("Nota 2: %.2f\n", nota2);
    printf("Nota 3: %.2f\n", nota3);
    printf("Media final: %.2f\n", media);

    return 0;
}

