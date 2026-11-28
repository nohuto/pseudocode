/*
 * XREFs of ?_CommitProviderList@CSyncIntegrationManager@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x180031B18
 * Callers:
 *     ?_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ @ 0x1800312A4 (-_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ.c)
 * Callees:
 *     ?GetAt@?$CTSimpleFixedArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@VCISyncStatusProviderInfoComparer@@@@QEBAJ_KAEAV?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@Z @ 0x18002738C (-GetAt@-$CTSimpleFixedArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@VCISyncStatusPro.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800273FC (-InternalRelease@-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_CleanupCache@CSyncIntegrationManager@@AEAAJXZ @ 0x180031628 (-_CleanupCache@CSyncIntegrationManager@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ @ 0x1800321A0 (-InternalRelease@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x180032308 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVElement@DirectUI@@@@@@QEAAJ_K0@Z @ 0x1800364DC (-_EnsureCapacity@-$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVEleme.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x180081368 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1800813C4 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1800883D8 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPol.c)
 *     ?Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@K@Z @ 0x18009087C (-Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrapp.c)
 *     _AddEntryToArray @ 0x180090FF8 (_AddEntryToArray.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSyncIntegrationManager::_CommitProviderList(CSyncIntegrationManager *this, _QWORD *a2)
{
  unsigned __int64 v2; // rdi
  __int64 v5; // rbx
  int v6; // r12d
  int v7; // eax
  unsigned __int64 i; // r15
  unsigned __int64 j; // r15
  __int64 v10; // rdx
  _QWORD *v11; // rdx
  __int64 v12; // rcx
  __int64 *v13; // rsi
  __int64 *v14; // r15
  unsigned __int64 v15; // rbx
  int v17; // eax
  __int64 *v18; // rdx
  __int64 v19; // rcx
  int LastError; // eax
  __int64 v21; // rbx
  int v22; // eax
  int v23; // [rsp+20h] [rbp-50h] BYREF
  HANDLE hMutex; // [rsp+28h] [rbp-48h]
  __int64 *v25; // [rsp+30h] [rbp-40h] BYREF
  __int64 v26; // [rsp+38h] [rbp-38h]
  __int64 v27; // [rsp+40h] [rbp-30h]
  __int64 v28; // [rsp+48h] [rbp-28h]
  __int64 v29; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int64 v30; // [rsp+58h] [rbp-18h]
  __int64 v31; // [rsp+60h] [rbp-10h]
  __int64 v32; // [rsp+68h] [rbp-8h]
  __int64 v33; // [rsp+A0h] [rbp+30h] BYREF

  v2 = 0LL;
  v25 = 0LL;
  v5 = 0LL;
  v27 = 0LL;
  v26 = 0LL;
  v28 = 0LL;
  v6 = -2147023436;
  Microsoft::WRL::Wrappers::Mutex::Lock((char *)this + 160, &v23, 500LL);
  if ( (unsigned __int8)Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v23) )
  {
    v6 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::_EnsureCapacity(
           (char *)this + 56,
           a2[1]);
    if ( v6 >= 0 )
    {
      v7 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::_EnsureCapacity(
             &v25,
             *((_QWORD *)this + 8));
      v5 = v26;
      v6 = v7;
      if ( v7 >= 0 )
      {
        for ( i = 0LL; i < *((_QWORD *)this + 8); ++i )
        {
          v33 = 0LL;
          if ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,CISyncStatusProviderInfoComparer>::GetAt(
                      (_QWORD *)this + 7,
                      i,
                      &v33) >= 0 )
          {
            if ( v5 != v28
              || (v17 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::_EnsureCapacity(
                          &v25,
                          v5 + 1),
                  v5 = v26,
                  v17 >= 0) )
            {
              v26 = ++v5;
              v18 = &v25[v5 - 1];
              if ( v18 )
              {
                v19 = v33;
                *v18 = v33;
                if ( v19 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
              }
            }
          }
          Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>::InternalRelease(&v33);
        }
        CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll((char *)this + 56);
        for ( j = 0LL; j < a2[1]; ++j )
        {
          v33 = 0LL;
          if ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,CISyncStatusProviderInfoComparer>::GetAt(
                      a2,
                      j,
                      &v33) >= 0 )
          {
            v10 = *((_QWORD *)this + 8);
            if ( v10 != *((_QWORD *)this + 10)
              || (int)CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::_EnsureCapacity(
                        (char *)this + 56,
                        v10 + 1) >= 0 )
            {
              v11 = (_QWORD *)(*((_QWORD *)this + 7) + 8 * (*((_QWORD *)this + 8))++);
              if ( v11 )
              {
                v12 = v33;
                *v11 = v33;
                if ( v12 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
              }
            }
          }
          Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>::InternalRelease(&v33);
        }
      }
    }
  }
  if ( hMutex && (v23 & 0xFFFFFF7F) == 0 && !ReleaseMutex(hMutex) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    RaiseException(LastError, 1u, 0, 0LL);
    JUMPOUT(0x1801CAF02LL);
  }
  if ( v6 >= 0 )
  {
    v13 = v25;
    v14 = &v25[v5];
    while ( v13 != v14 )
    {
      v21 = *v13;
      v33 = v21;
      if ( v21 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 72LL))(v21);
      Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>::InternalRelease(&v33);
      ++v13;
    }
    CSyncIntegrationManager::_CleanupCache(this);
    v15 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    Microsoft::WRL::Wrappers::Mutex::Lock((char *)this + 160, &v23, 500LL);
    if ( (unsigned __int8)Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v23) )
    {
      if ( (int)CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_EnsureCapacity(
                  &v29,
                  *((_QWORD *)this + 12)) >= 0
        && *((_QWORD *)this + 12) )
      {
        do
        {
          v33 = *(_QWORD *)(*((_QWORD *)this + 11) + 8 * v15);
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v33);
          AddEntryToArray(&v29, &v33);
          Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v33);
          ++v15;
        }
        while ( v15 < *((_QWORD *)this + 12) );
      }
      v15 = v30;
    }
    if ( hMutex && (v23 & 0xFFFFFF7F) == 0 && !ReleaseMutex(hMutex) )
    {
      v22 = GetLastError();
      if ( v22 > 0 )
        v22 = (unsigned __int16)v22 | 0x80070000;
      RaiseException(v22, 1u, 0, 0LL);
      JUMPOUT(0x1801CAF9ELL);
    }
    if ( v15 )
    {
      do
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v29 + 8 * v2) + 104LL))(*(_QWORD *)(v29 + 8 * v2));
        ++v2;
      }
      while ( v2 < v15 );
    }
    CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::RemoveAll(&v29);
  }
  CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll(&v25);
  return (unsigned int)v6;
}
