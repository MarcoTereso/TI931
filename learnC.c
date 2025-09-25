#include <stdio.h>
#include <locale.h>

float soma(float n1, float n2){
  return n1+n2;
}

void main(){
  float v1,v2,resultado;
  setlocale(LC_ALL,"Portuguese");
  printf("Insira um número\n");
  scanf("%f",&v1);
  printf("Insira outro número\n");
  scanf("%f",&v2);
  resultado = soma(v1,v2);
  printf("A soma de %f com %f é: %f\n",v1,v2,resultado);
}
