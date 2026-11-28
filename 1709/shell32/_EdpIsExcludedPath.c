/*
 * XREFs of _EdpIsExcludedPath @ 0x180418704
 * Callers:
 *     EdpIsExcludedFromAutomaticEncryption @ 0x180418548 (EdpIsExcludedFromAutomaticEncryption.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

char __fastcall EdpIsExcludedPath(const WCHAR *a1)
{
  int v2; // ebx
  LPCWSTR *i; // rdi
  PCWSTR ppszRootEnd; // [rsp+30h] [rbp-18h] BYREF

  if ( PathCchSkipRoot(a1, &ppszRootEnd) < 0 )
    return 0;
  v2 = 0;
  for ( i = (LPCWSTR *)off_18052D8B0; FindStringOrdinal(0x100000u, ppszRootEnd, -1, *i, -1, 1); ++i )
  {
    if ( (unsigned int)++v2 >= 0xA )
      return 0;
  }
  return 1;
}
