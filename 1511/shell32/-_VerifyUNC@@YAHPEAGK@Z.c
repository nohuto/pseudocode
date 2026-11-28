/*
 * XREFs of ?_VerifyUNC@@YAHPEAGK@Z @ 0x180538DE8
 * Callers:
 *     ?GetItemPath@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z @ 0x180537D20 (-GetItemPath@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall _VerifyUNC(LPWSTR lpRemoteName)
{
  _BOOL8 result; // rax
  WCHAR v3; // ax
  DWORD nLength; // [rsp+20h] [rbp-28h] BYREF
  WCHAR RootPathName; // [rsp+28h] [rbp-20h] BYREF
  int v6; // [rsp+2Ah] [rbp-1Eh]

  nLength = 260;
  result = 1;
  if ( !PathIsUNCW(lpRemoteName) )
  {
    if ( lpRemoteName[1] != 58 )
      return 0;
    v3 = *lpRemoteName;
    v6 = 58;
    RootPathName = v3;
    if ( GetDriveTypeW(&RootPathName) != 4 || WNetGetConnectionW(&RootPathName, lpRemoteName, &nLength) )
      return 0;
  }
  return result;
}
