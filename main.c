#include <stdio.h>
#include "drawing.h"

void pr_cara(int x);
void sch(int x);
void kvetina(int x, int y);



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


void pr_cara(int x){
    printf("Vyberte si dlouzku cary:\n");
    scanf("%d", &x);
    for(int i = 1; i <= x; i++){
        set_green_color();
        draw_pixel();
        move_right();
        move_right();
        }
        end_drawing();

}

void sch(int x){
    printf("Vyberte si pocet schod:\n");
    scanf("%d",&x);
    for (int i = 1; i < x; i++)
    {
        set_green_color();
        draw_pixel();
        move_right();
        move_down();
        draw_pixel();

    }
    end_drawing();
}

void kvetina(int x, int y){
    int vyska = x, sirka = y; //udob
    printf("Cau, ja muzu pro tebe vykreslit kvetinu, zadej vysku a sirku:\n");
    scanf("%d %d",&vyska,&sirka);
    
}
