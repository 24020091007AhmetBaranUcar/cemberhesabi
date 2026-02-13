#include <stdio.h>
#include <math.h>

float cemberCevreHesabi(float yaricap) {
    return 2 * M_PI * yaricap;
}

float cemberAlanHesabi(float yaricap) {
    return M_PI * yaricap * yaricap;
}

int main(void) {
    float cevre, alan, yaricap;

    printf("Islem yapmak istediginiz cemberin yaricapini giriniz: ");
    scanf("%f", &yaricap);

    cevre = cemberCevreHesabi(yaricap);
    alan = cemberAlanHesabi(yaricap);

    printf("Cemberin alani: %.2f\nCemberin cevresi: %.2f", alan, cevre);
    return 0;
}