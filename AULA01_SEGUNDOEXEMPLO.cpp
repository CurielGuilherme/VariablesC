#include <stdio.h>
#include <stdlib.h>

main(){
	int contador = 125;
	float taxa = 1.2, taxaAnual = 1.4;
	char sexo = 'F';
	char nome[10] = "Raquel";
	
	printf("\n Nome = %s", nome);
	printf("\n Sexo = %c", sexo);
	printf("\n Conta = %d", contador);
	printf("\n Valor da taxa = %5.2f", taxa);
	printf("\n Valor da taxa anual = %5.2f", taxaAnual);
	system("pause > null");
}
