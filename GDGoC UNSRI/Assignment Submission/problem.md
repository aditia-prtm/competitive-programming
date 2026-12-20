# CP PROBLEM
Spesifikasi Teknis Soal: Waktu Maksimal per Test Case: 1 detik

Deskripsi Soal:
Dalam proses seleksi anggota baru GDGoC UNSRI, setiap divisi memiliki sebuah "kode rahasia" untuk memvalidasi pendaftar. Divisi Frontend, Backend, dan Mobile Development sepakat menggunakan sebuah pola unik. Pola tersebut adalah sebuah string yang hanya terdiri dari tiga karakter: 'G', 'D', dan 'C'.
Sebuah string dianggap sebagai "kode valid" jika memenuhi dua syarat berikut:

Jumlah karakter 'G' harus sama dengan jumlah karakter 'C'.
String tidak boleh mengandung substring "DGD" (karakter 'G' yang diapit oleh 'D').

Tugas Anda adalah membuat program untuk memeriksa apakah sebuah string yang diberikan merupakan "kode valid" atau bukan.

Input Format:
●      Baris pertama berisi satu integer t (1 ≤ t ≤ 100) — jumlah kasus uji.
●      Setiap kasus uji terdiri dari satu baris berisi string s (1 ≤ panjang s ≤ 100) yang akan diperiksa.

Constraints:
●      1 ≤ t ≤ 100
●      1 ≤ panjang s ≤ 100
●      String s hanya akan berisi karakter 'G', 'D', atau 'C'.

Output Format:
●      Untuk setiap kasus uji, cetak VALID jika string tersebut adalah kode yang valid.
●      Cetak TIDAK VALID jika sebaliknya.

Sample Input 0:
5
GDGDC
GDC
DGDGC
GGCC
CDG

Sample Output 0:
TIDAK VALID
VALID
TIDAK VALID
VALID
VALID