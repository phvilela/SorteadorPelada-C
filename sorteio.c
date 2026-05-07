#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>

void sorteio(int* vetor,int qnt){

    vetor[0] = rand() % qnt;

    for(int i = 1;i<qnt;i++){
        vetor[i] = rand() % qnt;
        for(int j = 0;j<i; j++){
            if(vetor[i] == vetor[j]){
                i--;
                break;
            }
        }
    }
}


int main(){
    int ntimes;
    printf("Sorteio da COPA SALAME(TM)\n\nInforme o numero de times:\n");
    scanf("%d", &ntimes);

    int notasjg[5 * ntimes],notasgl[ntimes];
    char jogadores[5 * ntimes][20],goleiros[ntimes][20] ;

    for (int i = 0; i < ntimes; i++) {
        printf("Goleiro %d: ", i + 1);
        scanf("%19s", goleiros[i]);
    }

    for (int i = 0; i < 5 * ntimes; i++) {
        printf("Jogador %d: ", i + 1);
        scanf("%19s", jogadores[i]);
    }

    printf("\nGoleiros\n");
    for (int i = 0; i < ntimes; i++) {
        printf("%s  ", goleiros[i]);
    }

    printf("\nJogadores de linha:\n");
    for (int i = 0; i < 5 * ntimes; i++) {
        printf("%s  ", jogadores[i]);
        if ((i + 1) % ntimes == 0)
        printf("\n");
    }

    printf("\nInsira as notas de 1 a 100\n");

    for (int i = 0; i < ntimes; i++) {
        printf("Nota de %s:\n", goleiros[i]);
        scanf("%d", &notasgl[i]);
    }
    for(int i = 0; i <5*ntimes; i++){
        printf("Nota de %s:\n ", jogadores[i]);
        scanf("%d",&notasjg[i]);
    }

    int ind, lin, col;

do{
    do {
        printf("\nNotas atuais:\n");
        printf("Goleiros:\n");
        for (int i = 0; i < ntimes; i++) {
            printf("%s: %d  ", goleiros[i], notasgl[i]);
        }

        printf("\nJogadores de linha:\n");
        for (int i = 0; i < 5 * ntimes; i++) {
            printf("%s: %d  ", jogadores[i], notasjg[i]);
            if ((i + 1) % ntimes == 0)
                printf("\n");
        }

         printf("Deseja mudar alguma nota? (1 - Sim, 0 - Nao): ");
        scanf("%d", &ind);
        if (ind == 1) {
            printf("Qual nota deseja mudar (linha coluna): ");
            scanf("%d %d", &lin, &col);
            if (lin == 1 && col >= 1 && col <= ntimes) {
                int index = col - 1;
                printf("%s: ", goleiros[index]);
                scanf("%d", &notasgl[index]);
            } else if (lin > 1 && lin <= 6 && col >= 1 && col <= ntimes) {
                int index = ntimes * (lin - 2) + col - 1;
                printf("%s: ", jogadores[index]);
                scanf("%d", &notasjg[index]);
            } else {
                printf("Esse jogador não existe sua mula!\n");
            }
        }
    } while (ind != 0);

    //colocar as notas em ordem

    char ordgoleiros[ntimes][20];
    int ordnotasgl[ntimes];
    for(int i=0;i<ntimes;i++){
        int cont=0;
        for(int j=0;j<ntimes;j++){
            if(notasgl[j]>=notasgl[i])
            cont++;
        }
        for (int j=0;j<=i;j++){
        if(notasgl[i]==notasgl[j])
        cont--;
        }
        ordnotasgl[cont]=notasgl[i];
        strcpy(ordgoleiros[cont] , goleiros[i]);
    }
     for (int i = 0; i < ntimes; i++) {
        printf("%s %d\n", ordgoleiros[i], ordnotasgl[i]);
    }

    char ordjogadores[5*ntimes][20];
    int ordnotasjg[5*ntimes];
    for(int i=0;i<5*ntimes;i++){
        int cont=0;
        for(int j=0;j<5*ntimes;j++){
            if(notasjg[j]>=notasjg[i])
            cont++;
        }
        for (int j=0;j<=i;j++){
        if(notasjg[i]==notasjg[j])
        cont--;
        }
        ordnotasjg[cont]=notasjg[i];
        strcpy(ordjogadores[cont] , jogadores[i]);
    }
     for (int i = 0; i < 5*ntimes; i++) {
        printf("%s %d\n", ordjogadores[i], ordnotasjg[i]);
    }
    printf("\n");


int glf[ntimes], st5f[ntimes],st4f[ntimes],st3f[ntimes],st2f[ntimes],st1f[ntimes];
float mediaf[ntimes];
int cont=0,varf=0;
srand(time(NULL));
do{
    int gl[ntimes], st5[ntimes],st4[ntimes],st3[ntimes],st2[ntimes],st1[ntimes];
    float media[ntimes],difmm[ntimes];

    sorteio(gl,ntimes);
    sorteio(st5,ntimes);
    sorteio(st4,ntimes);
    sorteio(st3,ntimes);
    sorteio(st2,ntimes);
    sorteio(st1,ntimes);

    for(int i=0;i<ntimes;i++){
        int auxgl=gl[i],aux5=st5[i],aux4=st4[i],aux3=st3[i],aux2=st2[i],aux1=st1[i];
        media[i]=(ordnotasgl[auxgl]+ordnotasjg[aux5]+ordnotasjg[ntimes+aux4]+ordnotasjg[2*ntimes+aux3]+ordnotasjg[3*ntimes+aux4]+ordnotasjg[4*ntimes+aux4])/6;
        }

    int var=0, somamed=0,mm;
    for(int i=0;i<ntimes;i++){
        somamed=somamed+media[i];
    }
    mm=somamed/ntimes;
    for(int i=0;i<ntimes;i++){
        var=var+(media[i]-mm)*(media[i]-mm);
    }

    if(varf<=var || cont==0){
        memcpy(st5f,st5,sizeof(st5));
        memcpy(st4f,st4,sizeof(st4));
        memcpy(st3f,st3,sizeof(st3));
        memcpy(st2f,st2,sizeof(st2));
        memcpy(st1f,st1,sizeof(st1));
        memcpy(glf,gl,sizeof(gl));
        memcpy(mediaf,media,sizeof(media));
    }
    cont++;

}while(cont<60);

    for(int i=0;i<ntimes;i++){
    printf("Time %-10d   ",i+1);
    }
    printf("\n");
    for(int i=0;i<ntimes;i++){
    int aux=glf[i];
    printf("%-15s   ",ordgoleiros[aux]);
    }
    printf("\n");

    for(int i=0;i<ntimes;i++){
    int aux=st5f[i];
    printf("%-15s",ordjogadores[aux]);
    }
    printf("\n");

    for(int i=0;i<ntimes;i++){
    int aux=st4f[i];
    printf("%-15s",ordjogadores[ntimes+aux]);
    }
    printf("\n");

    for(int i=0;i<ntimes;i++){
    int aux=st3f[i];
    printf("%-15s",ordjogadores[2*ntimes+aux]);
    }
    printf("\n");

    for(int i=0;i<ntimes;i++){
    int aux=st2f[i];
    printf("%-15s",ordjogadores[3*ntimes+aux]);
    }
    printf("\n");

    for(int i=0;i<ntimes;i++){
    int aux=st1f[i];
    printf("%-15s",ordjogadores[4*ntimes+aux]);
    }
    printf("\n");
    for(int i=0;i<ntimes;i++)
        printf("Media %.2f  ",mediaf[i]);

    printf("Deseja sortear novamente? (1-Sim  0-Nao)");
    scanf("%d",&ind);
    }while(ind!=0);
}
