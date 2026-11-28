/*
 * XREFs of ?_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEFBU_ITEMIDLIST@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x18002A830
 * Callers:
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x180029990 (-OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYN.c)
 *     ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEFBU_ITEMIDLIST@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x18002A668 (-_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEFBU_ITEMIDLIST@@AEBU_tagpropertykey@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ @ 0x18002AE24 (-InternalRelease@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18002AE6C (--4-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x18002AF78 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@K@Z @ 0x18002AF94 (-Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrapp.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSyncIntegrationManager::_GetCacheEntry(
        CSyncIntegrationManager *this,
        const struct _ITEMIDLIST *a2,
        struct ISyncStatusCacheEntry **a3)
{
  unsigned int v3; // r14d
  struct ISyncStatusCacheEntry **v4; // rbx
  struct ISyncStatusCacheEntry *v6; // rdi
  char IsLocked; // r12
  __int64 v8; // r15
  __int64 v9; // rbx
  int LastError; // eax
  char v12[8]; // [rsp+20h] [rbp-18h] BYREF
  HANDLE hMutex; // [rsp+28h] [rbp-10h]
  __int64 v14; // [rsp+80h] [rbp+48h] BYREF
  const struct _ITEMIDLIST *v15; // [rsp+88h] [rbp+50h]
  struct ISyncStatusCacheEntry **v16; // [rsp+90h] [rbp+58h]
  struct ISyncStatusCacheEntry *v17; // [rsp+98h] [rbp+60h] BYREF

  v16 = a3;
  v15 = a2;
  v3 = 0;
  *a3 = 0LL;
  v4 = a3;
  v17 = 0LL;
  v6 = 0LL;
  Microsoft::WRL::Wrappers::Mutex::Lock((char *)this + 160, v12, 500LL);
  IsLocked = Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(v12);
  if ( IsLocked )
  {
    v8 = 0LL;
    if ( *((_QWORD *)this + 12) )
    {
      while ( 1 )
      {
        v14 = *(_QWORD *)(*((_QWORD *)this + 11) + 8 * v8);
        v9 = v14;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v14);
        if ( (*(unsigned __int8 (__fastcall **)(__int64, const struct _ITEMIDLIST *))(*(_QWORD *)v9 + 136LL))(v9, v15) )
          break;
        Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v14);
        if ( (unsigned __int64)++v8 >= *((_QWORD *)this + 12) )
          goto LABEL_5;
      }
      Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::operator=(&v17, &v14);
      Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v14);
      v6 = v17;
LABEL_5:
      v4 = v16;
    }
  }
  if ( IsLocked && !ReleaseMutex(hMutex) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    RaiseException(LastError, 1u, 0, 0LL);
    JUMPOUT(0x1801DBD77LL);
  }
  if ( v6 )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v17);
    *v4 = v6;
  }
  else
  {
    v3 = -2147023436;
  }
  Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v17);
  return v3;
}
