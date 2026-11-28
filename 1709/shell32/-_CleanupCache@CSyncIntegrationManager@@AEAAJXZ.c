/*
 * XREFs of ?_CleanupCache@CSyncIntegrationManager@@AEAAJXZ @ 0x18000F73C
 * Callers:
 *     ?_CommitProviderList@CSyncIntegrationManager@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x18000FC14 (-_CommitProviderList@CSyncIntegrationManager@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UISyncStatusPr.c)
 *     ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x18001003C (-_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagprop.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x18000E3D8 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ @ 0x180010C8C (-InternalRelease@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180010CC8 (--4-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _AddEntryToArray @ 0x180011EFC (_AddEntryToArray.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x180018090 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPol.c)
 *     ??$FindEx@VCISyncStatusCacheEntryComparer@@@?$CTSimpleFixedArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@VCISyncStatusCacheEntryComparer@@@@QEBAJAEBVCISyncStatusCacheEntryComparer@@AEBV?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@PEA_K_K@Z @ 0x18001B238 (--$FindEx@VCISyncStatusCacheEntryComparer@@@-$CTSimpleFixedArray@V-$ComPtr@UISyncStatusCacheEntr.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180061810 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1804C4D30 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPoli.c)
 */

__int64 __fastcall CSyncIntegrationManager::_CleanupCache(CSyncIntegrationManager *this)
{
  void *v1; // r12
  __int64 v3; // rbx
  int v4; // esi
  DWORD v5; // eax
  DWORD v6; // r13d
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // rax
  __int64 v10; // rdi
  __int64 v11; // rdx
  int v12; // edx
  int v13; // ebx
  int LastError; // eax
  _QWORD v15[4]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+90h] [rbp+40h] BYREF
  __int64 v17; // [rsp+98h] [rbp+48h] BYREF
  __int64 v18; // [rsp+A0h] [rbp+50h] BYREF

  v1 = (void *)*((_QWORD *)this + 23);
  memset(v15, 0, sizeof(v15));
  v3 = 0LL;
  v17 = 0LL;
  v4 = -2147023436;
  v5 = WaitForSingleObjectEx(v1, 0x1F4u, 0);
  v6 = v5;
  if ( v1 )
  {
    if ( (v5 & 0xFFFFFF7F) == 0 )
    {
      v4 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
             (__int64)v15,
             8uLL);
      if ( v4 >= 0 )
      {
        v7 = 0LL;
        do
        {
          if ( v7 >= *((_QWORD *)this + 14) )
            break;
          v16 = *(_QWORD *)(*((_QWORD *)this + 13) + 8 * v7);
          v10 = v16;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v16);
          if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 128LL))(v10, v3) )
          {
            Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::operator=(&v17, &v16);
            v3 = v17;
          }
          v11 = *((_QWORD *)this + 17);
          if ( !v11 )
            v11 = 300000LL;
          if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 144LL))(v10, v11) )
          {
            CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::RemoveAt(
              (char *)this + 104,
              v7);
            v4 = AddEntryToArray(v15, &v16);
          }
          else
          {
            ++v7;
          }
          Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v16);
        }
        while ( v4 >= 0 );
        if ( v4 >= 0 )
        {
          v8 = *((_QWORD *)this + 18);
          if ( !v8 )
            v8 = 128LL;
          if ( *((_QWORD *)this + 14) >= v8 )
          {
            WinSqmSetDWORD(0LL, 9623LL, *((unsigned int *)this + 28));
            v16 = v3;
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v16);
            v13 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,CISyncStatusCacheEntryComparer>::FindEx<CISyncStatusCacheEntryComparer>(
                    (int)this + 104,
                    v12,
                    (unsigned int)&v16,
                    (unsigned int)&v18,
                    0LL);
            if ( v13 >= 0 )
              v13 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::RemoveAt(
                      (char *)this + 104,
                      v18);
            Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v16);
            if ( v13 >= 0 )
              AddEntryToArray(v15, &v17);
          }
        }
      }
    }
    if ( (v6 & 0xFFFFFF7F) == 0 && !ReleaseMutex(v1) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      RaiseException(LastError, 1u, 0, 0LL);
      JUMPOUT(0x180146923LL);
    }
  }
  Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v17);
  CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::RemoveAll(v15);
  return (unsigned int)v4;
}
