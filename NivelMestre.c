#include <stdio.h>

int main() {

    char pais1[20] = "Brasil";
    int populacao1 = 203000000;
    float area1 = 8515767;
    float pib1 = 2100000;
    int pontos1 = 50;

    char pais2[20] = "Argentina";
    int populacao2 = 45000000;
    float area2 = 2780400;
    float pib2 = 600000;
    int pontos2 = 35;

    float dens1 = populacao1 / area1;
    float dens2 = populacao2 / area2;

    int opcao1, opcao2;

    float valor1_c1, valor1_c2;
    float valor2_c1, valor2_c2;

    printf("Escolha o PRIMEIRO atributo:\n");
    printf("1 - Populacao\n");
    printf("2 - Area\n");
    printf("3 - PIB\n");
    printf("4 - Pontos Turisticos\n");
    printf("5 - Densidade Demografica\n");
    scanf("%d", &opcao1);

    printf("\nEscolha o SEGUNDO atributo (diferente do primeiro):\n");
    printf("1 - Populacao\n");
    printf("2 - Area\n");
    printf("3 - PIB\n");
    printf("4 - Pontos Turisticos\n");
    printf("5 - Densidade Demografica\n");
    scanf("%d", &opcao2);

    if (opcao1 == opcao2) {
        printf("Erro: nao pode escolher o mesmo atributo duas vezes!\n");
        return 0;
    }

    switch(opcao1) {
        case 1: valor1_c1 = populacao1; valor1_c2 = populacao2; break;
        case 2: valor1_c1 = area1; valor1_c2 = area2; break;
        case 3: valor1_c1 = pib1; valor1_c2 = pib2; break;
        case 4: valor1_c1 = pontos1; valor1_c2 = pontos2; break;
        case 5: valor1_c1 = dens1; valor1_c2 = dens2; break;
        default:
            printf("Opcao invalida!\n");
            return 0;
    }

    switch(opcao2) {
        case 1: valor2_c1 = populacao1; valor2_c2 = populacao2; break;
        case 2: valor2_c1 = area1; valor2_c2 = area2; break;
        case 3: valor2_c1 = pib1; valor2_c2 = pib2; break;
        case 4: valor2_c1 = pontos1; valor2_c2 = pontos2; break;
        case 5: valor2_c1 = dens1; valor2_c2 = dens2; break;
        default:
            printf("Opcao invalida!\n");
            return 0;
    }

    float soma1 = valor1_c1 + valor2_c1;
    float soma2 = valor1_c2 + valor2_c2;

    printf("\nRESULTADO\n");
    printf("%s: %.2f\n", pais1, soma1);
    printf("%s: %.2f\n", pais2, soma2);

    if (soma1 > soma2)
        printf("Vencedor: %s\n", pais1);
    else if (soma2 > soma1)
        printf("Vencedor: %s\n", pais2);
    else
        printf("Empate!\n");

    return 0;
}
