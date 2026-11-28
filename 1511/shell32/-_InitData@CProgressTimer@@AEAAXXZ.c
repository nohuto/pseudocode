/*
 * XREFs of ?_InitData@CProgressTimer@@AEAAXXZ @ 0x18003285C
 * Callers:
 *     ??0CProgressTimer@@QEAA@XZ @ 0x180032D0C (--0CProgressTimer@@QEAA@XZ.c)
 *     ?ResetTimer@CProgressTimer@@UEAAJXZ @ 0x180355E50 (-ResetTimer@CProgressTimer@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CProgressTimer::_InitData(LARGE_INTEGER *this)
{
  LARGE_INTEGER v2; // rax
  LARGE_INTEGER PerformanceCount; // [rsp+20h] [rbp-18h] BYREF

  this[1007].HighPart = 499;
  this[1007].LowPart = 0;
  this[1111].LowPart = 0;
  this[1113].QuadPart = 0LL;
  this[1112].QuadPart = 0LL;
  this[1114].QuadPart = 0LL;
  this[1115].QuadPart = 0LL;
  this[1116].QuadPart = 0LL;
  PerformanceCount.QuadPart = 0LL;
  QueryPerformanceCounter(&PerformanceCount);
  v2 = PerformanceCount;
  this[1117] = PerformanceCount;
  this[1119] = v2;
  this[1120] = v2;
  this[1118].QuadPart = 0LL;
  this[1121].QuadPart = 0LL;
  this[1122].QuadPart = 0LL;
  this[1123].QuadPart = 0LL;
}
