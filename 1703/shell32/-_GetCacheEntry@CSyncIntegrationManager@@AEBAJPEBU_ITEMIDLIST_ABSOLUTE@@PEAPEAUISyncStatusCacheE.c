/*
 * XREFs of ?_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x180003C50
 * Callers:
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x180002F70 (-OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYN.c)
 *     ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x18000389C (-_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagprop.c)
 * Callees:
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x180004340 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ @ 0x180004A64 (-InternalRelease@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180004AA0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180004AC0 (--4-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSyncIntegrationManager::_GetCacheEntry(
        CSyncIntegrationManager *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct ISyncStatusCacheEntry **a3)
{
  unsigned int v3; // esi
  struct ISyncStatusCacheEntry **v4; // rbx
  void *v6; // r12
  struct ISyncStatusCacheEntry *v7; // rdi
  char IsLocked; // r13
  __int64 v9; // r14
  __int64 v10; // rbx
  int LastError; // eax
  DWORD v13; // [rsp+20h] [rbp-18h] BYREF
  void *v14; // [rsp+28h] [rbp-10h]
  __int64 v15; // [rsp+80h] [rbp+48h] BYREF
  const struct _ITEMIDLIST_ABSOLUTE *v16; // [rsp+88h] [rbp+50h]
  struct ISyncStatusCacheEntry **v17; // [rsp+90h] [rbp+58h]
  struct ISyncStatusCacheEntry *v18; // [rsp+98h] [rbp+60h] BYREF

  v17 = a3;
  v16 = a2;
  v3 = 0;
  v4 = a3;
  *a3 = 0LL;
  v6 = (void *)*((_QWORD *)this + 21);
  v18 = 0LL;
  v7 = 0LL;
  v14 = v6;
  v13 = WaitForSingleObjectEx(v6, 0x1F4u, 0);
  IsLocked = Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v13);
  if ( IsLocked )
  {
    v9 = 0LL;
    if ( *((_QWORD *)this + 12) )
    {
      while ( 1 )
      {
        v15 = *(_QWORD *)(*((_QWORD *)this + 11) + 8 * v9);
        v10 = v15;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v15);
        if ( (*(unsigned __int8 (__fastcall **)(__int64, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v10 + 136LL))(
               v10,
               v16) )
        {
          break;
        }
        Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v15);
        if ( (unsigned __int64)++v9 >= *((_QWORD *)this + 12) )
          goto LABEL_5;
      }
      Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::operator=(&v18, &v15);
      Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v15);
      v7 = v18;
LABEL_5:
      v4 = v17;
    }
  }
  if ( IsLocked && !ReleaseMutex(v6) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    RaiseException(LastError, 1u, 0, 0LL);
    JUMPOUT(0x180120CEBLL);
  }
  if ( v7 )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v18);
    *v4 = v7;
  }
  else
  {
    v3 = -2147023436;
  }
  Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v18);
  return v3;
}
