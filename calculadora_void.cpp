#include <stdio.h>

void soma (int a,int b){
    int result = a+b;
    
    printf("total:%d", result);
    
}
void subtracao(int a,int b) {
    int result = a+b;
    
    printf("total:%d", result);
}
void multiplicacao (int a,int b){
    int result = a+b;
    
    printf("total:%d", result);
}
void divicao (int a,int b){
    int result = a+b;
    
    printf("total:%d", result);
    
}
int main()
{
    int opcao;
    int v1,v2;
    printf("escolha uma opcao\n 1 - soma\n 2 - subtracao\n 3 - mltiplicacao\n 4 - divisao\n escolha");
    scanf("%d",&opcao);

    if (opcao  ==1) {
    
    scanf("%d %d",&v1, &v2);
    soma(v1,v2);
    }
    else if(opcao == 2 ){
    scanf("%d,%d",&v1,&v2);
    subtracao(v1,v2);
    }
    else if (opcao == 3){
    scanf("%d,%d",&v1,&v2);
    }
    else if (opcao == 4){
    scanf("%d,%d",&v1,&v2);
    }
}
