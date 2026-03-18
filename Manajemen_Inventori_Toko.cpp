#include <stdio.h>
#include <string.h>

#define MAX_BARANG 100

struct Barang {
    char nama[50];
    int stok;
    float harga;
};

int main() {
    struct Barang inventori[MAX_BARANG];
    int jumlah = 0;
    int pilihan;

    do {
        printf("\n=== SISTEM INVENTORI TOKO ===\n");
        printf("1. Tambah barang\n");
        printf("2. Lihat semua barang\n");
        printf("3. Cari barang berdasarkan nama\n");
        printf("4. Keluar\n");
        printf("Pilih: ");
        scanf("%d", &pilihan);

        if (pilihan == 1 && jumlah < MAX_BARANG) {
            printf("Nama barang: ");
            scanf(" %[^\n]", inventori[jumlah].nama);
            printf("Stok: ");
            scanf("%d", &inventori[jumlah].stok);
            printf("Harga satuan: ");
            scanf("%f", &inventori[jumlah].harga);
            jumlah++;
            printf("Barang berhasil ditambahkan!\n");
        }
        else if (pilihan == 2) {
            if (jumlah == 0) {
                printf("Inventori masih kosong.\n");
            } else {
                printf("\n%-4s %-25s %-8s %-12s\n", "No", "Nama", "Stok", "Harga");
                for (int i = 0; i < jumlah; i++) {
                    printf("%-4d %-25s %-8d Rp%-11.0f\n",
                           i+1, inventori[i].nama, inventori[i].stok, inventori[i].harga);
                }
            }
        }
        else if (pilihan == 3) {
            char cari[50];
            printf("Masukkan nama barang yang dicari: ");
            scanf(" %[^\n]", cari);

            int ditemukan = 0;
            for (int i = 0; i < jumlah; i++) {
                if (strstr(inventori[i].nama, cari) != NULL) {
                    printf("%-25s : stok %d, harga Rp%.0f\n",
                           inventori[i].nama, inventori[i].stok, inventori[i].harga);
                    ditemukan = 1;
                }
            }
            if (!ditemukan) printf("Tidak ditemukan.\n");
        }
    } while (pilihan != 4);

    printf("Terima kasih telah menggunakan program.\n");
    return 0;
}