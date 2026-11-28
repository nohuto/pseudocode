/*
 * XREFs of ?_OnCompatibilityFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802253D0
 * Callers:
 *     <none>
 * Callees:
 *     SHParseDisplayName @ 0x180098D60 (SHParseDisplayName.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1800C1ACC (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z @ 0x1801ACB0C (-SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z.c)
 *     ?_GetPathOfFolder@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x1802246F8 (-_GetPathOfFolder@@YAJPEAUIUnknown@@PEAPEAG@Z.c)
 *     SHGetVirtualizedFolderPath @ 0x18047AB38 (SHGetVirtualizedFolderPath.c)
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
