#include <stdio.h>

int main() {
    int dan = 5; // 출력할 구구단의 단수를 5로 설정
    int i;

    // i는 0부터 9 미만까지 총 9번 반복
    for (i = 0; i < 9; i++)  {
        printf("%d * %d = %d\n", dan, i, dan * i); // 문장 끝에 세미콜론
    }

    return 0; // 프로그램 종료
}
