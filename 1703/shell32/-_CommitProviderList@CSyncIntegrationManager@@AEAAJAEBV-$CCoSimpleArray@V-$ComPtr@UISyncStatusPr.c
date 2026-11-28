/*
 * XREFs of ?_CommitProviderList@CSyncIntegrationManager@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x180003510
 * Callers:
 *     ?_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ @ 0x180003A44 (-_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ.c)
 * Callees:
 *     _AddEntryToArray @ 0x180001760 (_AddEntryToArray.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1800023F0 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ?_CleanupCache@CSyncIntegrationManager@@AEAAJXZ @ 0x180003D54 (-_CleanupCache@CSyncIntegrationManager@@AEAAJXZ.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x180004340 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?GetAt@?$CTSimpleFixedArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@VCISyncStatusProviderInfoComparer@@@@QEBAJ_KAEAV?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@Z @ 0x180004358 (-GetAt@-$CTSimpleFixedArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@VCISyncStatusPro.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1800043C0 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180004414 (-InternalRelease@-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ @ 0x180004A64 (-InternalRelease@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180004AA0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18001BB98 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPol.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSyncIntegrationManager::_CommitProviderList(CSyncIntegrationManager *this, __int64 a2)
{
  void *v2; // rsi
  unsigned __int64 v3; // rdi
  __int64 v6; // rbx
  int v7; // r12d
  char v8; // r15
  int v9; // eax
  unsigned __int64 i; // r15
  unsigned __int64 j; // r15
  __int64 v12; // rdx
  __int64 *v13; // rdx
  __int64 v14; // rcx
  __int64 *v15; // rsi
  __int64 *v16; // r15
  void *v17; // rsi
  unsigned __int64 v18; // rbx
  DWORD v19; // eax
  char IsLocked; // r15
  int v22; // eax
  __int64 *v23; // rdx
  __int64 v24; // rcx
  int LastError; // eax
  __int64 v26; // rbx
  int v27; // eax
  DWORD v28; // [rsp+20h] [rbp-50h] BYREF
  void *v29; // [rsp+28h] [rbp-48h]
  __int64 *v30; // [rsp+30h] [rbp-40h] BYREF
  __int64 v31; // [rsp+38h] [rbp-38h]
  __int64 v32; // [rsp+40h] [rbp-30h]
  __int64 v33; // [rsp+48h] [rbp-28h]
  __int64 v34; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int64 v35; // [rsp+58h] [rbp-18h]
  __int64 v36; // [rsp+60h] [rbp-10h]
  __int64 v37; // [rsp+68h] [rbp-8h]
  __int64 v38; // [rsp+B0h] [rbp+40h] BYREF
  void *v39; // [rsp+C0h] [rbp+50h]
  __int64 v40; // [rsp+C8h] [rbp+58h] BYREF

  v2 = (void *)*((_QWORD *)this + 21);
  v3 = 0LL;
  v30 = 0LL;
  v32 = 0LL;
  v6 = 0LL;
  v33 = 0LL;
  v31 = 0LL;
  v39 = v2;
  v7 = -2147023436;
  v29 = v2;
  v28 = WaitForSingleObjectEx(v2, 0x1F4u, 0);
  LOBYTE(v38) = Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v28);
  v8 = v38;
  if ( (_BYTE)v38 )
  {
    v7 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
           (__int64)this + 56,
           *(_QWORD *)(a2 + 8));
    if ( v7 >= 0 )
    {
      v9 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
             (__int64)&v30,
             *((_QWORD *)this + 8));
      v6 = v31;
      v7 = v9;
      if ( v9 >= 0 )
      {
        for ( i = 0LL; i < *((_QWORD *)this + 8); ++i )
        {
          v40 = 0LL;
          if ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,CISyncStatusProviderInfoComparer>::GetAt(
                      (char *)this + 56,
                      i,
                      &v40) >= 0 )
          {
            if ( v6 != v33
              || (v22 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                          (__int64)&v30,
                          v6 + 1),
                  v6 = v31,
                  v22 >= 0) )
            {
              v31 = ++v6;
              v23 = &v30[v6 - 1];
              if ( v23 )
              {
                v24 = v40;
                *v23 = v40;
                if ( v24 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 8LL))(v24);
              }
            }
          }
          Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>::InternalRelease(&v40);
        }
        CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll((char *)this + 56);
        for ( j = 0LL; j < *(_QWORD *)(a2 + 8); ++j )
        {
          v40 = 0LL;
          if ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,CISyncStatusProviderInfoComparer>::GetAt(
                      a2,
                      j,
                      &v40) >= 0 )
          {
            v12 = *((_QWORD *)this + 8);
            if ( v12 != *((_QWORD *)this + 10)
              || CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                   (__int64)this + 56,
                   v12 + 1) >= 0 )
            {
              v13 = (__int64 *)(*((_QWORD *)this + 7) + 8 * (*((_QWORD *)this + 8))++);
              if ( v13 )
              {
                v14 = v40;
                *v13 = v40;
                if ( v14 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
              }
            }
          }
          Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>::InternalRelease(&v40);
        }
        v8 = v38;
      }
    }
    v2 = v39;
  }
  if ( v8 && !ReleaseMutex(v2) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    RaiseException(LastError, 1u, 0, 0LL);
    JUMPOUT(0x180120B80LL);
  }
  if ( v7 >= 0 )
  {
    v15 = v30;
    v16 = &v30[v6];
    while ( v15 != v16 )
    {
      v26 = *v15;
      v38 = v26;
      if ( v26 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 8LL))(v26);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 72LL))(v26);
      Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>::InternalRelease(&v38);
      ++v15;
    }
    CSyncIntegrationManager::_CleanupCache(this);
    v17 = (void *)*((_QWORD *)this + 21);
    v18 = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    v19 = WaitForSingleObjectEx(v17, 0x1F4u, 0);
    v29 = v17;
    v28 = v19;
    IsLocked = Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v28);
    if ( IsLocked )
    {
      if ( CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
             (__int64)&v34,
             *((_QWORD *)this + 12)) >= 0
        && *((_QWORD *)this + 12) )
      {
        do
        {
          v38 = *(_QWORD *)(*((_QWORD *)this + 11) + 8 * v18);
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v38);
          AddEntryToArray(&v34, &v38);
          Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v38);
          ++v18;
        }
        while ( v18 < *((_QWORD *)this + 12) );
      }
      v18 = v35;
    }
    if ( IsLocked && !ReleaseMutex(v17) )
    {
      v27 = GetLastError();
      if ( v27 > 0 )
        v27 = (unsigned __int16)v27 | 0x80070000;
      RaiseException(v27, 1u, 0, 0LL);
      JUMPOUT(0x180120C1CLL);
    }
    if ( v18 )
    {
      do
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v34 + 8 * v3) + 104LL))(*(_QWORD *)(v34 + 8 * v3));
        ++v3;
      }
      while ( v3 < v18 );
    }
    CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::RemoveAll(&v34);
  }
  CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll(&v30);
  return (unsigned int)v7;
}
