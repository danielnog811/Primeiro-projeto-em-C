//Daniel Nogueira Lopes 0027826
	
//Bibliotecas
#include <stdio.h>
#include <stdlib.h>


int main (){
	system ("chcp 65001 > nul");
		
//Variaveis
	float din;
	
//leitura e Escrita
	printf("Quanto de dinheiro voçê tem?");
	scanf("%f", &din);
	
//Processamento e Resultados
	if (din > 50){
		printf ("Amigão, vá ao cinema, você está RICO\n");
	}
	else {
		printf ("Amigão, fique em casa assistindo FAUSTÃO \n");
	}
	
	return 0;
	}