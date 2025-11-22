#include <stdio.h>
#include <stdlib.h>
//ADICAO
int adicao(int x, int y){
     return x + y; 
}
//SUBTRACAO
int subtracao(int x, int y){
     return x - y; 
}
//MULTIPLICACAO
int multiplicacao(int x, int y){
     return x * y; 
}
//DIVISAO
int divisao(int x, int y){
    if(y == 0){
        printf("Erro: divisao por zero!\n");
        return 0;
    }
    return x / y;
}
void entradaDeValores(int *x, int *y){
    printf("Digite o primeiro numero: ");
    scanf("%d", x);
    printf("Digite o segundo numero: ");
    scanf("%d", y);
}
int home(void){
    int operacao;
    printf("\nBem Vindo a Calculadora!\n");
    printf("1. Adicao\n2. Subtracao\n3. Multiplicacao\n4. Divisao\n5. Sair\n");
    printf("Digite: ");
    scanf("%d", &operacao);
    return operacao;
}
//====PRINCIPAL====
int main(){
    int x = 0, y = 0, operacao = 0, desjContinuar = 1;
    while(desjContinuar == 1){
        operacao = home();
        if(operacao == 5) break;
        entradaDeValores(&x, &y);
        int resultado = 0;
        switch(operacao){
            case 1: resultado = adicao(x,y); break;
            case 2: resultado = subtracao(x,y); break;
            case 3: resultado = multiplicacao(x,y); break;
            case 4: resultado = divisao(x,y); break;
            default: printf("Valor invalido. Tente novamente\n"); continue;
        }
        printf("Resultado: %d\n", resultado);
        printf("Deseja continuar usando a calculadora (1/0)? ");
        scanf("%d", &desjContinuar);
    }
    printf("Tchau, obrigado por usar a calculadora!\n");
    return 0;
}
