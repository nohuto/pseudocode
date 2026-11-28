/*
 * XREFs of sub_180569F3C @ 0x180569F3C
 * Callers:
 *     sub_180569EC0 @ 0x180569EC0 (sub_180569EC0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     __alloca_probe @ 0x18015A880 (__alloca_probe.c)
 */

int __fastcall sub_180569F3C(const WCHAR *a1, __int64 a2, LPWSTR *a3)
{
  int result; // eax
  DWORD pcchOut[4]; // [rsp+30h] [rbp-1028h] BYREF
  WCHAR pszOut[2048]; // [rsp+40h] [rbp-1018h] BYREF

  *a3 = 0LL;
  pcchOut[0] = 2048;
  result = UrlGetPartW(a1, pszOut, pcchOut, 1u, 0);
  if ( result >= 0 )
    return SHStrDupW(pszOut, a3);
  return result;
}
