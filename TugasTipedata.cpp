int main()
{
    string nama;
    string jurusan;
    int umur;
    float tinggibadan;

    cout << "Masukkan nama you: ";
    getline(cin, nama);

    cout << "Masukkan jurusan you: ";
    getline(cin, jurusan);

    cout << "Masukkan umur you: ";
    cin >> umur;

    cout << "Masukkan tinggi badan you: ";
    cin >> tinggibadan;

    cout << endl;
    cout << "======== BIODATA ========" << endl;
    cout << "Nama          : " << nama << endl;
    cout << "Jurusan       : " << jurusan << endl;
    cout << "Umur          : " << umur << " tahun" << endl;
    cout << "Tinggi Badan  : " << tinggibadan << " cm" << endl;

    return 0;
}