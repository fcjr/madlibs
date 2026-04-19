#include <stdio.h>

int main(void) {
  char NOUN[64], ADJECTIVE[64], VERB[64], ANIMAL[64];
  printf("ENTER A NOUN: ");
  scanf("%63s", NOUN);
  printf("ENTER AN ADJECTIVE: ");
  scanf("%63s", ADJECTIVE);
  printf("ENTER A VERB: ");
  scanf("%63s", VERB);
  printf("ENTER AN ANIMAL: ");
  scanf("%63s", ANIMAL);
  printf("\n--- YOUR MAD LIB ---\n\n");
  printf("THE %s %s DECIDED TO %s\n", ADJECTIVE, ANIMAL, VERB);
  printf("ALL OVER MY %s.\n", NOUN);
  printf("IT WAS THE MOST %s DAY EVER.\n", ADJECTIVE);
  return 0;
}
