#include<stdio.h>
#include<string.h>
#include<stdlib.h>

#define FLAG 'F'
#define ESC 'E'

void byteStuffing(char *input, char *output){
int i, j = 0;
output[j++] = FLAG;
for(i=0; i < strlen(input);i++){
if(input[i] == FLAG || input[i] == ESC){
output[j++] = ESC;
}
output[j++] = input[i];
}
output[j++] = FLAG;
output[j] = '\0';
}
void byteDestuffing(char *input,char *output){
int i = 1, j = 0;
int len = strlen(input);     
while(i < len - 1){
if(input[i] == ESC){
i++;
}
output[j++] = input[i];
i++;
} 
output[j] = '\0';
}
int main(){
char data[100];
char stuffed_data[200];
char destuffed_data[100];    
printf("Enter data");
scanf("%s", data);
byteStuffing(data, stuffed_data);
printf("Stuffed data: %s\n",stuffed_data);
byteDestuffing(stuffed_data,destuffed_data);
printf("Destuffed data: %s\n",destuffed_data);
return 0;
    }
