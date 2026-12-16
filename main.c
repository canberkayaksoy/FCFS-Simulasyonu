
#include <stdio.h>

int main() {
    int n, i;
    int sure[20], bekleme[20];
    int toplam = 0;

    printf("=== CPU FCFS SIMULASYONU ===\n\n");

    printf("Islem sayisini giriniz: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 20) {
        printf("Gecersiz islem sayisi.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("P%d calisma suresi: ", i + 1);
        if (scanf("%d", &sure[i]) != 1 ||
            sure[i] < 1 || sure[i] > 10000) {
            printf("Gecersiz sure.\n");
            return 1;
        }
    }

    bekleme[0] = 0;

    for (i = 1; i < n; i++) {
        bekleme[i] = bekleme[i-1] + sure[i-1];
    }

    printf("\nIslem\tCalisma\tBekleme\n");
    printf("-----------------------------\n");

    for (i = 0; i < n; i++) {
        printf("P%d\t%d\t%d\n",
               i + 1, sure[i], bekleme[i]);

        toplam += bekleme[i];
    }

    printf("\nOrtalama bekleme: %.2f saniye\n",
           (float)toplam / n);

    return 0;
}
