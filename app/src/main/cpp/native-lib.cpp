#include <jni.h>
#include <android/log.h>
#define LOG_TAG "DucThangAim"
#define LOGI(...) __android_log_print(ANDROID_LOG_INFO, LOG_TAG, __VA_ARGS__)

extern "C" JNIEXPORT void JNICALL
Java_com_ducthang_aim_MainActivity_startTouchOptimization(JNIEnv *env, jobject) {
    LOGI("Duc Thang Aim: Touch Optimization Started");
}

extern "C" JNIEXPORT void JNICALL
Java_com_ducthang_aim_MainActivity_stopTouchOptimization(JNIEnv *env, jobject) {
    LOGI("Duc Thang Aim: Touch Optimization Stopped");
}
