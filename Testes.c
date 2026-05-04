#include <stdio.h>

int main(){

    int opcao;
    float nota1, nota2, media;

    printf("\nMenu de Gerenciamento de Estudantes\n");
    printf("1. Calcular Média\n");
    printf("2. Determinar Status\n");
    printf("3. Sair\n");
    printf("Escolha uma opção: \n");
    scanf("%d", &opcao);


    switch (opcao)
    {
    case 1:
        printf("Calcular Média\n");
        printf("Digite a Nota 1:\n");
        scanf("%f", &nota1);

        printf("Digite a Nota 2:\n");
        scanf("%f", &nota2);

        // Teste de condição se a nota é >= 0 e <= 10 // 
        if ((nota1 >= 0 && nota1 <= 10) && (nota2 >= 0 && nota2 <= 10))
        {
            media= (nota1 + nota2) / 2;
            printf("A média é: %.2f\n", media);

        } else{
            printf("Valores inseridos estão inválidos\n");
        }
        
        break;
    case 2:
        printf("Determinar Status\n");
        printf("Insira a média do aluno: \n");
        scanf("%f", &media);

        //media >= 5 ? printf("Aprovado!\n") : printf("Reprovado!\n");//

        if (media >= 7.0) {
        printf("Status: Aprovado\n");
      } else if (media >= 5.0) {
        printf("Status: Recuperação\n");
      } else {
        printf("Status: Reprovado\n");
      }

        break;
    case 3:
        printf("Saindo...");

        break;

    default:
        printf("Opção Inválida!");
        break;
    }


    return 0;

}