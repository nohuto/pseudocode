/*
 * XREFs of ?_CleanupCache@CSyncIntegrationManager@@AEAAJXZ @ 0x180031628
 * Callers:
 *     ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x1800310D8 (-_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagprop.c)
 *     ?_CommitProviderList@CSyncIntegrationManager@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x180031B18 (-_CommitProviderList@CSyncIntegrationManager@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UISyncStatusPr.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ @ 0x1800321A0 (-InternalRelease@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800321E4 (--4-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x180032308 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVElement@DirectUI@@@@@@QEAAJ_K0@Z @ 0x1800364DC (-_EnsureCapacity@-$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVEleme.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1800883D8 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPol.c)
 *     ??$FindEx@VCISyncStatusCacheEntryComparer@@@?$CTSimpleFixedArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@VCISyncStatusCacheEntryComparer@@@@QEBAJAEBVCISyncStatusCacheEntryComparer@@AEBV?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@PEA_K_K@Z @ 0x18008EEC0 (--$FindEx@VCISyncStatusCacheEntryComparer@@@-$CTSimpleFixedArray@V-$ComPtr@UISyncStatusCacheEntr.c)
 *     ?Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@K@Z @ 0x18009087C (-Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrapp.c)
 *     _AddEntryToArray @ 0x180090FF8 (_AddEntryToArray.c)
 *     ?HasExpired@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_N_K@Z @ 0x180191200 (-HasExpired@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_N_K@Z.c)
 *     ?IsOlderThan@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEAUISyncStatusCacheEntry@@@Z @ 0x180191250 (-IsOlderThan@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEAUISyncStatusCacheEntry@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18055B548 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPoli.c)
 */

__int64 __fastcall CSyncIntegrationManager::_CleanupCache(CSyncIntegrationManager *this)
{
  struct ISyncStatusCacheEntry *v2; // rdi
  int v3; // esi
  unsigned __int64 v4; // r15
  Windows::Shell::SyncStatus::CCacheEntry *v5; // rbx
  bool (__fastcall *v6)(Windows::Shell::SyncStatus::CCacheEntry *__hidden, struct ISyncStatusCacheEntry *); // rax
  bool IsOlderThan; // al
  unsigned __int64 v8; // rdx
  bool (__fastcall *v9)(Windows::Shell::SyncStatus::CCacheEntry *__hidden, unsigned __int64); // rax
  unsigned __int64 v11; // rax
  int v13; // edx
  bool v14; // bl
  int LastError; // eax
  int v16; // [rsp+30h] [rbp-30h] BYREF
  HANDLE hMutex; // [rsp+38h] [rbp-28h]
  _QWORD v18[4]; // [rsp+40h] [rbp-20h] BYREF
  struct ISyncStatusCacheEntry *v19; // [rsp+A0h] [rbp+40h] BYREF
  struct ISyncStatusCacheEntry *v20; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v21; // [rsp+B0h] [rbp+50h] BYREF

  memset(v18, 0, sizeof(v18));
  v2 = 0LL;
  v20 = 0LL;
  v3 = -2147023436;
  Microsoft::WRL::Wrappers::Mutex::Lock((char *)this + 160, &v16, 500LL);
  if ( (unsigned __int8)Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v16) )
  {
    v3 = CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_EnsureCapacity(
           v18,
           8LL);
    if ( v3 >= 0 )
    {
      v4 = 0LL;
      do
      {
        if ( v4 >= *((_QWORD *)this + 12) )
          break;
        v19 = *(struct ISyncStatusCacheEntry **)(*((_QWORD *)this + 11) + 8 * v4);
        v5 = v19;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v19);
        v6 = *(bool (__fastcall **)(Windows::Shell::SyncStatus::CCacheEntry *__hidden, struct ISyncStatusCacheEntry *))(*(_QWORD *)v5 + 128LL);
        if ( v6 == Windows::Shell::SyncStatus::CCacheEntry::IsOlderThan )
          IsOlderThan = Windows::Shell::SyncStatus::CCacheEntry::IsOlderThan(v5, v2);
        else
          IsOlderThan = v6(v5, v2);
        if ( IsOlderThan )
        {
          Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::operator=(&v20, &v19);
          v2 = v20;
        }
        v8 = *((_QWORD *)this + 15);
        if ( !v8 )
          v8 = 300000LL;
        v9 = *(bool (__fastcall **)(Windows::Shell::SyncStatus::CCacheEntry *__hidden, unsigned __int64))(*(_QWORD *)v5 + 144LL);
        if ( v9 == Windows::Shell::SyncStatus::CCacheEntry::HasExpired
           ? Windows::Shell::SyncStatus::CCacheEntry::HasExpired(v5, v8)
           : v9(v5, v8) )
        {
          CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::RemoveAt(
            (char *)this + 88,
            v4);
          v3 = AddEntryToArray(v18, &v19);
        }
        else
        {
          ++v4;
        }
        Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v19);
      }
      while ( v3 >= 0 );
      if ( v3 >= 0 )
      {
        v11 = *((_QWORD *)this + 16);
        if ( !v11 )
          v11 = 128LL;
        if ( *((_QWORD *)this + 12) >= v11 )
        {
          WinSqmSetDWORD(0LL, 9623LL, *((unsigned int *)this + 24));
          v19 = v2;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v19);
          v14 = (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,CISyncStatusCacheEntryComparer>::FindEx<CISyncStatusCacheEntryComparer>(
                       (int)this + 88,
                       v13,
                       (unsigned int)&v19,
                       (unsigned int)&v21,
                       0LL) >= 0
             && (int)CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::RemoveAt(
                       (char *)this + 88,
                       v21) >= 0;
          Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v19);
          if ( v14 )
            AddEntryToArray(v18, &v20);
        }
      }
    }
  }
  if ( hMutex && (v16 & 0xFFFFFF7F) == 0 && !ReleaseMutex(hMutex) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    RaiseException(LastError, 1u, 0, 0LL);
    JUMPOUT(0x1801CADEELL);
  }
  Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v20);
  CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::RemoveAll(v18);
  return (unsigned int)v3;
}
