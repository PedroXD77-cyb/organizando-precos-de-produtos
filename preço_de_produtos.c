#include <stdio.h>
#include <locale.h>
#include <wchar.h>

int main(){

    setlocale(LC_ALL, "Portuguese_Brazil");

    //Definindo variáveis
    wchar_t *produtos[10] = {L"Arroz", L"Feijão", L"Macarrão", L"Açúcar", L"Óleo", L"Farinha", L"Ovos", L"Cereal", L"Bolacha", L"Café"};
    wchar_t *aux_prod;
    int i, j, v = 10;
    float aux_valor, valor_prod[10];

    //O usuário deve ter a opção de colocar o preço do produto, então eu utilizo for
    //para que eu consiga passar por cada produto e fazer um scanf em cada um
    printf(" \n");
    wprintf(L"======= ADICIONE OS VALORES DOS PRODUTOS =======\n");
    printf(" \n");
    for (i = 0; i < v; i++){
    wprintf(L"%s: R$", produtos[i]);
    scanf("%f", &valor_prod[i]);
    if(valor_prod[i] < 0){ //Adicionei uma condição para que não seja permitido adicionar valores negativos, o usuário é informado disso
        printf(" \n");
        printf("ADICIONE UM VALOR POSITIVO\n");
        printf(" \n");
        return 1;
    }
    }

    printf(" \n\n");
    
    //Organizo e mostro ao usuário os nomes e preços correspondente de cada produto na sua forma ORIGINAL
    wprintf(L"\n=========== LISTA DE PRODUTOS E PREÇOS ===========\n\n");

    for(j = 0; j < 10; j++){
    wprintf(L"%s: R$%.2f | ", produtos[j], valor_prod[j]);
    }
    printf("\n ");

    //Utilizo o BUBBLE SORT para fazer as trocas de valores e ordenar os preços da lista de produtos
    for (i = v - 1; i > 0; i--){
        for (j = 0; j < i; j++){
            if (valor_prod[j] > valor_prod[j + 1]){
                //Troca de valores
                aux_valor = valor_prod[j];
                valor_prod[j] = valor_prod[j + 1];
                valor_prod[j + 1] = aux_valor;

                //Troca de nomes acompanhando o seu valor
                aux_prod = produtos[j];
                produtos[j] = produtos[j + 1];
                produtos[j + 1] = aux_prod;

            }
        }
    }

    //Apresento ao usuário os valores dos produtos de forma CRESCENTE e com os produtos correspondentes acompanhando o preço
    printf(" \n");
    wprintf(L"\n=========== PREÇOS EM ORDEM CRESCENTE ===========\n\n");

    for(i = 0; i < 10; i++){
    wprintf(L"%s: R$%.2f | ", produtos[i], valor_prod[i]);
    }
    printf(" \n");
    printf(" \n");

    //Aqui eu inverto alguns parâmetros no for, para que eu consiga mostrar de forma DECRESCENTE
    wprintf(L"\n=========== PREÇOS EM ORDEM DECRESCENTE ===========\n\n");

    for(i = v - 1; i >= 0; i--){
    wprintf(L"%s: R$%.2f | ", produtos[i], valor_prod[i]);
    }
    printf(" \n");
    printf(" \n");

        printf(" \n");

    return 0;
}