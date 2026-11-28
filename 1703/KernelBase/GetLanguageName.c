/*
 * XREFs of GetLanguageName @ 0x1800B5D6C
 * Callers:
 *     GetLocaleInfoHelper @ 0x18002C040 (GetLocaleInfoHelper.c)
 * Callees:
 *     CleanLocaleName @ 0x1800702C4 (CleanLocaleName.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 */

__int64 __fastcall GetLanguageName(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax
  unsigned int v4[4]; // [rsp+40h] [rbp-D8h] BYREF
  __int16 Src[88]; // [rsp+50h] [rbp-C8h] BYREF

  v4[0] = 0;
  CleanLocaleName(a1, Src, 85, (int *)v4, 0LL, 0LL, 0LL);
  if ( v4[0] )
  {
    if ( (int)v4[0] > 0 )
      memcpy_0(a2, Src, 2LL * v4[0]);
    *((_WORD *)a2 + (int)v4[0]) = 0;
    return 1LL;
  }
  else
  {
    *a2 = 7209077;
    result = 0LL;
    a2[1] = 100;
  }
  return result;
}
