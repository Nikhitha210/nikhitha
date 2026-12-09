#include <stdio.h>
int main(){
  char name[10];
  int age;
  printf("Enter name: ");
  scanf("%s",name);
  printf("Etered name is: %s",name);
  printf("length is: %d",strlen(name)); //not include null character.
  // strcpy(hi,name); strncpy(hi,name,2);
  // strcat (dest,src);
  //strchr() used to find firts ocurrence of char
  //strstr() to find substring of string
  //printf("%s",src)
  //strcmp returns 0 when both are zero 
  // getchar(); //is to read a charcter read enter character
  // printf("Enter your name:");
  // get(name); scanf only read first word until it encounter space so we use get which is for string
  // scanf(" %s",name);
  //getch() we dont see what we type 
  //fgets method use for to fix parameter size 
  //fgets (name,sizeof(name),stdin);
  // gets(name);
  // printf("name is: %s",name);
  //char src[100][30]; 100 names each length 30 2dimension
  //int src[2][3] = {{1,2,3,},{4,5,6}};
  // char name[2][5] = {"cse","comp"};
  printf("\nEnd of the program");
  return 0;
}