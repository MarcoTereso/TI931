#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

float soma(float n1, float n2){
  return n1+n2;
}

int main(int argc, char *argv[]){
  float v1,v2,resultado;
  setlocale(LC_ALL,"Portuguese");

  if(argc==3){
    v1= atof(argv[1]);
    v2= atof(argv[2]);
  }else{
    printf("Insira um número\n");
    scanf("%f",&v1);
    printf("Insira outro número\n");
    scanf("%f",&v2);
  }

  resultado = soma(v1,v2);
  if(resultado < 0)
    return resultado;
  else
    printf("A soma de %f com %f é: %f\n",v1,v2,resultado);
  return 0;
}
