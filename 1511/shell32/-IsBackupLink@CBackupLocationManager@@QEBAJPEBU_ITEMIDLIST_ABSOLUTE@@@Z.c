/*
 * XREFs of ?IsBackupLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804853D0
 * Callers:
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x180487438 (-_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 * Callees:
 *     ILIsParent @ 0x180093930 (ILIsParent.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     SHCreateItemInKnownFolder @ 0x1801118D0 (SHCreateItemInKnownFolder.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ILIsParentByPath @ 0x18027FEC4 (ILIsParentByPath.c)
 */

__int64 __fastcall CBackupLocationManager::IsBackupLink(PCWSTR *this, const ITEMIDLIST *a2)
{
  HRESULT v3; // esi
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
      if ( ILIsParent(ppidl, a2, 0) || (v3 = 1, (unsigned int)ILIsParentByPath(ppidl, a2, 1u)) )
        v3 = 0;
      CoTaskMemFree(ppidl);
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)v3;
}
