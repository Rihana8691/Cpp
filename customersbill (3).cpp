//question number 1
#include <stdio.h>

#define TAX 8.25
#define TV_PRICE 400.00
#define VCR_PRICE 220.00
#define REMOTE_CONTROLLER_PRICE 35.20
#define CD_PLAYER_PRICE 300.00
#define TAPE_RECORDER_PRICE 150.00

int main() {
    int TV, VCR, Remote_Controller, CD_Player, Tape_Recorder;
    float subtotal, total;

    printf("How many TVs were sold?: ");
    scanf("%d", &TV);

    printf("How many VCRs were sold?: ");
    scanf("%d", &VCR);

    printf("How many remote controllers were sold?: ");
    scanf("%d", &Remote_Controller);

    printf("How many CD players were sold?: ");
    scanf("%d", &CD_Player);

    printf("How many tape recorders were sold?: ");
    scanf("%d", &Tape_Recorder);

    // Calculate total price for each item
    float total_price_TV = TV * TV_PRICE;
    float total_price_VCR = VCR * VCR_PRICE;
    float total_price_Remote_Controller = Remote_Controller * REMOTE_CONTROLLER_PRICE;
    float total_price_CD_Player = CD_Player * CD_PLAYER_PRICE;
    float total_price_Tape_Recorder = Tape_Recorder * TAPE_RECORDER_PRICE;

    // Calculate subtotal and total
    subtotal = total_price_TV + total_price_VCR + total_price_Remote_Controller + total_price_CD_Player + total_price_Tape_Recorder;
    total = subtotal + (subtotal * TAX / 100);

    // Print the receipt
    printf("QTY          DESCRIPTION            UNIT PRICE           TOTAL PRICE\n");
    printf("===          ===========            ==========           ===========\n");
    printf("%d           TV                     %.2f                 %.2f\n", TV, TV_PRICE, total_price_TV);
    printf("%d           VCR                    %.2f                 %.2f\n", VCR, VCR_PRICE, total_price_VCR);
    printf("%d           Remote Controller      %.2f                 %.2f\n", Remote_Controller, REMOTE_CONTROLLER_PRICE, total_price_Remote_Controller);
    printf("%d           CD Player              %.2f                 %.2f\n", CD_Player, CD_PLAYER_PRICE, total_price_CD_Player);
    printf("%d           Tape Recorder          %.2f                 %.2f\n", Tape_Recorder, TAPE_RECORDER_PRICE, total_price_Tape_Recorder);
    printf("=============================================================\n");
    printf("                           SUBTOTAL                       %.2f\n", subtotal);
    printf("                           TAX                            %.2f\n", subtotal * TAX / 100);
    printf("                           TOTAL                          %.2f\n", total);

    return 0;
}
     // A receipt will be printed
     /*
How many TVs were sold?: 6
How many VCRs were sold?: 4
How many remote controllers were sold?: 3
How many CD players were sold?: 4
How many tape recorders were sold?: 4
QTY          DESCRIPTION            UNIT PRICE           TOTAL PRICE
===          ===========            ==========           ===========
6           TV                     400.00                 2400.00
4           VCR                    220.00                 880.00
3           Remote Controller      35.20                 105.60
4           CD Player              300.00                 1200.00
4           Tape Recorder          150.00                 600.00
=============================================================
                           SUBTOTAL                       5185.60
                           TAX                            427.81
                           TOTAL                          5613.41

Process returned 0 (0x0)   execution time : 17.546 s
Press any key to continue.*/
