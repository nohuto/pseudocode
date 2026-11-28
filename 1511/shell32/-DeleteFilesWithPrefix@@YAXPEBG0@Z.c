/*
 * XREFs of ?DeleteFilesWithPrefix@@YAXPEBG0@Z @ 0x18058D388
 * Callers:
 *     ?Commit@CPackageInformation@@UEAAJH@Z @ 0x180005360 (-Commit@CPackageInformation@@UEAAJH@Z.c)
 *     ?Revert@CPackageInformation@@UEAAJXZ @ 0x1803FC1D0 (-Revert@CPackageInformation@@UEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?FileEnumerator@@YAJPEBG0_N1P6AJPEAX0K@Z2@Z @ 0x18058D404 (-FileEnumerator@@YAJPEBG0_N1P6AJPEAX0K@Z2@Z.c)
 */

void __fastcall DeleteFilesWithPrefix(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  bool v3; // r8
  WCHAR pszMore[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( (int)StringCchPrintfW(pszMore, 260LL, L"%s*", a1) >= 0 )
    FileEnumerator(a2, pszMore, v3, 1, _DeleteTileFile, 0LL);
}
