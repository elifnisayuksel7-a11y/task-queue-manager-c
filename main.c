#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

struct node {
    int isNo;
    struct node *sonraki;
};

struct node *front = NULL;
struct node *rear = NULL;

void isEkle(int newIsNo) {
    struct node *yeni = (struct node *)malloc(sizeof(struct node));
    if (yeni == NULL) {
        printf("Bellek ayrilamadi.\n");
        return;
    }

    yeni->isNo = newIsNo;
    yeni->sonraki = NULL;

    // Kuyruk bossa
    if (front == NULL) {
        front = rear = yeni;
    }
    // Kuyrukta eleman varsa sona ekle
    else {
        rear->sonraki = yeni;
        rear = yeni;
    }
}

int isAl(int *alinanIs) {
    // Kuyruk bossa
    if (front == NULL) {
        printf("Kuyruk bos.\n");
        return 0;
    }

    struct node *silinecek = front;
    if (alinanIs != NULL) {
        *alinanIs = silinecek->isNo;
    }

    // Kuyrukta tek eleman varsa
    if (front == rear) {
        front = rear = NULL;
    }
    // Kuyrukta birden fazla eleman varsa ilki silinir
    else {
        front = front->sonraki;
    }

    free(silinecek);
    return 1;
}

int ilkIsiGor(int *ilkIs) {
    if (front == NULL) {
        printf("Kuyruk bos.\n");
        return 0;
    }

    if (ilkIs != NULL) {
        *ilkIs = front->isNo;
    }
    return 1;
}

int sonIsiGor(int *sonIs) {
    if (rear == NULL) {
        printf("Kuyruk bos.\n");
        return 0;
    }

    if (sonIs != NULL) {
        *sonIs = rear->isNo;
    }
    return 1;
}

bool emptyqueue() {
    return front == NULL;
}

int bekleyenIsSayisi() {
    int count = 0;
    struct node *gezici = front;
    while (gezici != NULL) {
        count++;
        gezici = gezici->sonraki;
    }
    return count;
}

void listele() {
    if (front == NULL) {
        printf("Kuyruk bos.\n");
        return;
    }

    struct node *gezici = front;
    printf("Kuyruktaki isler (ilk -> son): ");
    while (gezici != NULL) {
        printf("%d ", gezici->isNo);
        gezici = gezici->sonraki;
    }
    printf("\n");
}

void temizle() {
    struct node *gezici = front;
    while (gezici != NULL) {
        struct node *silinecek = gezici;
        gezici = gezici->sonraki;
        free(silinecek);
    }
    front = rear = NULL;
}

int main() {
    int secim = -1;
    int deger = 0;

    while (secim != 0) {
        printf("\n--- GOREV KUYRUGU YONETICISI ---\n");
        printf("1. Is Ekle\n");
        printf("2. Siradaki Isi Al\n");
        printf("3. Ilk ve Son Isi Gor\n");
        printf("4. Kuyrugu Listele\n");
        printf("5. Bekleyen Is Sayisi ve Bosluk Durumu\n");
        printf("0. Temizle ve Cikis\n");
        printf("Seciminiz: ");

        if (scanf("%d", &secim) != 1) {
            printf("Gecersiz giris.\n");
            while (getchar() != '\n');
            continue;
        }

        switch (secim) {
            case 1:
                printf("Eklenecek is no: ");
                if (scanf("%d", &deger) == 1) {
                    isEkle(deger);
                    printf("%d numarali is kuyruga eklendi.\n", deger);
                } else {
                    printf("Gecersiz is numarasi.\n");
                    while (getchar() != '\n');
                }
                break;

            case 2:
                if (isAl(&deger)) {
                    printf("Islenen / alinan is no: %d\n", deger);
                }
                break;

            case 3: {
                int ilk = 0, son = 0;
                if (ilkIsiGor(&ilk) && sonIsiGor(&son)) {
                    printf("Ilk is no: %d | Son is no: %d\n", ilk, son);
                }
                break;
            }

            case 4:
                listele();
                break;

            case 5:
                printf("Kuyruk bos mu: %s | Bekleyen is sayisi: %d\n",
                       emptyqueue() ? "Evet" : "Hayir",
                       bekleyenIsSayisi());
                break;

            case 0:
                temizle();
                printf("Bellek temizlendi, cikis yapiliyor.\n");
                break;

            default:
                printf("Hatali secim.\n");
                break;
        }
    }

    return 0;
}
