/*
 * XREFs of ?_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x18000407C
 * Callers:
 *     ?_UpdateItems@CSyncIntegrationManager@@AEAAXXZ @ 0x180003258 (-_UpdateItems@CSyncIntegrationManager@@AEAAXXZ.c)
 *     ?_IsAnyProviderEnabled@CSyncIntegrationManager@@AEBA_NPEBU_GUID@@PEAW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x180003F38 (-_IsAnyProviderEnabled@CSyncIntegrationManager@@AEBA_NPEBU_GUID@@PEAW4SYNCSTATUS_PROVIDER_STATE@.c)
 *     ?Shutdown@CSyncIntegrationManager@@UEAAXXZ @ 0x1804C2B10 (-Shutdown@CSyncIntegrationManager@@UEAAXXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1800023F0 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x180004340 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?GetAt@?$CTSimpleFixedArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@VCISyncStatusProviderInfoComparer@@@@QEBAJ_KAEAV?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@Z @ 0x180004358 (-GetAt@-$CTSimpleFixedArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@VCISyncStatusPro.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180004414 (-InternalRelease@-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSyncIntegrationManager::_GetProviderArray(__int64 a1, _QWORD *a2)
{
  void *v2; // r15
  int v5; // ebx
  DWORD v6; // eax
  char IsLocked; // r12
  unsigned __int64 v8; // rbp
  unsigned __int64 i; // rsi
  __int64 v10; // rdx
  _QWORD *v11; // rdx
  __int64 v12; // rcx
  int LastError; // eax
  DWORD v15; // [rsp+20h] [rbp-38h] BYREF
  void *v16; // [rsp+28h] [rbp-30h]
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(void **)(a1 + 168);
  v5 = -2147023436;
  v6 = WaitForSingleObjectEx(v2, 0x1F4u, 0);
  v16 = v2;
  v15 = v6;
  IsLocked = Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v15);
  if ( IsLocked )
  {
    v8 = *(_QWORD *)(a1 + 64);
    v5 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
           (__int64)a2,
           v8);
    if ( v5 >= 0 )
    {
      for ( i = 0LL; i < v8; ++i )
      {
        v17 = 0LL;
        if ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,CISyncStatusProviderInfoComparer>::GetAt(
                    a1 + 56,
                    i,
                    &v17) >= 0 )
        {
          v10 = a2[1];
          if ( v10 != a2[3]
            || CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                 (__int64)a2,
                 v10 + 1) >= 0 )
          {
            v11 = (_QWORD *)(*a2 + 8 * a2[1]++);
            if ( v11 )
            {
              v12 = v17;
              *v11 = v17;
              if ( v12 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
            }
          }
        }
        Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>::InternalRelease(&v17);
      }
      if ( !a2[1] )
        v5 = -2147023728;
    }
  }
  if ( IsLocked && !ReleaseMutex(v2) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    RaiseException(LastError, 1u, 0, 0LL);
    JUMPOUT(0x180120E7CLL);
  }
  return (unsigned int)v5;
}
