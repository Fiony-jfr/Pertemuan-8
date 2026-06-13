#include <iostream>
using namespace std;

// 1. Definisi Struktur Node
struct Node {
    int nilai;          // Menyimpan data integer
    Node* berikutnya;   // Pointer ke node selanjutnya
};

int main() {
    // 2. Alokasi memori secara dinamis untuk 3 Node
    Node* simpul1 = new Node();
    Node* simpul2 = new Node();
    Node* simpul3 = new Node();

    // 3. Pengisian nilai data ke masing-masing Node
    simpul1->nilai = 10;
    simpul2->nilai = 20;
    simpul3->nilai = 30;

    // 4. Menghubungkan node satu ke node lainnya (linking)
    simpul1->berikutnya = simpul2; // Simpul 1 menunjuk ke Simpul 2
    simpul2->berikutnya = simpul3; // Simpul 2 menunjuk ke Simpul 3
    simpul3->berikutnya = NULL;    // Simpul 3 adalah ujung (NULL)

    // 5. Proses Traversal (Penelusuran Linked List)
    Node* saatIni = simpul1; // Mulai traversal dari Head (Simpul 1)
    
    cout << "===== LINKED LIST TRAVERSAL =====\n\n";
    cout << "Isi Linked List :\n";
    
    while (saatIni != NULL) {
        cout << saatIni->nilai << " -> ";
        saatIni = saatIni->berikutnya; // Pindah ke simpul selanjutnya
    }
    
    cout << "NULL\n";

    // 6. Dealokasi memori dinamis untuk mencegah memory leak
    delete simpul1;
    delete simpul2;
    delete simpul3;

    return 0;
}
