#include <stdio.h>
#include <string.h>
void reverseString(char* s, int sSize) {
    int j=0;
    char S[sSize];
    for(int i=sSize-1;i>=0;i--){
        S[j++]=s[i];
    }
    for(int i=0;i<j;i++){
        s[i]=S[i];
    }
}
int main() {
    char str[1024];
    printf("Enter the word: ");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]='\0';
    reverseString(str,strlen(str));
    printf("The reversed sentence is: %s",str);
    return 0;
}
