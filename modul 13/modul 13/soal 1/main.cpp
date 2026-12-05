/* file : main.cpp
   Pemanggilan fungsi-fungsi multilist (latihan Modul 13 soal 2)
   Studi kasus: induk = kode kelas, anak = nomor mahasiswa di kelas tersebut */

#include "multilist.h"

int main() {
    listinduk L;
    address P, Q;
    address_anak A;
    CreateList(L);

    cout << "1. insert induk (first, last, after)" << endl;
    insertFirst(L, alokasi(102));
    insertFirst(L, alokasi(101));
    insertLast(L, alokasi(104));
    insertAfter(L, alokasi(103), findElm(L, 102));
    printInfo(L);
    cout << "jumlah induk : " << nbList(L) << endl;

    cout << endl << "2. insert anak (induk dicari dahulu)" << endl;
    P = findElm(L, 101);
    insertLastAnak(P->lanak, alokasiAnak(1012));
    insertFirstAnak(P->lanak, alokasiAnak(1011));
    insertLastAnak(P->lanak, alokasiAnak(1015));
    insertAfterAnak(P->lanak, alokasiAnak(1013), findElm(P->lanak, 1012));
    P = findElm(L, 103);
    insertLastAnak(P->lanak, alokasiAnak(1031));
    insertLastAnak(P->lanak, alokasiAnak(1032));
    printInfo(L);
    cout << "jumlah anak induk 101 : " << nbListAnak(findElm(L, 101)->lanak) << endl;

    cout << endl << "3. pencarian" << endl;
    P = findElm(L, 103);
    cout << "induk 103 ada : " << fFindElm(L, P) << endl;
    cout << "induk sebelum 103 : " << findBefore(L, P)->info << endl;
    A = findElm(findElm(L, 101)->lanak, 1013);
    cout << "anak 1013 ada di induk 101 : " << fFindElmanak(findElm(L, 101)->lanak, A) << endl;
    cout << "anak sebelum 1013 : " << findBeforeAnak(findElm(L, 101)->lanak, 1013, A)->info << endl;

    cout << endl << "4. delete anak" << endl;
    P = findElm(L, 101);
    delLastAnak(P->lanak, A);
    dealokasiAnak(A);
    delPAnak(P->lanak, 1012);
    printInfo(L);

    cout << endl << "5. delete induk" << endl;
    delFirst(L, Q);
    dealokasi(Q);
    delP(L, 103);
    printInfo(L);
    cout << "jumlah induk : " << nbList(L) << endl;

    cout << endl << "6. delete semua" << endl;
    delAll(L);
    printInfo(L);
    return 0;
}