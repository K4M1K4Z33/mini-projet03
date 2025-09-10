#include <stdio.h>
#include <string.h>

int main() {
    char phrase[100];
    
    printf("Wassup!! how do you feel today??");

    while(1) {
        printf("You: ");
        fgets(phrase, 100, stdin);
        
        if(strstr(phrase, "exit") != NULL) {
            printf("Bot: Goodbye!\n");
            break;
        }
        
        if(strstr(phrase, "happy") != NULL) {
            printf("Bot: Great to hear that! life is too short to worry about things, YOLO!!\n");
        }
        else if(strstr(phrase, "sad") != NULL) {
            printf("Bot: Hope you feel better soon! life can be hard sometimes, but everything has its ups and downs.\n");
        }
        else if(strstr(phrase, "help") != NULL) {
            printf("Bot: Absolutely, anytime dude!! what's the matter?\n");
        }
        else {
            printf("Bot: Sorry dude, i dont know to respond this, anything else?");
        }
    }

    return 0;
}
