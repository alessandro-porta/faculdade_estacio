#include <stdio.ch>

void main() {

    //Variáveis carta 1
    char cEstado1 = ' ';
    char cCodigo1[3] = '   ';
    char cCidade1[50] = ' ';
    int nPopulacao1 = 0;
    float nArea1 = 0; 
    float nPIB1 = 0; 
    int nPontos1 = 0;

    //Variáveis carta 2
    char cEstado2 = ' ';
    char cCodigo2[3] = '   ';
    char cCidade2[50] = ' ';
    int nPopulacao2 = 0;
    float nArea2 = 0; 
    float nPIB2 = 0; 
    int nPontos2 = 0;


    //Entrada carta 1
    printf("Dados da carta 1\n");
    printf("Estado: ");
    scanf("%c",&cEstado1);
    printf("Cidade: ");
    scanf("%s",&cCidade1);
    printf("Populacao: ");
    scanf("%,2f",&nPopulacao1);
    printf("Area: ");
    scanf("%,2f",&nArea1);
    printf("PIB: ");
    scanf("%,2f",&nPIB1);
    printf("Pontos turisticos: ");
    scanf("%d",&nPontos1);

    //Entrada carta 2
    printf("\n\nDados da carta 1\n");
    printf("Estado: ");
    scanf("%c",&cEstado2);
    printf("Cidade: ");
    scanf("%s",&cCidade2);
    printf("Populacao: ");
    scanf("%,2f",&nPopulacao2);
    printf("Area: ");
    scanf("%,2f",&nArea2);
    printf("PIB: ");
    scanf("%,2f",&nPIB2);
    printf("Pontos turisticos: ");
    scanf("%d",&nPontos2);

    //Saida carta 1
    printf("Carta 1:\n");
    printf("Estado: %c\n",cEstado1);
    printf("Codigo: %c01\n",cEstado1);
    printf("Nome da Cidade: %s\n",&cCidade1);
    printf("População: %,2f\n",nPopulacao1);
    printf("Área: %,2f km2\n",nArea1);
    printf("PIB: %,2f bilhões de reais",nPIB1);
    printf("Número de pontos turísticos: %d",nPontos1);

    //Saida carta 2
    printf("\n\nCarta 2:\n");
    printf("Estado: %c\n",cEstado2);
    printf("Codigo: %c02\n",cEstado2);
    printf("Nome da Cidade: %s\n",&cCidade2);
    printf("População: %,2f\n",nPopulacao2);
    printf("Área: %,2f km2\n",nArea2);
    printf("PIB: %,2f bilhões de reais",nPIB2);
    printf("Número de pontos turísticos: %d\n",nPontos2);

    return Nil;
}