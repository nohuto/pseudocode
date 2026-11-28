/*
 * XREFs of GetRegionName @ 0x1800701F4
 * Callers:
 *     GetLocaleInfoHelper @ 0x18002C040 (GetLocaleInfoHelper.c)
 *     MakeConstructedLocaleFromHashNode @ 0x18006FF90 (MakeConstructedLocaleFromHashNode.c)
 *     GetConstructedRegionName @ 0x1800B5A4C (GetConstructedRegionName.c)
 * Callees:
 *     CleanLocaleName @ 0x1800702C4 (CleanLocaleName.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 */

__int64 __fastcall GetRegionName(int a1, _WORD *a2)
{
  __int64 result; // rax
  int v4; // ecx
  int v5; // [rsp+40h] [rbp-D8h] BYREF
  int v6; // [rsp+44h] [rbp-D4h] BYREF
  int v7; // [rsp+48h] [rbp-D0h] BYREF
  _WORD v8[88]; // [rsp+50h] [rbp-C8h] BYREF

  v5 = 0;
  CleanLocaleName(a1, (unsigned int)v8, 85, (unsigned int)&v6, (__int64)&v7, (__int64)&v5, 0LL);
  if ( v5 )
  {
    v4 = v6 + 1;
    if ( v7 > 0 )
      v4 = v7 + v6 + 2;
    if ( v5 > 0 )
      memcpy_0(a2, &v8[v4], 2LL * (unsigned int)v5);
    result = 1LL;
    a2[v5] = 0;
  }
  else
  {
    *(_DWORD *)a2 = 5898330;
    result = 0LL;
    a2[2] = 0;
  }
  return result;
}
