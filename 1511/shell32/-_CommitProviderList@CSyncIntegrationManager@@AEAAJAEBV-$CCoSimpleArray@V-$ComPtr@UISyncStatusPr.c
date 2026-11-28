/*
 * XREFs of ?_CommitProviderList@CSyncIntegrationManager@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x18002A454
 * Callers:
 *     ?_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ @ 0x18002A240 (-_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180008994 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1800146A4 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPol.c)
 *     sub_18001AEC8 @ 0x18001AEC8 (sub_18001AEC8.c)
 *     ?_CleanupCache@CSyncIntegrationManager@@AEAAJXZ @ 0x18002AB74 (-_CleanupCache@CSyncIntegrationManager@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ @ 0x18002AE24 (-InternalRelease@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x18002AF78 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@K@Z @ 0x18002AF94 (-Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrapp.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18002AFD0 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ?GetAt@?$CTSimpleFixedArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@VCISyncStatusProviderInfoComparer@@@@QEBAJ_KAEAV?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@Z @ 0x18002B028 (-GetAt@-$CTSimpleFixedArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@VCISyncStatusPro.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18002B054 (-InternalRelease@-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSyncIntegrationManager::_CommitProviderList(CSyncIntegrationManager *this, __int64 a2)
{
  unsigned __int64 v2; // rsi
  __int64 v3; // rdi
  __int64 v5; // r14
  int v6; // r12d
  int v7; // eax
  unsigned __int64 v8; // r12
  unsigned __int64 i; // r12
  __int64 v10; // rdx
  __int64 *v11; // rdx
  __int64 v12; // rbx
  __int64 *v13; // r15
  __int64 *v14; // r14
  unsigned __int64 v15; // r14
  char IsLocked; // di
  unsigned __int64 j; // rbx
  int v19; // eax
  __int64 *v20; // rcx
  __int64 v21; // rbx
  int LastError; // eax
  __int64 v23; // rbx
  int v24; // eax
  char v25[8]; // [rsp+20h] [rbp-58h] BYREF
  HANDLE hMutex; // [rsp+28h] [rbp-50h]
  __int64 *v27; // [rsp+30h] [rbp-48h] BYREF
  __int64 v28; // [rsp+38h] [rbp-40h]
  __int64 v29; // [rsp+40h] [rbp-38h]
  __int64 v30; // [rsp+48h] [rbp-30h]
  __int64 v31; // [rsp+50h] [rbp-28h] BYREF
  unsigned __int64 v32; // [rsp+58h] [rbp-20h]
  __int64 v33; // [rsp+60h] [rbp-18h]
  __int64 v34; // [rsp+68h] [rbp-10h]
  __int64 v35; // [rsp+C0h] [rbp+48h] BYREF
  __int64 v36; // [rsp+C8h] [rbp+50h]
  int v37; // [rsp+D0h] [rbp+58h]
  __int64 v38; // [rsp+D8h] [rbp+60h] BYREF

  v36 = a2;
  v2 = 0LL;
  v3 = a2;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v5 = 0LL;
  v6 = -2147023436;
  Microsoft::WRL::Wrappers::Mutex::Lock((char *)this + 160, v25, 500LL);
  LOBYTE(v35) = Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(v25);
  if ( (_BYTE)v35 )
  {
    v6 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
           (__int64)this + 56,
           *(_QWORD *)(v3 + 8));
    if ( v6 >= 0 )
    {
      v7 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
             (__int64)&v27,
             *((_QWORD *)this + 8));
      v5 = v28;
      v6 = v7;
      v37 = v7;
      if ( v7 >= 0 )
      {
        v8 = 0LL;
        if ( *((_QWORD *)this + 8) )
        {
          do
          {
            v38 = 0LL;
            if ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,CISyncStatusProviderInfoComparer>::GetAt(
                        (char *)this + 56,
                        v8,
                        &v38) >= 0 )
            {
              if ( v5 != v30
                || (v19 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                            (__int64)&v27,
                            v5 + 1),
                    v5 = v28,
                    v19 >= 0) )
              {
                v28 = ++v5;
                v20 = &v27[v5 - 1];
                if ( v20 )
                {
                  v21 = v38;
                  *v20 = v38;
                  if ( v21 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
                }
              }
            }
            Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>::InternalRelease(&v38);
            ++v8;
          }
          while ( v8 < *((_QWORD *)this + 8) );
          v3 = v36;
        }
        CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll((char *)this + 56);
        for ( i = 0LL; i < *(_QWORD *)(v3 + 8); ++i )
        {
          v38 = 0LL;
          if ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,CISyncStatusProviderInfoComparer>::GetAt(
                      v3,
                      i,
                      &v38) >= 0 )
          {
            v10 = *((_QWORD *)this + 8);
            if ( v10 != *((_QWORD *)this + 10)
              || (int)CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                        (__int64)this + 56,
                        v10 + 1) >= 0 )
            {
              v11 = (__int64 *)(*((_QWORD *)this + 7) + 8 * (*((_QWORD *)this + 8))++);
              if ( v11 )
              {
                v12 = v38;
                *v11 = v38;
                if ( v12 )
                {
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
                  v3 = v36;
                }
              }
            }
          }
          Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>::InternalRelease(&v38);
        }
        v6 = v37;
      }
    }
  }
  if ( (_BYTE)v35 && !ReleaseMutex(hMutex) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    RaiseException(LastError, 1u, 0, 0LL);
    JUMPOUT(0x1801DBC66LL);
  }
  if ( v6 >= 0 )
  {
    v13 = v27;
    v14 = &v27[v5];
    while ( v13 != v14 )
    {
      v23 = *v13;
      v35 = v23;
      if ( v23 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 8LL))(v23);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 72LL))(v23);
      Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>::InternalRelease(&v35);
      ++v13;
    }
    CSyncIntegrationManager::_CleanupCache(this);
    v31 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    v15 = 0LL;
    v34 = 0LL;
    Microsoft::WRL::Wrappers::Mutex::Lock((char *)this + 160, v25, 500LL);
    IsLocked = Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(v25);
    if ( IsLocked )
    {
      if ( (int)CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                  (__int64)&v31,
                  *((_QWORD *)this + 12)) >= 0 )
      {
        for ( j = 0LL; j < *((_QWORD *)this + 12); ++j )
        {
          v35 = *(_QWORD *)(*((_QWORD *)this + 11) + 8 * j);
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v35);
          sub_18001AEC8(&v31, &v35);
          Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v35);
        }
      }
      v15 = v32;
    }
    if ( IsLocked && !ReleaseMutex(hMutex) )
    {
      v24 = GetLastError();
      if ( v24 > 0 )
        v24 = (unsigned __int16)v24 | 0x80070000;
      RaiseException(v24, 1u, 0, 0LL);
      JUMPOUT(0x1801DBD0CLL);
    }
    if ( v15 )
    {
      do
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v31 + 8 * v2) + 104LL))(*(_QWORD *)(v31 + 8 * v2));
        ++v2;
      }
      while ( v2 < v15 );
    }
    CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::RemoveAll((__int64)&v31);
  }
  CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll(&v27);
  return (unsigned int)v6;
}
