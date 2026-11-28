/*
 * XREFs of ?_CreateCacheEntry@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800317A0
 * Callers:
 *     ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x1800310D8 (-_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagprop.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ @ 0x1800321A0 (-InternalRelease@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x180032308 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ??$MakeAndInitialize@VCCacheEntry@SyncStatus@Shell@Windows@@UISyncStatusCacheEntry@@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@@Details@WRL@Microsoft@@YAJPEAPEAUISyncStatusCacheEntry@@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@@Z @ 0x18008BD9C (--$MakeAndInitialize@VCCacheEntry@SyncStatus@Shell@Windows@@UISyncStatusCacheEntry@@AEAPEAUIShel.c)
 *     ?Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@K@Z @ 0x18009087C (-Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrapp.c)
 *     _AddEntryToArray @ 0x180090FF8 (_AddEntryToArray.c)
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 */

__int64 __fastcall CSyncIntegrationManager::_CreateCacheEntry(CSyncIntegrationManager *this, const ITEMIDLIST *a2)
{
  HRESULT v4; // ebx
  int LastError; // eax
  __int64 v7; // [rsp+20h] [rbp-30h] BYREF
  void *ppv; // [rsp+28h] [rbp-28h] BYREF
  void *v9; // [rsp+30h] [rbp-20h] BYREF
  HANDLE hMutex; // [rsp+38h] [rbp-18h]
  __int64 v11; // [rsp+40h] [rbp-10h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v4 = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v4 >= 0 )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v7);
    v11 = 0LL;
    v9 = ppv;
    v4 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Shell::SyncStatus::CCacheEntry,ISyncStatusCacheEntry,IShellItem * &,IPropertyStore * &>(
           &v7,
           &v9,
           &v11);
    if ( v4 >= 0 )
    {
      v4 = -2147023436;
      Microsoft::WRL::Wrappers::Mutex::Lock((char *)this + 160, &v9, 500LL);
      if ( (unsigned __int8)Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v9) )
        v4 = AddEntryToArray((char *)this + 88, &v7);
      if ( hMutex && ((unsigned int)v9 & 0xFFFFFF7F) == 0 && !ReleaseMutex(hMutex) )
      {
        LastError = GetLastError();
        if ( LastError > 0 )
          LastError = (unsigned __int16)LastError | 0x80070000;
        RaiseException(LastError, 1u, 0, 0LL);
        JUMPOUT(0x1801CAE14LL);
      }
    }
    Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v7);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v4;
}
