#include <stdio.h>
#include <string.h>
int lire_chaine(char *s, char *inv, int limite){
    char ch[limite];
    ch[0]='\0';
    strncpy(ch,s,limite);
    strcpy(s,ch);
    for(int i=0; i< strlen(ch)/2; i++){
        char aux=ch[i];
        ch[i]=ch[strlen(ch)-1-i];
        ch[strlen(ch)-1-i]=aux;
    }
    strcpy(inv,ch);
    printf("%s\n",inv);
    return limite;
}
void crypt(char *chaine, int decalage, int limite){
    char ch[limite];
    ch[0]='\0';
    lire_chaine(chaine,ch,limite);
    for (int i=0; i<strlen(ch);i++){
        if ((ch[i]>='A' && ch[i]<='Z')){
            if (((int)(ch[i])+decalage)>91){
            ch[i]=ch[i]+decalage-26;
            }else{
                ch[i]=ch[i]+decalage;
            }
        }else if ((ch[i]>='a' && ch[i]<='z')){
            if (((int)(ch[i])+decalage)>121){
            ch[i]=ch[i]+decalage-26;
            }else{
                ch[i]=ch[i]+decalage;
            }
        }
    }
    strcpy(chaine,ch);
}
int main()
{
    int capacité;
    printf("donner le taille de la chaine:\n");
    scanf("%d",&capacité);
    char s[capacité];
    int limite;
    int decalage;
    printf("donner une chaine S;\n");
    scanf("%s",s);
    char inv[strlen(s)+1];
    printf("donner une limite:\n");
    scanf("%d",&limite);
    printf("donner une decalage:\n");
    scanf("%d",&decalage);
    printf("%s\n",s);
    crypt(s,decalage,limite+1);
    printf("%s\n",s);   
    return 0;
}
