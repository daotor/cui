#ifndef CUI_Q_OS_H
#define CUI_Q_OS_H

/* Qt 6 names for the target OS, without a Qt dependency. A matching macro is
 * defined with an empty value. Use defined(Q_OS_*) for conditional compilation. */
#if defined(__APPLE__)
#include <TargetConditionals.h>
#define Q_OS_APPLE
#if TARGET_OS_MAC
#define Q_OS_DARWIN
#define Q_OS_MAC /* Qt's deprecated alias for Darwin, including iOS. */
#endif
#if TARGET_OS_OSX
#define Q_OS_MACOS
#elif TARGET_OS_IOS || TARGET_OS_MACCATALYST
#define Q_OS_IOS
#endif
#elif defined(__ANDROID__) || defined(ANDROID)
#define Q_OS_ANDROID
#define Q_OS_LINUX
#elif defined(_WIN32) && !defined(__CYGWIN__)
#define Q_OS_WIN
#elif defined(__EMSCRIPTEN__) || defined(__wasm__)
#define Q_OS_WASM
#elif defined(__linux__)
#define Q_OS_LINUX
#endif

#endif
