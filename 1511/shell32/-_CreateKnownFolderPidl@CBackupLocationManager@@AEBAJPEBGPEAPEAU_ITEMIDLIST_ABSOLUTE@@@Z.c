/*
 * XREFs of ?_CreateKnownFolderPidl@CBackupLocationManager@@AEBAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180486B48
 * Callers:
 *     ?_CreateNewShortcut@CBackupLocationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGK11PEAPEAU2@@Z @ 0x180486C98 (-_CreateNewShortcut@CBackupLocationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGK11PEAPEAU2@@Z.c)
 *     ?_DuplicateShortcut@CBackupLocationManager@@AEBAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180486FC8 (-_DuplicateShortcut@CBackupLocationManager@@AEBAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_PersistLnk@CBackupLocationManager@@AEBAJPEAUIShellLinkW@@PEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180487834 (-_PersistLnk@CBackupLocationManager@@AEBAJPEAUIShellLinkW@@PEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathComparePaths @ 0x1800B3460 (PathComparePaths.c)
 *     BindCtx_SetMode @ 0x1800D9250 (BindCtx_SetMode.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHParseDisplayName @ 0x180107270 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CBackupLocationManager::_CreateKnownFolderPidl(
        PCWSTR *this,
        const unsigned __int16 *a2,
        LPITEMIDLIST *a3)
{
  int v6; // esi
  const WCHAR *FileNameW; // rax
  PWSTR ppszPath; // [rsp+30h] [rbp-258h] BYREF
  IBindCtx *pbc; // [rsp+38h] [rbp-250h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-248h] BYREF

  *a3 = 0LL;
  ppszPath = 0LL;
  v6 = SHGetKnownFolderPath(&FOLDERID_UserPinned, 0x8000u, 0LL, &ppszPath);
  if ( v6 >= 0 )
  {
    if ( (PathComparePaths(ppszPath, a2) & 8) != 0 )
    {
      v6 = StringCchCopyW((char *)pszPath, 260LL, (char *)L"::{1f3427c8-5c10-4210-aa03-2ee45287d668}\\");
      if ( v6 < 0 )
        goto LABEL_10;
      v6 = PathCchAppend(pszPath, 0x104uLL, *this);
      if ( v6 < 0 )
        goto LABEL_10;
      FileNameW = PathFindFileNameW(a2);
      if ( FileNameW )
      {
        v6 = PathCchAppend(pszPath, 0x104uLL, FileNameW);
        if ( v6 >= 0 && (int)BindCtx_SetMode(0LL, 4096, &pbc) >= 0 )
        {
          v6 = SHParseDisplayName(pszPath, pbc, a3, 0, 0LL);
          ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
        }
        goto LABEL_10;
      }
    }
    v6 = -2147467259;
LABEL_10:
    CoTaskMemFree(ppszPath);
  }
  return (unsigned int)v6;
}
