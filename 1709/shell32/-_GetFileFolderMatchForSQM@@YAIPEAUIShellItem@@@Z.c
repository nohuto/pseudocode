/*
 * XREFs of ?_GetFileFolderMatchForSQM@@YAIPEAUIShellItem@@@Z @ 0x180476CE4
 * Callers:
 *     ?_GetSQMMatchFromScopeItem@@YAIPEAUIShellItem@@@Z @ 0x180476E18 (-_GetSQMMatchFromScopeItem@@YAIPEAUIShellItem@@@Z.c)
 *     GetKnownFolderMatchForSQM @ 0x1804770CC (GetKnownFolderMatchForSQM.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800336C0 (SHGetIDListFromObject.c)
 *     SHGetPathFromIDListEx @ 0x180042980 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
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
