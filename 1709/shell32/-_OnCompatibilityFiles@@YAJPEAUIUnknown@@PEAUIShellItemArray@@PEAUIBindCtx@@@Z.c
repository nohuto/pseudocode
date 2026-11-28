/*
 * XREFs of ?_OnCompatibilityFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180226F40
 * Callers:
 *     <none>
 * Callees:
 *     SHParseDisplayName @ 0x180032590 (SHParseDisplayName.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x18008B73C (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z @ 0x1801AD104 (-SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z.c)
 *     ?_GetPathOfFolder@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x180226268 (-_GetPathOfFolder@@YAJPEAUIUnknown@@PEAPEAG@Z.c)
 *     SHGetVirtualizedFolderPath @ 0x18047D0DC (SHGetVirtualizedFolderPath.c)
 */

__int64 __fastcall _OnCompatibilityFiles(IUnknown *punk, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  int PathOfFolder; // ebx
  __int64 v5; // r9
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-248h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-240h] BYREF
  HWND pszPath; // [rsp+40h] [rbp-238h] BYREF
  WCHAR pszName[264]; // [rsp+50h] [rbp-228h] BYREF

  PathOfFolder = _GetPathOfFolder(punk, (unsigned __int16 **)&pv);
  if ( PathOfFolder >= 0 )
  {
    PathOfFolder = SHGetVirtualizedFolderPath((LPCWSTR)pv, pszName);
    if ( PathOfFolder >= 0 )
    {
      PathOfFolder = SHParseDisplayName(pszName, 0LL, &ppidl, 0, 0LL);
      if ( PathOfFolder >= 0 )
      {
        GetWindowFromSite(punk, &pszPath);
        PathOfFolder = SHInvokeCommandOnPidl(pszPath, (DWORD)punk, ppidl, v5, 0LL);
        CoTaskMemFree(ppidl);
      }
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)PathOfFolder;
}
