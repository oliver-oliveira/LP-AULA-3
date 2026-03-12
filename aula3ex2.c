#include<stdio.h>
float main() {
    float nota;
    printf("Digite sua nota:");
    scanf("%f",&nota);
    
    if(nota>=6.0) {
        printf("aprovado:%f ",nota);
    }
    
     if(nota<=6.0) {
        printf("reprovado:%f ",nota);
    }
    
    return 0;
}
