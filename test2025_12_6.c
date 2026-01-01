//// 注：已移除代码中的 #define _CRT_SECURE_NO_WARNINGS，改为项目属性配置
//#include <stdio.h>
//#include <time.h>
//#include <windows.h> // VC++2010 是 Windows 环境，直接包含此头文件即可
//#include <stdlib.h>  // 用于 system("pause")
//
//int main() {
//    // ========== 所有变量必须在代码块开头声明（C89 要求）==========
//    time_t now;
//    errno_t local_err, utc_err;
//    struct tm local_tm, utc_tm;
//    char time_buf[64];
//    clock_t start, end;
//    double duration;
//
//    // 1. 获取当前时间戳
//    now = time(NULL);
//    if (now == (time_t)-1) {
//        perror("获取时间戳失败");
//        system("pause");
//        return 1;
//    }
//    printf("当前时间戳：%lld\n", (long long)now);
//
//    // 2. 转换为本地时间（使用安全函数 localtime_s）
//    local_err = localtime_s(&local_tm, &now);
//    if (local_err != 0) {
//        printf("转换本地时间失败，错误码：%d\n", local_err);
//        system("pause");
//        return 1;
//    }
//
//    // 格式化本地时间
//    if (strftime(time_buf, sizeof(time_buf), "%Y-%m-%d %H:%M:%S", &local_tm) == 0) {
//        printf("格式化本地时间失败（缓冲区过小或格式错误）\n");
//        system("pause");
//        return 1;
//    }
//    printf("当前本地时间：%s\n", time_buf);
//
//    // 3. 转换为 UTC 时间（使用安全函数 gmtime_s）
//    utc_err = gmtime_s(&utc_tm, &now);
//    if (utc_err != 0) {
//        printf("转换 UTC 时间失败，错误码：%d\n", utc_err);
//        system("pause");
//        return 1;
//    }
//
//    // 格式化 UTC 时间
//    if (strftime(time_buf, sizeof(time_buf), "%Y-%m-%d %H:%M:%S", &utc_tm) == 0) {
//        printf("格式化 UTC 时间失败\n");
//        system("pause");
//        return 1;
//    }
//    printf("当前 UTC 时间：%s\n", time_buf);
//
//    // 4. 计算程序运行时间
//    start = clock();
//    Sleep(2000); // Windows 暂停 2 秒
//    end = clock();
//
//    duration = (double)(end - start) / CLOCKS_PER_SEC;
//    printf("程序耗时：%.2f 秒\n", duration);
//
//    // 防止控制台一闪而过
//   // system("pause");
//    return 0;
//}
#include<stdio.h>
void mokuai7(int a[], int b){
	int i;
	printf("全班的成绩为：");
	for (i = 0; i <= 9; i++)
	{
		if (i == b - 1)
			continue;
		printf("%d ", a[i]);
	}
}
int main()
{
	int i, a[10], b;
	for (i = 0; i <= 9; i++)
		scanf("%d", &a[i]);
	printf("要删除第几个学生的成绩(1-10):");
	scanf("%d", &b);
	mokuai7(a, b);
	return 0;
}