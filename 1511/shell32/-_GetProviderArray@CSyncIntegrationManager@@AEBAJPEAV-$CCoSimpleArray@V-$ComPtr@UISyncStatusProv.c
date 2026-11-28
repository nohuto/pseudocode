/*
 * XREFs of ?_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x18002AA2C
 * Callers:
 *     ?_UpdateItems@CSyncIntegrationManager@@AEAAXXZ @ 0x180029C84 (-_UpdateItems@CSyncIntegrationManager@@AEAAXXZ.c)
 *     ?_IsAnyProviderEnabled@CSyncIntegrationManager@@AEBA_NPEBU_GUID@@PEAW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x18002A0E8 (-_IsAnyProviderEnabled@CSyncIntegrationManager@@AEBA_NPEBU_GUID@@PEAW4SYNCSTATUS_PROVIDER_STATE@.c)
 *     ?Shutdown@CSyncIntegrationManager@@UEAAXXZ @ 0x180583AD0 (-Shutdown@CSyncIntegrationManager@@UEAAXXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180008994 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x18002AF78 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@K@Z @ 0x18002AF94 (-Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrapp.c)
 *     ?GetAt@?$CTSimpleFixedArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@VCISyncStatusProviderInfoComparer@@@@QEBAJ_KAEAV?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@Z @ 0x18002B028 (-GetAt@-$CTSimpleFixedArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@VCISyncStatusPro.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18002B054 (-InternalRelease@-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSyncIntegrationManager::_GetProviderArray(__int64 a1, _QWORD *a2)
{
  int v4; // esi
  char IsLocked; // r12
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // rbp
  __int64 v8; // r13
  __int64 v9; // rdx
  _QWORD *v10; // rdx
  __int64 v11; // rbx
  int LastError; // eax
  _BYTE v14[8]; // [rsp+20h] [rbp-38h] BYREF
  HANDLE hMutex; // [rsp+28h] [rbp-30h]
  __int64 v16; // [rsp+60h] [rbp+8h] BYREF

  v4 = -2147023436;
  Microsoft::WRL::Wrappers::Mutex::Lock(a1 + 160, v14, 500LL);
  IsLocked = Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(v14);
  if ( IsLocked )
  {
    v6 = *(_QWORD *)(a1 + 64);
    v4 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
           (__int64)a2,
           v6);
    if ( v4 >= 0 )
    {
      v7 = 0LL;
      if ( v6 )
      {
        v8 = a1 + 56;
        do
        {
          v16 = 0LL;
          if ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,CISyncStatusProviderInfoComparer>::GetAt(
                      v8,
                      v7,
                      &v16) >= 0 )
          {
            v9 = a2[1];
            if ( v9 != a2[3]
              || (int)CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                        (__int64)a2,
                        v9 + 1) >= 0 )
            {
              v10 = (_QWORD *)(*a2 + 8 * a2[1]++);
              if ( v10 )
              {
                v11 = v16;
                *v10 = v16;
                if ( v11 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
              }
            }
          }
          Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>::InternalRelease(&v16);
          ++v7;
        }
        while ( v7 < v6 );
      }
      if ( !a2[1] )
        v4 = -2147023728;
    }
  }
  if ( IsLocked && !ReleaseMutex(hMutex) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    RaiseException(LastError, 1u, 0, 0LL);
    JUMPOUT(0x1801DBDC2LL);
  }
  return (unsigned int)v4;
}
