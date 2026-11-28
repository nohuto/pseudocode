/*
 * XREFs of ?_GetFileFolderMatchForSQM@@YAIPEAUIShellItem@@@Z @ 0x180507980
 * Callers:
 *     ?_GetSQMMatchFromScopeItem@@YAIPEAUIShellItem@@@Z @ 0x180507AC8 (-_GetSQMMatchFromScopeItem@@YAIPEAUIShellItem@@@Z.c)
 *     GetKnownFolderMatchForSQM @ 0x180507DE4 (GetKnownFolderMatchForSQM.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x1800FD240 (SHGetPathFromIDListEx.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetFileFolderMatchForSQM(IUnknown *a1)
{
  unsigned int v1; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  v1 = 9;
  if ( SHGetIDListFromObject(a1, &ppidl) >= 0 )
  {
    if ( SHGetPathFromIDListEx(ppidl, pszPath, 0x104u, 2) )
      v1 = PathIsNetworkPathW(pszPath) ? 19 : 16;
    CoTaskMemFree(ppidl);
  }
  return v1;
}
