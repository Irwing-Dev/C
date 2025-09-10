#include <stdio.h>
#include <stdlib.h>

void clearMenu() {
    #ifdef _WIN32
        system("cls");  // Para Windows
    #else
        system("clear");  // Para sistemas Unix/Linux
    #endif
}

void menu() {
    printf("===============================\n");
    printf("   Calculadora Simples\n");
    printf("===============================\n");
    printf("Selecione uma operacao:\n");
    printf("1. Adicao\n");
    printf("2. Subtracao\n");
    printf("3. Multiplicacao\n");
    printf("4. Divisao\n");
    printf("5. Sair\n");
    printf("Opcao: ");
}

int optionsMenu() {
    int opcao;
    while (1) {
        if (scanf("%d", &opcao) != 1 || opcao < 1 || opcao > 5) {
            printf("Entrada invalida. Por favor, digite um numero de 1 a 5: ");
            while (getchar() != '\n');
        } else {
            break;
        }
    }
    return opcao;
}

void operation(int opcao) {
    float num1, num2, resultado;

    printf("\nDigite o primeiro numero: ");
    while (scanf("%f", &num1) != 1) {
        printf("Entrada invalida. Digite um numero valido: ");
        while (getchar() != '\n');
    }
    
    printf("Digite o segundo numero: ");
    while (scanf("%f", &num2) != 1) {
        printf("Entrada invalida. Digite um numero valido: ");
        while (getchar() != '\n');
    }

    switch (opcao) {
        case 1:
            resultado = num1 + num2;
            printf("Resultado: %.2f + %.2f = %.2f\n", num1, num2, resultado);
            break;
        case 2:
            resultado = num1 - num2;
            printf("Resultado: %.2f - %.2f = %.2f\n", num1, num2, resultado);
            break;
        case 3:
            resultado = num1 * num2;
            printf("Resultado: %.2f * %.2f = %.2f\n", num1, num2, resultado);
            break;
        case 4:
            if (num2 == 0) {
                printf("Erro: Divisao por zero nao e permitida.\n");
            } else {
                resultado = num1 / num2;
                printf("Resultado: %.2f / %.2f = %.2f\n", num1, num2, resultado);
            }
            break;
        default:
            printf("Opcao invalida!\n");
            break;
    }
}

int desejaContinuar() {
    char resposta;
    while (1) {
        printf("\nDeseja realizar outra operacao? (s/n): ");
        scanf(" %c", &resposta);

        if (resposta == 's' || resposta == 'S') {
            return 1;
        } else if (resposta == 'n' || resposta == 'N') {
            printf("\nObrigado por usar a calculadora! Ate a proxima.\n");
            return 0;
        } else {
            printf("Resposta invalida. Por favor, digite 's' para sim ou 'n' para nao.\n");
        }
    }
}

int main() {
    int opcao;

    do {
        clearMenu();
        menu();

        opcao = optionsMenu();

        if (opcao == 5) {
            printf("\nObrigado por usar a calculadora! Ate a proxima.\n");
            break;
        }

        operation(opcao);

    } while (desejaContinuar());

    return 0;
}