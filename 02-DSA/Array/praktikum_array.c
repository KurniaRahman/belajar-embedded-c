#include <stdio.h>
#include <stdint.h>

int main() {
    uint16_t sensor_data[] = {100, 120, 110, 111};
    int panjang = sizeof(sensor_data) / sizeof(*sensor_data);

    printf("Alamat awal (index 0): %p\n", sensor_data);

    for(int i = 0; i < panjang; i++) {
        printf(" index[%d]: Nilai = %d dengan alamat = %p\n", i, sensor_data[i], &sensor_data[i]);
    }

    //akses dengan pointer aritmatik
    printf("\n Akses Index ke-2 dengan menambahkan nilai offset dari alamat awal: %d\n", *(sensor_data+2));
    printf("atau\n");

    return 0;
}
