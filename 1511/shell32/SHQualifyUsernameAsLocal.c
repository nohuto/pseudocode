/*
 * XREFs of SHQualifyUsernameAsLocal @ 0x180561794
 * Callers:
 *     IsAccountGuest @ 0x1802C52B4 (IsAccountGuest.c)
 *     ?SHIsCurrentAccountGuest@@YAHXZ @ 0x1804ECD54 (-SHIsCurrentAccountGuest@@YAHXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall SHQualifyUsernameAsLocal(unsigned __int16 *a1, unsigned __int16 *a2)
{
  unsigned int v4; // ebx
  wchar_t *v5; // rdx
  __int64 cchCount2; // rdx
  __int64 v8; // rcx
  DWORD nSize; // [rsp+30h] [rbp-48h] BYREF
  WCHAR Buffer[16]; // [rsp+38h] [rbp-40h] BYREF

  v4 = -2147024809;
  if ( a1 && a2 && !wcschr(a1, 0x40u) )
  {
    nSize = 16;
    if ( !GetComputerNameExW(ComputerNamePhysicalNetBIOS, Buffer, &nSize) )
      return (unsigned int)ResultFromKnownLastError();
    v5 = wcschr(a1, 0x5Cu);
    if ( !v5 )
      return (unsigned int)StringCchPrintfW(a2, 273LL, L"%s\\%s", Buffer, a1);
    cchCount2 = v5 - a1;
    v8 = -1LL;
    do
      ++v8;
    while ( Buffer[v8] );
    if ( v8 == (unsigned int)cchCount2 && CompareStringW(0x7Fu, 1u, a1, cchCount2, Buffer, cchCount2) == 2 )
      return (unsigned int)StringCchCopyW((char *)a2, 273LL, (char *)a1);
  }
  return v4;
}
