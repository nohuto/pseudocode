/*
 * XREFs of ?_BFSFSetSelectionA@@YAHPEAUBFSF@@H_J@Z @ 0x1802F64B8
 * Callers:
 *     ?_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802F6870 (-_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     SHSimpleIDListFromPath @ 0x1802A3EF0 (SHSimpleIDListFromPath.c)
 *     ?BrowseSelectPidl@@YAHPEAUBFSF@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802F5234 (-BrowseSelectPidl@@YAHPEAUBFSF@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

LPITEMIDLIST __fastcall _BFSFSetSelectionA(HWND *a1, int a2, const CHAR *a3)
{
  ITEMIDLIST *v3; // rbx
  LPITEMIDLIST result; // rax
  unsigned int v7; // edi
  WCHAR pwszDst[264]; // [rsp+20h] [rbp-228h] BYREF

  v3 = (ITEMIDLIST *)a3;
  if ( !a2 || (SHAnsiToUnicode(a3, pwszDst, 260), result = SHSimpleIDListFromPath(pwszDst), (v3 = result) != 0LL) )
  {
    v7 = BrowseSelectPidl(a1, v3);
    if ( a2 )
      CoTaskMemFree(v3);
    return (LPITEMIDLIST)v7;
  }
  return result;
}
