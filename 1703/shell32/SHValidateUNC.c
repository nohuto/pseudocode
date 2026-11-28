/*
 * XREFs of SHValidateUNC @ 0x18022A9D0
 * Callers:
 *     ?_TryResolve@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x18004B31C (-_TryResolve@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 *     ?_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18047D30C (-_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800802D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?FindExistingDrv@@YAHPEBGPEAGK@Z @ 0x180228F40 (-FindExistingDrv@@YAHPEBGPEAGK@Z.c)
 *     ?_CheckExistingNet@@YAJPEBG0H@Z @ 0x1802297D4 (-_CheckExistingNet@@YAJPEBG0H@Z.c)
 *     ?_CheckNetUse@@YAJPEAUHWND__@@PEBGIPEAGK@Z @ 0x180229898 (-_CheckNetUse@@YAJPEAUHWND__@@PEBGIPEAGK@Z.c)
 */

BOOL __stdcall SHValidateUNC(HWND hwndOwner, PWSTR pszFile, UINT fConnect)
{
  __int64 v3; // rbp
  UINT v4; // r14d
  char v5; // r15
  BOOL v6; // ebx
  __int64 v9; // rsi
  unsigned int v10; // esi
  int v12; // eax
  bool v13; // zf
  WCHAR pszPath[264]; // [rsp+30h] [rbp-468h] BYREF
  WCHAR RemoteName[264]; // [rsp+240h] [rbp-258h] BYREF

  v3 = -1LL;
  v4 = fConnect & 4;
  v5 = fConnect;
  v6 = 0;
  v9 = -1LL;
  do
    ++v9;
  while ( pszFile[v9] );
  v10 = v9 + 1;
  StringCchCopyW((char *)pszPath, 260LL, (char *)pszFile);
  if ( !PathStripToRootW(pszPath) )
  {
    SetLastError(3u);
    return 0;
  }
  if ( (v5 & 1) == 0 )
  {
    v12 = _CheckExistingNet(pszFile, pszPath, v4);
    if ( v12 != 1 )
      goto LABEL_16;
  }
  if ( !v4 && (unsigned int)FindExistingDrv(pszPath, RemoteName) )
    goto LABEL_11;
  v12 = _CheckNetUse(hwndOwner, pszPath, v5, RemoteName);
  v13 = v12 == 0;
  if ( !v12 )
  {
    if ( v4 )
    {
LABEL_16:
      v13 = v12 == 0;
      goto LABEL_17;
    }
    do
LABEL_11:
      ++v3;
    while ( pszPath[v3] );
    StringCchCatW(RemoteName, 260LL, (char *)&pszFile[v3]);
    StringCchCopyW((char *)pszFile, v10, (char *)RemoteName);
    if ( v10 >= 4 && !pszFile[2] )
      *((_DWORD *)pszFile + 1) = 92;
    v12 = _CheckExistingNet(pszFile, pszPath, 0);
    goto LABEL_16;
  }
LABEL_17:
  LOBYTE(v6) = v13;
  return v6;
}
