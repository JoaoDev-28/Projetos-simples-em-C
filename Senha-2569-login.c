#include <stdio.h>
#include <stdlib.h>

int main() {
    int sn = 1;
    int pw = 0;
    const int SENHA_CORRETA = 2569; // Boa pr�tica: usar uma constante para o valor da senha

    while (sn == 1 && pw != SENHA_CORRETA) {

        //pergunta se deseja tentar logar
        printf("Deseja tentar logar? Digite 1 para sim ou 0 para nao: \n");
        scanf("%d", &sn);

        // Verifica a resposta do usu�rio
        if (sn == 1) {

            // Se sim, solicita a senha
            printf("Digite sua senha CORRETAMENTE. \n Senha: ");
            scanf("%d", &pw);

            //senha correta?
            if (pw == SENHA_CORRETA) {
                printf("Login realizado com SUCESSO! \n");
            } else {
                printf("Senha incorreta. Tente novamente. \n");
                // O loop continua
            }

        } else if (sn == 0) {
            // Se 'nao', sai do loop
            printf("Obrigado por optar pelo nosso servico! \n");
        } else {
            // Caso o usu�rio digite algo diferente de 0 ou 1
            printf("Opcao invalida. Por favor, digite 1 ou 0. \n");
            sn = 1; // Mant�m 'sn' como 1 para repetir a pergunta na pr�xima itera��o
        }
    }

    return 0;
}
