#include <stdio.h>

  // Utilizando os operadores Logicos 
int main () {

  int idade; // variaveis

  printf ("Digite sua idade:\n"); // solicitando ao usuario digita a idade
  scanf("%d", &idade);             // Digitando a idade

  if (idade >= 18 && idade < 65)   // Se a idade for igual a 18 e menor que 65  permitida entrada, caso contrário negada. 
  {
    printf ("Entrada permitida!!\n");   // resultado favorável
  }
  else { printf("Entrada não autorizada"); // resultado negado
  }
  return 0;
}