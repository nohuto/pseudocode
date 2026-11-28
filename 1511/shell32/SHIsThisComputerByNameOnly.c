/*
 * XREFs of SHIsThisComputerByNameOnly @ 0x1804F39B8
 * Callers:
 *     ?_SetItem@CPublishedItem@@AEAAJPEAUIShellItem@@@Z @ 0x180480C98 (-_SetItem@CPublishedItem@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_ShouldUseShortcut@CPublishedItem@@AEAAHXZ @ 0x180480DC4 (-_ShouldUseShortcut@CPublishedItem@@AEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall SHIsThisComputerByNameOnly(LPCWSTR pszStr2)
{
  unsigned int v2; // ebx
  DWORD v4; // [rsp+20h] [rbp-238h] BYREF
  DWORD nSize[3]; // [rsp+24h] [rbp-234h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  nSize[0] = 260;
  v4 = 260;
  v2 = 0;
  if ( !StrCmpICW(L"LOCALHOST", pszStr2)
    || !StrCmpICW(L"127.0.0.1", pszStr2)
    || !StrCmpICW(L"::1", pszStr2)
    || GetComputerNameW(Buffer, nSize) && !StrCmpICW(Buffer, pszStr2)
    || GetComputerNameExW(ComputerNameDnsFullyQualified, Buffer, &v4) && !StrCmpICW(Buffer, pszStr2) )
  {
    return 1;
  }
  return v2;
}
