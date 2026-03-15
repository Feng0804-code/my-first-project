#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    // 让程序每次运行产生不同的随机数
    srand(time(NULL));
    
    // 生成一个20到40之间的“温度”
    int temp = 20 + rand() % 21;
    
    printf("===============\n");
    printf("当前室温：%d°C\n", temp);
    
    // 给点简单的建议
    if(temp < 25) {
        printf("天气凉爽，适合写代码！\n");
    } else if(temp < 35) {
        printf("有点热，记得喝水\n");
    } else {
        printf("太热了！开空调吧\n");
    }
    printf("===============\n");
    
    return 0;
}
