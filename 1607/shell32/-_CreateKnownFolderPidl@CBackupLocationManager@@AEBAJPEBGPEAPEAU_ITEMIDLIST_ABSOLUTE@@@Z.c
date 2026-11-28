/*
 * XREFs of ?_CreateKnownFolderPidl@CBackupLocationManager@@AEBAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18047AFEC
 * Callers:
 *     ?_CreateNewShortcut@CBackupLocationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGK11PEAPEAU2@@Z @ 0x18047B194 (-_CreateNewShortcut@CBackupLocationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGK11PEAPEAU2@@Z.c)
 *     ?_DuplicateShortcut@CBackupLocationManager@@AEBAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18047B474 (-_DuplicateShortcut@CBackupLocationManager@@AEBAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_PersistLnk@CBackupLocationManager@@AEBAJPEAUIShellLinkW@@PEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18047B974 (-_PersistLnk@CBackupLocationManager@@AEBAJPEAUIShellLinkW@@PEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180030CC0 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     PathComparePaths @ 0x1800AC920 (PathComparePaths.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHParseDisplayName @ 0x1800FB950 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBackupLocationManager::_CreateKnownFolderPidl(
        PCWSTR *this,
        const unsigned __int16 *a2,
        LPITEMIDLIST *a3)
{
  int v6; // ebx
  const WCHAR *FileNameW; // rax
  LPBC ppbc; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR ppszPath; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD v11[4]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF

  *a3 = 0LL;
  ppszPath = 0LL;
  v6 = SHGetKnownFolderPath(&FOLDERID_UserPinned, 0x8000u, 0LL, &ppszPath);
  if ( v6 >= 0 )
  {
    if ( (PathComparePaths(ppszPath, a2) & 8) != 0 )
    {
      v6 = StringCchCopyW((char *)pszPath, 260LL, (char *)L"::{1f3427c8-5c10-4210-aa03-2ee45287d668}\\");
      if ( v6 < 0 )
        goto LABEL_12;
      v6 = PathCchAppend(pszPath, 0x104uLL, *this);
      if ( v6 < 0 )
        goto LABEL_12;
      FileNameW = PathFindFileNameW(a2);
      if ( FileNameW )
      {
        v6 = PathCchAppend(pszPath, 0x104uLL, FileNameW);
        if ( v6 >= 0 )
        {
          ppbc = 0LL;
          if ( CreateBindCtx(0, &ppbc) >= 0 )
          {
            v11[1] = 0;
            v11[3] = 0;
            v11[0] = 16;
            v11[2] = 4096;
            if ( ((int (__fastcall *)(LPBC, _DWORD *))ppbc->lpVtbl->SetBindOptions)(ppbc, v11) >= 0 )
            {
              v6 = SHParseDisplayName(pszPath, ppbc, a3, 0, 0LL);
              ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
            }
            else
            {
              SafeRelease<IBindCtx>((CThreadBindCtx **)&ppbc);
            }
          }
        }
        goto LABEL_12;
      }
    }
    v6 = -2147467259;
LABEL_12:
    CoTaskMemFree(ppszPath);
  }
  return (unsigned int)v6;
}
