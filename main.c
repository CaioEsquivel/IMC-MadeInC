#include <stdio.h>
#include <stdlib.h>

float imcCalculator(){
    system("cls");
    float weight = 0.0f;
    float height = 0.0f;
    float imcResult = 0.0f;
    printf("IMC Calculator\n");
    printf("##############\n\n");

    printf("Insira seu peso ( em KG ): ");
    scanf("%f",&weight);
    printf("Peso: %.1fKG\n",weight);
    printf("Insira sua altura ( use ponto, ex: 1.75 ): ");
    scanf("%f",&height);
    printf("Altura: %.2fM\n\n",height);

    imcResult = weight / (height * height);

    return imcResult;
}
int main()
{
    int inputCheck = 3;
    int tentativas = 0;
    float imcResult;

    while(inputCheck != 0){
        if(!tentativas){
            printf("Iniciar calculadora IMC ( 1 ) / Encerrar programa ( 0 )\n");
            scanf("%d",&inputCheck);
        }else{
            printf("Deseja fazer mais calculos? ( 1 ) Para continuar / ( 0 ) Para encerrar o programa \n");
            scanf("%d",&inputCheck);
        }

        if(inputCheck){
            imcResult = imcCalculator();
            tentativas++;

            printf("IMC: %.2f\n",imcResult);

            if(imcResult < 18.5){
                printf("CUIDADO!\n");
                printf("Classificacao: Abaixo do peso.\n\n");

            }else if(imcResult >= 18.5 && imcResult < 24.9){
                printf("Classificacao: Normal.\n\n");

            }else if(imcResult >= 24.9 && imcResult < 29.9){
                printf("Classificacao: Sobrepeso.\n\n");

            }else if(imcResult >= 29.9 && imcResult < 39.9){
                printf("CUIDADO!\n");
                printf("Classificacao: Obesidade.\n\n");

            }else{
                printf("CUIDADO!\n");
                printf("Classificacao: Obesidade MORBIDA.\n\n");
            }

        }else{
            printf("Voce fez %d calculo(s).\n",tentativas);
            printf("Encerrando...");
            break;
        }
    }
    return 0;
}

