/*
 * XREFs of ?GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z @ 0x180386FA8
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x180385860 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 * Callees:
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1801AB3E8 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z @ 0x180387DE8 (-_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z.c)
 *     IsValidPIDL @ 0x180474134 (IsValidPIDL.c)
 *     ?GetLastVisitedFolder@@YAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180474F08 (-GetLastVisitedFolder@@YAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPickerStatePersistence::GetLastLocation(CPickerStatePersistence *this, IShellItem **ppsi)
{
  int LastVisitedFolder; // edi
  _ITEMIDLIST_ABSOLUTE *obj; // rbx
  HKEY__ *v6; // rcx
  CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE> spidlLastVisitedLocation; // [rsp+68h] [rbp+28h] BYREF
  CAutoHandle<HKEY__ *> shKey; // [rsp+70h] [rbp+30h] BYREF

  *ppsi = 0LL;
  shKey._obj = 0LL;
  spidlLastVisitedLocation._obj = 0LL;
  if ( CPickerStatePersistence::_GetPersistenceKey(this, (unsigned int)ppsi, &shKey._obj) < 0 )
  {
    LastVisitedFolder = GetLastVisitedFolder(
                          this->_spszFallbackRegKeyLocation._psz,
                          this->_spszSettingsIdentifier._psz,
                          &spidlLastVisitedLocation._obj);
    if ( LastVisitedFolder >= 0 )
    {
      obj = spidlLastVisitedLocation._obj;
LABEL_7:
      LastVisitedFolder = SHCreateItemFromIDList(obj, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)ppsi);
      goto LABEL_9;
    }
  }
  else
  {
    LastVisitedFolder = SHRegAllocData(shKey._obj, 0LL, L"LastLocation", 8u, (void **)&spidlLastVisitedLocation._obj);
    if ( LastVisitedFolder >= 0 )
    {
      obj = spidlLastVisitedLocation._obj;
      if ( !IsValidPIDL(spidlLastVisitedLocation._obj) )
      {
        LastVisitedFolder = -2147467259;
        goto LABEL_9;
      }
      goto LABEL_7;
    }
  }
  obj = spidlLastVisitedLocation._obj;
LABEL_9:
  spidlLastVisitedLocation._obj = 0LL;
  CoTaskMemFree(obj);
  v6 = shKey._obj;
  shKey._obj = 0LL;
  if ( v6 )
    RegCloseKey(v6);
  return (unsigned int)LastVisitedFolder;
}
