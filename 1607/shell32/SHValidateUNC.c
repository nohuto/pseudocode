/*
 * XREFs of SHValidateUNC @ 0x18018DD40
 * Callers:
 *     ?_TryResolve@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x1800CECF0 (-_TryResolve@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 *     ?_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804FA688 (-_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_CheckExistingNet@@YAJPEBG0H@Z @ 0x18018DE18 (-_CheckExistingNet@@YAJPEBG0H@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?FindExistingDrv@@YAHPEBGPEAGK@Z @ 0x1802D89AC (-FindExistingDrv@@YAHPEBGPEAGK@Z.c)
 *     ?_CheckNetUse@@YAJPEAUHWND__@@PEBGIPEAGK@Z @ 0x1802D90F4 (-_CheckNetUse@@YAJPEAUHWND__@@PEBGIPEAGK@Z.c)
 */

BOOL __stdcall SHValidateUNC(HWND hwndOwner, PWSTR pszFile, UINT fConnect)
{
  __int64 v3; // r14
  UINT v4; // ebp
  __int64 v8; // rsi
  BOOL v9; // edi
  unsigned int v10; // esi
  unsigned int v11; // r8d
  int v12; // eax
  unsigned int v14; // [rsp+20h] [rbp-478h]
  WCHAR pszPath[264]; // [rsp+30h] [rbp-468h] BYREF
  WCHAR RemoteName[264]; // [rsp+240h] [rbp-258h] BYREF

  v3 = -1LL;
  v4 = fConnect & 4;
  v8 = -1LL;
  do
    ++v8;
  while ( pszFile[v8] );
  v9 = 1;
  v10 = v8 + 1;
  StringCchCopyW((char *)pszPath, 260LL, (char *)pszFile);
  if ( PathStripToRootW(pszPath) )
  {
    if ( (fConnect & 1) != 0 || (v12 = _CheckExistingNet(pszFile, pszPath, v4), v12 == 1) )
    {
      if ( v4 || !(unsigned int)FindExistingDrv(pszPath, RemoteName, v11) )
      {
        if ( _CheckNetUse(hwndOwner, pszPath, fConnect, RemoteName, v14) )
          return 0;
        if ( v4 )
          return v9;
      }
      do
        ++v3;
      while ( pszPath[v3] );
      StringCchCatW(RemoteName, 260LL, (char *)&pszFile[v3]);
      StringCchCopyW((char *)pszFile, v10, (char *)RemoteName);
      if ( v10 >= 4 && !pszFile[2] )
        *((_DWORD *)pszFile + 1) = 92;
      v12 = _CheckExistingNet(pszFile, pszPath, 0);
    }
    if ( !v12 )
      return v9;
    return 0;
  }
  SetLastError(3u);
  return 0;
}
