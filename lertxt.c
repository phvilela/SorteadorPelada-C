#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void sorteio(int* vetor,int qnt);

int main(){
    FILE *arq;
    
    arq = fopen("arq.txt","r");

    char c;

    int linhas = 0;
    
    for(c = getc(arq);c != EOF;c = getc(arq)){
        if(c == '\n')
            linhas++;
    }
    linhas++;
    fclose(arq);
    fopen("arq.txt","r");
    char vetor[linhas][30];

    int i = 0;

    while(!feof(arq)){
        fgets(vetor[i],30,arq);
        printf("%s",vetor[i]);
        i++;
    }
    /* 6 pessoas em cada time considerando o goleiro
    */
    srand(time(NULL));

    int qnt;

    printf("\nInsira a quantidade de times: ");
    scanf("%d",&qnt);

    char times[linhas][30];
    
    int sort[qnt];
    
    /*
    Sorteio de Goleiros
    */

    char result[linhas][30];
      
    int z;


    for(int j = 0;j < 6;j++){

        sorteio(sort,qnt);

        for(int i = 0;i < qnt;i++){
            z = sort[i];
            strcpy(result[i + j*qnt],vetor[z + j*qnt]);
        }
    }
    FILE *arq2;
    arq2 = fopen("resultado.txt","w");

    for(int j = 0;j < qnt;j++){

        for(int i = 0;i < 6;i++){
            fputs(result[j + qnt*i],arq2);
        }
        fputs("\n\n",arq2);
    }



    
    

    







}
void sorteio(int* vetor,int qnt){

    vetor[0] = rand() % qnt;

    for(int i = 1;i<qnt;i++){
        vetor[i] = rand() % qnt;
        for(int j = 0;j<i; j++){
            if(vetor[i] == vetor[j]){
                i--;
                break;
            }/* 
            vetor = {2,1,1}
            
            */
        }        
    }
}
