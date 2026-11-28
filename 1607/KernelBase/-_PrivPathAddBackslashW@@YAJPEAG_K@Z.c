/*
 * XREFs of ?_PrivPathAddBackslashW@@YAJPEAG_K@Z @ 0x18000AFB0
 * Callers:
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x18000AD5C (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x1800A0560 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 * Callees:
 *     PathAddBackslashW @ 0x18000B040 (PathAddBackslashW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031D10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

__int64 __fastcall _PrivPathAddBackslashW(unsigned __int16 *a1)
{
  unsigned int v2; // ebx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = 0;
  if ( StringCchCopyW(pszPath, 0x104uLL, a1) < 0
    || !PathAddBackslashW(pszPath)
    || StringCchCopyW(a1, 0x100uLL, pszPath) < 0 )
  {
    return 111;
  }
  return v2;
}
