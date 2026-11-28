/*
 * XREFs of ?_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x1800314B8
 * Callers:
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x180026100 (-OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYN.c)
 *     ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x1800310D8 (-_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagprop.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?IsItem@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180032100 (-IsItem@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ @ 0x1800321A0 (-InternalRelease@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800321E4 (--4-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISyncStatusCacheEntry@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180032240 (-Release@-$RuntimeClass@U-$InterfaceList@UISyncStatusCacheEntry@@VNil@Details@WRL@Microsoft@@@De.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x180032308 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSyncIntegrationManager::_GetCacheEntry(
        CSyncIntegrationManager *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct ISyncStatusCacheEntry **a3)
{
  unsigned int v3; // esi
  void *v6; // r15
  struct ISyncStatusCacheEntry *v7; // rdi
  DWORD v8; // eax
  DWORD v9; // r12d
  __int64 v10; // rbp
  Windows::Shell::SyncStatus::CCacheEntry *v11; // rbx
  bool (*v12)(Windows::Shell::SyncStatus::CCacheEntry *__hidden, const struct _ITEMIDLIST_ABSOLUTE *); // rax
  char v13; // al
  void (__fastcall *v14)(Windows::Shell::SyncStatus::CCacheEntry *); // rax
  int LastError; // eax
  DWORD v17; // [rsp+20h] [rbp-48h] BYREF
  void *v18; // [rsp+28h] [rbp-40h]
  struct ISyncStatusCacheEntry *v19; // [rsp+70h] [rbp+8h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v20; // [rsp+78h] [rbp+10h]
  Windows::Shell::SyncStatus::CCacheEntry *v21; // [rsp+80h] [rbp+18h] BYREF

  v20 = a2;
  v3 = 0;
  *a3 = 0LL;
  v6 = (void *)*((_QWORD *)this + 21);
  v19 = 0LL;
  v7 = 0LL;
  v8 = WaitForSingleObjectEx(v6, 0x1F4u, 0);
  v18 = v6;
  v9 = v8;
  v17 = v8;
  if ( (unsigned __int8)Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v17) )
  {
    v10 = 0LL;
    if ( *((_QWORD *)this + 12) )
    {
      while ( 1 )
      {
        v11 = *(Windows::Shell::SyncStatus::CCacheEntry **)(*((_QWORD *)this + 11) + 8 * v10);
        v21 = v11;
        if ( v11 )
          (*(void (__fastcall **)(Windows::Shell::SyncStatus::CCacheEntry *))(*(_QWORD *)v11 + 8LL))(v11);
        v12 = *(bool (**)(Windows::Shell::SyncStatus::CCacheEntry *__hidden, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v11 + 136LL);
        v13 = v12 == Windows::Shell::SyncStatus::CCacheEntry::IsItem
            ? Windows::Shell::SyncStatus::CCacheEntry::IsItem(v11, v20)
            : ((__int64 (__fastcall *)(Windows::Shell::SyncStatus::CCacheEntry *, struct _ITEMIDLIST_ABSOLUTE *))v12)(
                v11,
                v20);
        if ( v13 )
          break;
        v14 = *(void (__fastcall **)(Windows::Shell::SyncStatus::CCacheEntry *))(*(_QWORD *)v11 + 16LL);
        if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISyncStatusCacheEntry,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISyncStatusCacheEntry,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v11);
        else
          v14(v11);
        if ( (unsigned __int64)++v10 >= *((_QWORD *)this + 12) )
          goto LABEL_13;
      }
      Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::operator=(&v19, &v21);
      Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v21);
      v7 = v19;
    }
  }
LABEL_13:
  if ( v6 && (v9 & 0xFFFFFF7F) == 0 && !ReleaseMutex(v6) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    RaiseException(LastError, 1u, 0, 0LL);
    JUMPOUT(0x1801CAD06LL);
  }
  if ( v7 )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v19);
    *a3 = v7;
  }
  else
  {
    v3 = -2147023436;
  }
  Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v19);
  return v3;
}
