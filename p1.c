#include <stdio.h>
#include <stdlib.h>
void main(void){
    FILE * myFile;
    myFile = fopen("text.txt","w");
    if(myFile == NULL){
        printf("EXECUTION ERROR");
        exit(EXIT_FAILURE);
    }
    fputc('O',myFile);
    fputc('M',myFile);
    fputc('A',myFile);
    fputc('R',myFile);
    fputc('\n',myFile);
    fputs("Bonjour, je m'appelle omar\n",myFile);
    char str[100];
    int age;
    printf("entrer l'age : ");
    scanf("%d",&age);
    printf("entrer votre nom : ");
    scanf("%s",str);
    while (getchar() != '\n');
    fprintf(myFile,"Le nom entré par l'utilisateur est %s et son age est %d",str, age); //cas des données formatés
    fclose(myFile);
}
