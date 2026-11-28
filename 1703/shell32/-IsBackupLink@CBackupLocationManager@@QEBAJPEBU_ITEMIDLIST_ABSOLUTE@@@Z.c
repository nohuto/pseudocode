/*
 * XREFs of ?IsBackupLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803EBC98
 * Callers:
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x1803EEA54 (-_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 * Callees:
 *     SHCreateItemInKnownFolder @ 0x180045400 (SHCreateItemInKnownFolder.c)
 *     SHGetIDListFromObject @ 0x1800456B0 (SHGetIDListFromObject.c)
 *     _ILIsParent @ 0x180046930 (_ILIsParent.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ILIsParentByPath @ 0x180233F48 (ILIsParentByPath.c)
 */

__int64 __fastcall CBackupLocationManager::IsBackupLink(PCWSTR *this, ITEMIDLIST *a2)
{
  HRESULT v3; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-20h] BYREF

  v3 = SHCreateItemInKnownFolder(
         &FOLDERID_UserPinned,
         0x1000u,
         *this,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)&punk);
  if ( v3 >= 0 )
  {
    v3 = SHGetIDListFromObject(punk, &ppidl);
    if ( v3 >= 0 )
    {
      if ( ILIsParent((char *)ppidl, a2, 0) || (v3 = 1, (unsigned int)ILIsParentByPath(ppidl, a2, 1u)) )
        v3 = 0;
      CoTaskMemFree(ppidl);
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)v3;
}
