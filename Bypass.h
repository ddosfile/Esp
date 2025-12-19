#include <jni.h>
#include <string>
#include <list>
#include <vector>
#include <string.h>
#include <pthread.h>
#include <list>
#include <vector>
#include <string.h>
#include <pthread.h>
#include <thread>
#include <cstring>
#include <jni.h>
#include <unistd.h>
#include <fstream>
#include <iostream>
#include <unordered_map>
#include <cstdlib>
#include <ctime>
#include <dlfcn.h>
#include <stdio.h>
#include <stdlib.h>
#include <netdb.h>
#include <sys/mman.h>
#include <unistd.h>
#include <sys/ptrace.h>
#include <unwind.h>
#include <dlfcn.h>
#include <libgen.h>
#include <stdint.h>
#include <cstring>
#include <functional>
#include <sys/stat.h>
#include <fcntl.h>
#include <android/log.h>
#include <sys/ptrace.h>
#include <sys/mman.h>
#include "Main/Tools.h" 
#include "Main/Logger.h"
#include "Main/oxorany.h"
//#include "Main/obfuscate.h"
#include "Main/Utils.h"
#include "Main/KittyMemory/MemoryPatch.h"

#include "Main/Macros.h"
#include <unordered_map>
#define targetLibName oxorany("libanogs.so")
#define targetLibName oxorany("libUE4.so")


class LODWORD;
#define LODWORD long

#define _QWORD long
#define _DWORD long
#define _BYTE long
#define _WORD long
#define HOOK_LIB
using namespace std;
#define __int8 char
#define __int16 short
#define __int32 int
#define __int64 long long
#define _BYTE  uint8_t
#define _WORD  uint16_t
#define _DWORD uint32_t
#define _QWORD uint64_t
#define _OWORD uint64_t
#define _BOOL8 uint64_t
char *Offset;
#define ret_zero
#define j_j__free
#define log_suspicious_activity
#define apply_cheat_penalty
#define check_memory_integrity
#define __OFSUB__
#define AnoSDKIoctlOld_0
#define HIWORD
#define JUMPOUT
#define byte_4
#define ARM64_SYSREG
#include <random>
#define _ReadStatusReg
#define BYTE5
#define BYTE4
#define HIBYTE
#define BYTE6
#define sub_95A8204
#define IsMemoryReadable
#define BYTE1
#define BYTE3
#define MEMORY_BASIC_INFORMATION mbi
#define BYTE2
#define _WriteStatusReg
typedef long long int64; 
typedef short int16;     
uintptr_t ANOGS;
uintptr_t UE5;
DWORD EGLBase = 0;
DWORD EGLSize = 0;
DWORD EGLAlloc = 0;
DWORD libcBase = 0;
DWORD libcSize = 0;
DWORD libcAlloc = 0;
DWORD libUE4Base = 0;
DWORD UE4Base = 0;
DWORD libanogsBase = 0;
DWORD libanortBase = 0;
DWORD libanogsAlloc = 0;
DWORD libUE4Alloc = 0;
unsigned int libanogsSize  = 0;
unsigned int libUE4Size  = 0;
DWORD NewBase = 0;


#define anogs OBFUSCATE("libanogs.so")


void chRestore(){
    char mode[] = "0777";
    char *path = "/data/data/com.pubg.imobile/files/ano_tmp";
    char *path2 = "/data/data/com.pubg.imobile/files";
    int m = strtol(mode,0,8);
    chmod(path,m);
    chmod(path2,m);
    LOGI(OBFUSCATE("permissions restored"));
}



int (*NULL_GTON)(struct timeval *tv, void *tz);
int hNULL_GTON(struct timeval *tv, void *tz) {
    int ret = NULL_GTON(tv,tz);
    
    if (!tv) return ret;
   
    tv->tv_sec = 0;  
    tv->tv_usec = 0;
    
    return ret;
}

__int64 (*oC35)(__int64 a1, unsigned __int8 *a2, size_t a3);
__int64 __fastcall hC35(__int64 a1, unsigned __int8 *a2, size_t a3)
{
    if (a3 == string2Offset(OBFUSCATE("0x3E"))) {
        return 0LL;
    }
    return oC35(a1, a2, a3);
}


__int64 __fastcall sub_22DF38(__int64 a1, unsigned __int8 *a2, unsigned int a3)
{
    __int64 result = 0xFFFFFFFFLL;  
    void *v7;
    __int64 v8 = 0;
    __int64 v9;
    _QWORD *v10;
    if (a2 && a3 - 1 <= 0x3FF) {
        if ((unsigned __int64)(((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3) > 0x400))
            return 0xFFFFFFFFLL; 
        if (*a2 > 0x10u) {
            v7 = *(void **)(a1 + 26);  
            *(_WORD *)(a1 + 24) = a3;
            if (v7) {
                memcpy(v7, a2, a3);
            }
        }
        if (v8) {
            v9 = v8;
            v10 = *(_QWORD **)(a1 + 8);  
            if (v10 == *(_QWORD **)(a1 + 16)) {
                v10 = *(_QWORD **)(a1 + 8);
            }
            if (v10) {
                *v10 = v9;
                *(_QWORD *)(a1 + 8) += 8LL; 
            }
            return 0LL; 
        } else {
            return 0xFFFFFFFFLL;
        }
    }

    return result; 
}

#include <stdint.h>    // uint8_t, uint32_t, int64_t
#include <inttypes.h>  // PRIu32, PRIxPTR
#include <stdio.h>     // printf
#include <stddef.h>    // NULL
#include <inttypes.h>  // for printing macros
#include <stdint.h>

typedef int64_t (__fastcall *orig_fn_t)(int64_t a1, uint8_t *a2, uint32_t a3);

// This should be set to point to the original target function by your hooking framework.
orig_fn_t sub_22DF38_original = NULL;

int64_t __fastcall hsub_22DF38(int64_t a1, uint8_t *a2, uint32_t a3)
{
    // getAbsoluteAddress should return a base address as uintptr_t (or similar).
    uintptr_t base = (uintptr_t) getAbsoluteAddress("libanogs.so", 0);
    uintptr_t ret_addr = (uintptr_t) __builtin_return_address(0);
    uintptr_t ret_offset = 0;
    if (ret_addr >= base) ret_offset = ret_addr - base;

    printf("case 35 : a3 -> %" PRIu32 "\n", a3);

    // Log suspicious values but do NOT change control flow or return fake results.
    if (a3 == 0x3c || a3 == 0x3e || a3 == 0x3f || a3 == 0x62 ||
        a3 == 0x4e || a3 == 0x3a || a3 == 0x41) {
        printf("case 35 SUSPICIOUS value: a3 = 0x%X, return_offset = 0x%" PRIxPTR "\n", a3, ret_offset);
    } else {
        printf("case 35 ALLOWED: a3 = 0x%X\n", a3);
    }

    // Forward to the original function if available.
    if (sub_22DF38_original) {
        return sub_22DF38_original(a1, a2, a3);
    } else {
        // original not set — fall back to a safe default
        printf("Warning: original function pointer not set; returning 0.\n");
        return 0;
    }
}


__int64 __fastcall (*sub_1DDE64)(__int64 result, unsigned __int16 *a2);
__int64 __fastcall hsub_1DDE64(__int64 result, unsigned __int16 *a2){
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x0
  int v7; // w3
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0

  if ( a2 )
  {
      return 0;
    }else{
   
return sub_1DDE64(result,a2);
        }
}

/////////
__int64 __fastcall (*osub_6F47DB8)(__int64 result);
//@PRESIDENTCHEATS
__int64 __fastcall hsub_6F47DB8(__int64 result)
{
    if (!result)
        return 0;
//@PRESIDENTCHEATS
    __int64 v1 = result; 
    __int64 v3 = 0;
    int v32 = 0; 
    int v37 = 1; 
//@PRESIDENTCHEATS
    v3 = *(_DWORD*)(v1 + 56);
    if (v3) {
    }
    if (*(_DWORD*)(v1 + 40)) {
    }
    if (*(_DWORD*)(v1 + 48)) {
       }
    if (*(_DWORD*)(v1 + 72)) {
    }
    v32 = *(_DWORD*)(v1 + 88);
    if (*(DWORD*)(UE4Base + 0x6DD9EB8) == 6)
/*    if (*(DWORD*)(UE4Base + 0x7C63460) == 70)*/
    //@PRESIDENTCHEATS
        return 0;
    if (!v37)
        return 0;
    return result;
}


void* hook_memcpy_ue4(void *dest, const void *src, size_t size) {
    uintptr_t s = (uintptr_t)src;
    if (s >= libUE4Base && (s + size) <= (libUE4Base + libUE4Size)) {
        uintptr_t offset = s - libUE4Base;
        const void* newSrc = (const void*)(libUE4Alloc + offset);
        return memcpy(dest, newSrc, size);
    }
    return memcpy(dest, src, size);
}
//==============================================================================/
__int64 __fastcall sub_70A67DC(__int64 a1, __int64 a2, _DWORD *a3) {
    __int64 v3; // x8
    __int64 result; // x0
       v3 = *(_QWORD *)(a2 + 32);
    if ( v3 )
       ++v3;
       *(_QWORD *)(a2 + 32) = v3;
       result = 32LL;;
       *a3 = result;
    return result;
}


typedef __int64(__fastcall* AnoSDKSetUserInfo_t)(_int64 a1, _int64 a2);
AnoSDKSetUserInfo_t orig_AnoSDKSetUserInfo = nullptr;
__int64 _fastcall hAnoSDKSetUserInfo(_int64 a1, _int64 a2) {
    if (a2 != 0) {
        memset((void*)a2, 0, 0x40);
    }
    return 1;  
}


__int64 (*orig_sub_3D4C40)(__int64 a1, __int64 a2, double a3);
__int64 hook_sub_3D4C40(__int64 a1, __int64 a2, double a3)
{
    //  HAR CASE ME DIRECT SUCCESS RETURN
    // 🚨 KOI BAN NAHI AYEGA
    return 1LL;
}

__int64 __fastcall hsub_1325F0(__int64 a1)
{
  return 0;
}

_QWORD *hsub_1DCB44()
{
  return 0;
}

wchar_t *__fastcall hsub_2BA9B0(__int64 a1)
{
  return 0;
}

int Return_0() {

return 0; // 
}


int REPORTBLOCK() {

return 0; // 
}

void* __fastcall sub_373C20(pthread_mutex_t *a1, __int64 a2)
{
    (void)a1;
    (void)a2;
    return nullptr;
}


bool __fastcall sub_373F74(pthread_mutex_t *a1, __int64 a2)
{
    
  if  (a1); 
    return true;    
}

void chfiles(){

    char mode[] = "0555";
    char *path = "/data/data/com.pubg.imobile/files/ano_tmp";
    char *path2 = "/data/data/com.pubg.imobile/files";
    int m = strtol(mode,0,8);
    while(true){
        chmod(path,m);
        chmod(path2,m);
        sleep(1);
    }

}

 __int64 (*orig_sub_3C3ED0)(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7, __int64 a8, double a9, double a10, double a11, double a12, double a13, double a14, double a15, double a16, __int64 a17, __int64 a18, __int64 a19, double a20, double a21, double a22, __int64 a23, __int64 a24, __int64 a25, __int64 a26, __int64 a27, __int64 a28, __int64 a29, __int64 a30, __int64 a31, __int64 a32, __int64 a33, __int64 a34, __int64 a35, __int64 a36, __int64 a37, __int64 a38, __int64 a39, __int64 a40, __int64 a41, __int64 a42, __int64 a43, __int64 a44, __int64 a45, __int64 a46, __int64 a47);
__int64 hook_sub_3C3ED0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7, __int64 a8, double a9, double a10, double a11, double a12, double a13, double a14, double a15, double a16, __int64 a17, __int64 a18, __int64 a19, double a20, double a21, double a22, __int64 a23, __int64 a24, __int64 a25, __int64 a26, __int64 a27, __int64 a28, __int64 a29, __int64 a30, __int64 a31, __int64 a32, __int64 a33, __int64 a34, __int64 a35, __int64 a36, __int64 a37, __int64 a38, __int64 a39, __int64 a40, __int64 a41, __int64 a42, __int64 a43, __int64 a44, __int64 a45, __int64 a46, __int64 a47){
    return 1;
}
   

__int64 __fastcall (*sub_498304)(__int64 a1, __int64 a2, char a3, const void *a4, __int64 a5, __int64 a6);
__int64 __fastcall hsub_498304(__int64 a1, __int64 a2, char a3, const void *a4, __int64 a5, __int64 a6)
{
    if (a2)
    {
        *(_DWORD *)(a2 + 0xC4) = 0;

        auto p120 = *(_QWORD *)(a2 + 0x120);
        if (p120)
            *(DWORD *)p120 = 0xD503201F;  // ARM64 NOP

        *(_BYTE *)(a2 + 0x119) = 0;
    }

    __int64 result = sub_498304(a1, a2, a3, a4, a5, a6);

    if (a2)
    {
        auto p120 = *(_QWORD *)(a2 + 0x120);
        if (p120)
            *(BYTE *)p120 = 0xC0;

               result = 1;
    }

    return result;
}


__int64 __fastcall sub_477AB4(int a1, int a2)
{
  return 0LL;
}


__int64 __fastcall sub_2997E0(__int64 result)
{
  *(_DWORD *)(result + 72) = 0;
  return result;
}


static __int64 (__fastcall *sub_2B02AC)(
    __int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5,
    __int64 a6, __int64 a7, __int64 a8, __int64 a9, __int64 a10,
    __int64 a11, unsigned long long a12) = nullptr;

__int64 __fastcall hsub_2B02AC(
    __int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5,
    __int64 a6, __int64 a7, __int64 a8, __int64 a9, __int64 a10,
    __int64 a11, unsigned long long a12)
{
    if (!sub_2B02AC) return -1;
    if (a12 > (1ULL << 40)) {
        return sub_2B02AC(a1,a2,a3,a4,a5,a6,a7,a8,a9,a10,a11,a12);
    }

    return sub_2B02AC(a1,a2,a3,a4,a5,a6,a7,a8,a9,a10,a11,a12);
}
static long double (__fastcall *sub_51B774)(__int64 a1, __int64 *a2) = nullptr;
long double __fastcall hsub_51B774(__int64 a1, __int64 *a2)
{
    if (!sub_51B774) return 0.0L;
    if (!a2) {
        return sub_51B774(a1, a2);
    }

    return sub_51B774(a1, a2);
}



int64_t Bgmifuck(int64_t a1, int64_t a2, int64_t (*a3)(int64_t, int64_t))
{   
    if (a1 == 0 || a2 == 0 || a3 == 0) {     
        return 0; 
    }
   return 0;
}

__int64 __fastcall (*sub_4FE02C)(__int64 a1, __int64 a2, int a3, char a4);
__int64 __fastcall hsub_4FE02C(__int64 a1, __int64 a2, int a3, char a4)
{
    __int64 v15 = sub_4FE02C(a1, a2, a3, a4);

    if (v15 == 0) 
    {
         LOGI("[hook] Report creation failed or blocked\n");
    } 
    else 
    {
        LOGI("[hook] Report creation intercepted, blocking report\n");
    }
    return 0LL;
}
/*
__int64 (*orig_sub_51B774)(__int64, __int64 *);

__int64 sub_51B774(__int64 a1, __int64 *a2) {

    if (*(void **)(a1 + 80)) *(_QWORD *)(a1 + 80) = 0LL; 
    if (*(void **)(a1 + 88)) *(_QWORD *)(a1 + 88) = 0LL;
    if (*(void **)(a1 + 96)) *(_QWORD *)(a1 + 96) = 0LL; 

    return 0;
}//

*/

size_t (*orig_sub_47C498)(const char *) = nullptr;
size_t __fastcall hooked_sub_47C498(const char *a1)
{
    return orig_sub_47C498 ? orig_sub_47C498(a1) : (a1 ? strlen(a1) : 0);
}
size_t (*orig_sub_2FABD8)(const char *) = nullptr;
size_t __fastcall hooked_sub_2FABD8(const char *a1)
{
    return orig_sub_2FABD8 ? orig_sub_2FABD8(a1) : (a1 ? strlen(a1) : 0);
}


//================================================================================
//==================
void *ImpalerVLAED_thread(void *) {
        UE5 = Tools::GetBaseAddress("libUE4.so");
        while (!UE5) {
        UE5 = Tools::GetBaseAddress("libUE4.so");
            sleep(1);
    }
    
    ANOGS = Tools::GetBaseAddress("libanogs.so");
        while (!ANOGS) {
        ANOGS = Tools::GetBaseAddress("libanogs.so");
            sleep(1);
    }
    do {
        sleep(1);
    } while (!isLibraryLoaded(targetLibName));
    libanogsBase = findLibrary("libanogs.so");
    libUE4Base   = findLibrary("libUE4.so");
        while (!isLibraryLoaded("libUE4.so")) { sleep(1); }
	while (!isLibraryLoaded("libanogs.so")) { sleep(1); }
	while (!isLibraryLoaded("libanort.so")) { sleep(1); }
    libanogsAlloc = (DWORD)malloc(libanogsSize);
    libUE4Alloc   = (DWORD)malloc(libUE4Size);
    memcpy((void *)libanogsAlloc, (void *)libanogsBase, libanogsSize);
    memcpy((void *)libUE4Alloc, (void *)libUE4Base, libUE4Size);
    LOGI(" @ImpalerVLAED BYPASS LOADED");
    LOGI("UE4 size : 0x%04X | ANOGS size : 0x%04X",libUE4Size,libanogsSize);
   #if defined(__aarch64__)
LOGI("====================================================");
LOGI("=====< LIBRARY LOADED BY @ImpalerVLAED >======");
LOGI("====================================================");
HOOK_LIB("libanogs.so", "0x5492DO", NULL_GTON); // safety
HOOK_LIB("libanogs.so", "0x22DF38", hC35, oC35);//Case35
HOOK_LIB("libTBlueData.so", "0x2BA9B0", hsub_2BA9B0,hsub_2BA9B0); // 1 day fix
HOOK_LIB("libTBlueData.so", "0x1DCB44", hsub_1DCB44,hsub_1DCB44); // 10 year
HOOK_LIB("libTBlueData.so", "0x1325F0", hsub_1325F0,hsub_1325F0); // 10 year helper
HOOK_LIB("libanogs.so", "0x3D4C40", hook_sub_3D4C40, orig_sub_3D4C40);//Offline FiXx
HOOK_LIB("libanogs.so","0x22DF38",hsub_22DF38, sub_22DF38); // c-35
HOOK_LIB_NO_ORIG("libUE4.so", "0xC23FA60", hook_memcpy_ue4);
HOOK_LIB_NO_ORIG("libUE4.so", "0x70A67DC", sub_70A67DC);
HOOK_LIB_NO_ORIG("libUE4.so","0xC2406E0",hAnoSDKSetUserInfo);
HOOK_LIB("libanogs.so", "0x477AB4", sub_477AB4); // flag fix
HOOK_LIB("libanogs.so", "0x498304", hsub_498304, sub_498304);//7day fix
HOOK_LIB("libanogs.so", "0x2997E0", sub_2997E0);// 7 days
HOOK_LIB("libanogs.so","0x1CC010", Bgmifuck);//-> daly flag 
HOOK_LIB("libanogs.so", "0x47C498", hooked_sub_47C498, orig_sub_47C498);//
HOOK_LIB("libanogs.so", "0x2FABD8", hooked_sub_2FABD8, orig_sub_2FABD8);//FlagDeley
PATCH_LIB("libanogs.so", "0x2997EC","00 00 80 D2 C0 03 5F D6");//7DAY FIXER 
PATCH_LIB("libanogs.so", "0x2997E0","00 00 80 D2 C0 03 5F D6");//7DAY FIXER
HOOK_LIB_NO_ORIG("libanogs.so", "0x51B774", sub_51B774);// cilent side flag reset
//HOOK_LIB_NO_ORIG("libanogs.so", "0x51B774", sub_51B774, orig_sub_51B774);// cilent side flag reset
HOOK_LIB("libanogs.so","0x2B02AC",hsub_2B02AC,sub_2B02AC); // root supporting 7 day
HOOK_LIB("libanogs.so","0x51B774",hsub_51B774,sub_51B774);// root supporting 7 day
HOOK_LIB_NO_ORIG("libanogs.so","0x144458", Return_0);//Fix 7d flag
HOOK_LIB_NO_ORIG("libanogs.so","0x144330", Return_0);//Fix 7d flag
HOOK_LIB_NO_ORIG("libanogs.so","0x1439E4", Return_0);//Fix 7d flag
HOOK_LIB("libanogs.so", "0x4FE02C", hsub_4FE02C,sub_4FE02C); // tdrm and core report fix // safe 11
HOOK_LIB_NO_ORIG("libhdmpve.so","0x16B158", REPORTBLOCK);// REPORTBLOCK
HOOK_LIB_NO_ORIG("libanogs.so","0x373C20",sub_373C20);// FLAG DELAYED
HOOK_LIB_NO_ORIG("libanogs.so","0x373F74",sub_373F74);//FLAG DELAYED
HOOK_LIB_NO_ORIG("libhdmpve.so","0x1C67D4", REPORTBLOCK);//REPORTBLOCK
HOOK_LIB_NO_ORIG("libhdmpve.so","0x115A9C", REPORTBLOCK);// REPORTBLOCK
HOOK_LIB("libanogs.so", "0x1DDE64" ,hsub_1DDE64, sub_1DDE64);//c38
HOOK_LIB("libanogs.so", "0x3C3ED0", hook_sub_3C3ED0, orig_sub_3C3ED0); // 10y on&of
PATCH_LIB("libanogs.so", "0x21ADF4", "\x00\x00\x80\xD2\xC0\x03\x5F\xD6");//Report
PATCH_LIB("libanogs.so", "0x4E04E8", "\x00\x00\x80\xD2\xC0\x03\x5F\xD6");//Report
PATCH_LIB("libanogs.so","0x3F4D18","/x00 /x00 /x80 /xD2 /xC0 /x03 /x5F /xD6");//OFF
PATCH_LIB("libanogs.so", "0x5208C8","/xC0 /x03 /x5F /xD6"); // OnNLINE BLOCKER 
PATCH_LIB("libanogs.so", "0x3D4C40", "/xC0 /x03 /x5F /xD6"); // OFFLINE BLOCKER 
PATCH_LIB("libUE4.so","0xC240720","00 00 80 D2 C0 03 5F D6"); //10y on&of
PATCH_LIB("libanogs.so","0x3DE5B0","/x00 /x00 /x80 /xD2 /xC0 /x03 /x5F /xD6");// 10yon&of
PATCH_LIB("libanogs.so", "0x3ADB58", "\x00\x00\x80\xD2\xC0\x03\x5F\xD6"); //OFFLINE FIXER
/*
PATCH_LIB("libhdmpve.so", "0x1C66E8", "00 00 80 D2 C0 03 5F D6"); // report
PATCH_LIB("libhdmpve.so", "0x191C34", "00 00 80 D2 C0 03 5F D6"); // report*/
PATCH_LIB("libanogs.so","0x1CC010","\x00\x00\x80\xD2\xC0\x03\x5F\xD6");// report block
MemoryPatch::createWithHex("libanogs.so", 0x5492D0, "/x00 /x00 /x80 /xD2 /xC0 /x03 /x5F /xD6").Modify(); 
Tools::WriteAddr((void *) (anogs + 0x1CBCB4), (void *) "\x00\x00\x80\xD2\xC0\x03\x5F\xD6", 8);
Tools::WriteAddr((void *) (anogs + 0x1CC0BC), (void *) "\x00\x00\x80\xD2\xC0\x03\x5F\xD6", 8);
Tools::WriteAddr((void *) (anogs + 0x1CC010), (void *) "\x00\x00\x80\xD2\xC0\x03\x5F\xD6", 8);
Tools::WriteAddr((void *) (anogs + 0x1CC1FC), (void *) "\x00\x00\x80\xD2\xC0\x03\x5F\xD6", 8);
Tools::WriteAddr((void *) (anogs + 0x1CC22C), (void *) "\x00\x00\x80\xD2\xC0\x03\x5F\xD6", 8);
Tools::WriteAddr((void *) (anogs + 0x1CC040), (void *) "\x00\x00\x80\xD2\xC0\x03\x5F\xD6", 8);
Tools::WriteAddr((void *) (anogs + 0x1CC0CC), (void *) "\x00\x00\x80\xD2\xC0\x03\x5F\xD6", 8);
Tools::WriteAddr((void *) (anogs + 0x1CC110), (void *) "\x00\x00\x80\xD2\xC0\x03\x5F\xD6", 8);
Tools::WriteAddr((void *) (anogs + 0x1CC2A0), (void *) "\x00\x00\x80\xD2\xC0\x03\x5F\xD6", 8);
Tools::WriteAddr((void *) (anogs + 0x1CC280), (void *) "\x00\x00\x80\xD2\xC0\x03\x5F\xD6", 8);
Tools::WriteAddr((void *) (anogs + 0x1CBCB0), (void *) "\x00\x00\x80\xD2\xC0\x03\x5F\xD6", 8);
Tools::WriteAddr((void *) (anogs + 0x1CBEB8), (void *) "\x00\x00\x80\xD2\xC0\x03\x5F\xD6", 8);
PATCH_LIB("libanogs.so","0x1F7A14","\x00\x00\x80\xD2\xC0\x03\x5F\xD6");
PATCH_LIB("libanogs.so","0x5492d0","00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so","0x22DF38","00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so","0x33598C","00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so","0x336ACC","00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so","0x363988","00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so","0x368228","00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so","0x3D4C40","00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so","0x3F5300","C0 03 5F D6");
//PATCH_LIB("libanogs.so","0x51B774","00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so","0x5215D8","00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so","0x5492D0","00 00 80 D2 C0 03 5F D6");

PATCH_LIB("libanogs.so", "0x2B5244 ", "C0 03 5F D6");
PATCH_LIB("libanogs.so", "0x2B5ADC ", "C0 03 5F D6");
PATCH_LIB("libanogs.so", "0x2B5F9C ", "C0 03 5F D6");
PATCH_LIB("libanogs.so", "0x22DF34 ", "C0 03 5F D6");
PATCH_LIB("libanogs.so", "0x2892A4 ", "C0 03 5F D6");
PATCH_LIB("libanogs.so", "0x2893B8 ", "C0 03 5F D6");
PATCH_LIB("libanogs.so", "0x2944E4 ", "C0 03 5F D6");
chRestore();//restore permissions
    sleep(55);//lobby wait
chfiles();//change permissions + 7day fix
//================================================================================
   LOGI(OBFUSCATE("Done"));
#endif
	 
  return NULL;
}


__attribute__((constructor)) void mainload() {
    pthread_t ptid;
    pthread_create(&ptid, NULL, ImpalerVLAED_thread, NULL);
	
}











