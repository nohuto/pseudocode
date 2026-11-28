/*
 * XREFs of sub_18029328C @ 0x18029328C
 * Callers:
 *     sub_180292A70 @ 0x180292A70 (sub_180292A70.c)
 *     sub_1802931B0 @ 0x1802931B0 (sub_1802931B0.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_18013E268 @ 0x18013E268 (sub_18013E268.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18029328C(__int64 a1, float *a2)
{
  HMONITOR v3; // rbx
  int v4; // r9d
  int v5; // edx
  __int64 result; // rax
  RECT rcWork; // xmm6
  int v8; // eax
  int v9; // ecx
  tagMONITORINFO mi; // [rsp+20h] [rbp-48h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v3 = MonitorFromPoint(0LL, 0);
  if ( v3 == (HMONITOR)-1LL )
  {
    v5 = 120;
    return sub_180047FCC(
             (int)retaddr,
             v5,
             (int)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
             v4);
  }
  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 0x24uLL);
  if ( !GetMonitorInfoW(v3, &mi) )
  {
    v5 = 122;
    return sub_180047FCC(
             (int)retaddr,
             v5,
             (int)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
             v4);
  }
  rcWork = mi.rcWork;
  v8 = sub_18013E268(360, (__int64)v3);
  v9 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcWork, 4));
  *a2 = (float)(_mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcWork, 8)) - v8);
  a2[1] = (float)v9;
  a2[2] = (float)v8;
  result = 0LL;
  a2[3] = (float)(_mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcWork, 12)) - v9);
  return result;
}
