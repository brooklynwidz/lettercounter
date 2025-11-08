#include <stdio.h>

int main(){
    FILE *fp;
    fp = fopen("../input.txt","r");

    if (fp == NULL){
        printf("file does not exit \n");
        return 0;
    }
    
    char ch;
    int character = 0;
    int vowels = 0;
    int digit = 0;
    int consonant =0;
    int symbol=0;
    while ((ch =fgetc(fp)) != EOF){
        if ((ch >='a' && ch<= 'z') || (ch >= 'A' && ch<='Z')){
            ++character;
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' || ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U'){
                ++vowels;
            }
            else{
                consonant++;
            }
        }
        else if (ch >= '0' && ch <= '9'){
            ++digit;
        }
        else{
            // printf("its an symbol %c \n", ch);
            symbol++;
        }
    }; 
    printf("Characters: %d \n Vowels: %d\n Digits: %d \n Consonanats: %d \n Symbol: %d",character,vowels,digit,consonant,symbol);
    fclose(fp);
    return 0;      
}