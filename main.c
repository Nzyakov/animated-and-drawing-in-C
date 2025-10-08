#include <stdio.h>
#include "drawing.h"
int pr_cara(int x);
int sch(int x);


int main(){
    int volba;
    clear_screen;
    printf("Vybrte si funkci:\n1-Prerusovana Cara\n2 - Schody\n3-Vykresleni kvetin\n4-Vykresleni louky\n5-Animace\n");
    
    scanf("%d",&volba);
    switch (volba)
    {
    case 1:
        pr_cara(1);
        break;
    case 2:
        sch(1);

    break;
    
    default:
    printf("Chybna volba. Zkuste znova\n");

    main();
        break;
    }
   
    return 0;
}


int pr_cara(int x){
    printf("Vyberte si dlouzku cary:\n");
    scanf("%d", &x);
    for(int i = 1; i <= x; i++){
        set_black_color();
        printf(" ");
        set_green_color();
        draw_pixel();
        move_right();
        }
    end_drawing();

}

int sch(int x){



}


void sch_rv(){
    int x = 3;
    for (int i = 0 ;i < x; i++)
    {
        set_red_color();
        draw_pixel();
        move_right();
    }
    end_drawing();
}

void sch_dl(){

}