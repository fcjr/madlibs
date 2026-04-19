#include <stdio.h>
#include <string.h>

#define MAX_LEN 64

#define ASK(PROMPT, BUF) \
    printf(PROMPT);      \
    fgets(BUF, MAX_LEN, stdin); \
    BUF[strcspn(BUF, "\n")] = '\0'

int main(void) {
    char NOUN1[MAX_LEN], NOUN2[MAX_LEN], NOUN3[MAX_LEN];
    char ADJ1[MAX_LEN], ADJ2[MAX_LEN], ADJ3[MAX_LEN];
    char VERB1[MAX_LEN], VERB2[MAX_LEN], VERB3[MAX_LEN];
    char ANIMAL[MAX_LEN];
    char PLACE[MAX_LEN];
    char COLOR[MAX_LEN];
    char NUMBER[MAX_LEN];
    char BODY_PART[MAX_LEN];
    char FOOD[MAX_LEN];
    char CELEBRITY[MAX_LEN];
    char EXCLAMATION[MAX_LEN];

    ASK("ENTER A NOUN: ", NOUN1);
    ASK("ENTER ANOTHER NOUN: ", NOUN2);
    ASK("ENTER ONE MORE NOUN: ", NOUN3);
    ASK("ENTER AN ADJECTIVE: ", ADJ1);
    ASK("ENTER ANOTHER ADJECTIVE: ", ADJ2);
    ASK("ENTER ONE MORE ADJECTIVE: ", ADJ3);
    ASK("ENTER A VERB: ", VERB1);
    ASK("ENTER ANOTHER VERB: ", VERB2);
    ASK("ENTER A VERB ENDING IN -ING: ", VERB3);
    ASK("ENTER AN ANIMAL: ", ANIMAL);
    ASK("ENTER A PLACE: ", PLACE);
    ASK("ENTER A COLOR: ", COLOR);
    ASK("ENTER A NUMBER: ", NUMBER);
    ASK("ENTER A BODY PART: ", BODY_PART);
    ASK("ENTER A FOOD: ", FOOD);
    ASK("ENTER A CELEBRITY: ", CELEBRITY);
    ASK("ENTER AN EXCLAMATION: ", EXCLAMATION);

    printf("\n--- YOUR MAD LIB ---\n\n");
    printf("DEAR %s,\n\n", CELEBRITY);
    printf("TODAY I WENT TO THE %s AND SAW A %s %s\n", PLACE, ADJ1, ANIMAL);
    printf("%s A %s %s. \"%s!\" I SCREAMED.\n", VERB3, COLOR, NOUN1, EXCLAMATION);
    printf("IT STARTED TO %s ALL OVER MY %s.\n", VERB1, BODY_PART);
    printf("THEN %s %s FELL FROM THE SKY AND HIT ME\n", NUMBER, NOUN2);
    printf("RIGHT IN THE %s. I TRIED TO %s BUT\n", BODY_PART, VERB2);
    printf("IT WAS TOO %s. I ATE SOME %s TO FEEL\n", ADJ2, FOOD);
    printf("BETTER BUT IT TASTED LIKE %s %s.\n", ADJ3, NOUN3);
    printf("I HAVE NEVER BEEN SO %s IN MY ENTIRE LIFE!\n\n", ADJ1);
    printf("SINCERELY,\n");
    printf("A VERY %s PERSON\n", ADJ2);

    return 0;
}
