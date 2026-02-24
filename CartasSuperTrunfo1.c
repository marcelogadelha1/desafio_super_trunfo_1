#include <stdio.h>

// Desafio Super Trunfo - Países
// Tema 1 - Cadastro das cartas
// Objetivo: No nível novato você deve criar as cartas representando as cidades utilizando scanf para entrada de dados e printf para exibir as informações.

int main() {
  // Área para definição das variáveis para armazenar as propriedades das cidades
  
  // ==== CARTA 1 ====
  char estado1;
  char codigo1[4]; //letra do estado seguida de um número de 01 a 04 (ex: A01, B03)
  char cidade1[50];
  int populacao1;
  float area1;
  float pib1;
  int pontos1;

  // ==== CARTA 2 ====
  char estado2; //letra de 'A' a 'H'
  char codigo2[4]; //letra do estado seguida de um número de 01
  char cidade2[50]; 
  int populacao2;
  float area2;
  float pib2;
  int pontos2;

  // Área para entrada de dados

  // ==== Entradas da Carta 1 ====
  printf("Digite os dados da carta 1:\n");

  printf("Estado (letra de 'A' a 'H'): ");
  scanf(" %c", &estado1);

  printf("Código (ex: A01): ");
  scanf("%s", codigo1);

  printf("Cidade: ");
  scanf("%s", cidade1);

  printf("População: ");
  scanf("%d", &populacao1);

  printf("Área (km²): ");
  scanf("%f", &area1);

  printf("PIB (em bilhões de reais): ");
  scanf("%f", &pib1);

  printf("Pontos: ");
  scanf("%d", &pontos1);

  // ==== Entradas da Carta 2 ====
  printf("\nDigite os dados da carta 2:\n");

  printf("Estado (letra de 'A' a 'H'): ");
  scanf(" %c", &estado2);

  printf("Código (ex: A02): ");
  scanf("%s", codigo2);

  printf("Cidade: ");
  scanf("%s", cidade2);

  printf("População: ");
  scanf("%d", &populacao2);

  printf("Área (km²): ");
  scanf("%f", &area2);

  printf("PIB (em bilhões de reais): ");
  scanf("%f", &pib2);

  printf("Pontos: ");
  scanf("%d", &pontos2);

// Área para exibição dos dados da cidade

  printf("\nCarta 1:\n");
  printf("Estado: %c\n", estado1);
  printf("Código: %s\n", codigo1);
  printf("Cidade: %s\n", cidade1);
  printf("População: %d\n", populacao1);
  printf("Área (km²): %.2f\n", area1);
  printf("PIB (em bilhões de reais): %.2f\n", pib1);
  printf("Pontos: %d\n", pontos1);

  printf("\nCarta 2:\n");
  printf("Estado: %c\n", estado2);
  printf("Código: %s\n", codigo2);
  printf("Cidade: %s\n", cidade2);
  printf("População: %d\n", populacao2);
  printf("Área (km²): %.2f\n", area2);
  printf("PIB (em bilhões de reais): %.2f\n", pib2);
  printf("Pontos: %d\n", pontos2);

return 0;
} 

/*
========================================
 ESPECIFICADORES DE FORMATO (%) – C
========================================

%d  -> número inteiro
%f  -> número real (com vírgula)
%c  -> um caractere
%s  -> texto (string)
%lf -> número real double
%p  -> endereço de memória
%%  -> símbolo %

%.2f

% → indica que vem um formato

.2 → quantidade de casas decimais (2 casas)

f → número real (float ou double)

👉 Resultado: mostra o número real com exatamente 2 casas decimais

Mesmo que o número tenha mais ou menos casas, ele ajusta automaticamente (arredonda se precisar).
========================================
*/