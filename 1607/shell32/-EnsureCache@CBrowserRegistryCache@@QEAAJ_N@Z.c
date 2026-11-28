/*
 * XREFs of ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x18003F754
 * Callers:
 *     ?EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ @ 0x18003F5F8 (-EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ.c)
 *     ?UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z @ 0x1802FA9E0 (-UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z.c)
 *     ?GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z @ 0x18041C0B0 (-GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z.c)
 *     ?GetProgIds@CBrowserRegistryCache@@QEAAJPEBGAEAY11CH@G@Z @ 0x18041C260 (-GetProgIds@CBrowserRegistryCache@@QEAAJPEBGAEAY11CH@G@Z.c)
 *     ?IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z @ 0x18041C4A4 (-IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVElement@DirectUI@@@@@@QEAAJ_K0@Z @ 0x1800364DC (-_EnsureCapacity@-$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVEleme.c)
 *     ?_EnumerateBrowserApps@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x18003FD4C (-_EnumerateBrowserApps@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z.c)
 *     ?GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z @ 0x180040260 (-GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@UBrowserRegistryCacheEntry@@V?$CTPolicyCoTaskMem@UBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x1800403F4 (-RemoveAndReleaseAll@-$CSimplePointerArray@UBrowserRegistryCacheEntry@@V-$CTPolicyCoTaskMem@UBro.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x18004043C (-RemoveAll@-$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUBr.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800ADA80 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010896C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CBrowserRegistryCache::EnsureCache(CBrowserRegistryCache *this, char a2)
{
  int v3; // edi
  int Value; // eax
  int v5; // r15d
  int v6; // eax
  void *v7; // rcx
  __int64 v8; // r12
  unsigned __int64 v9; // rsi
  char *v10; // rbx
  int BrowserProgIdsFromRegistry; // eax
  __int64 v12; // rcx
  _QWORD *v13; // rdx
  unsigned __int64 i; // rbx
  int v15; // eax
  LPVOID pv; // [rsp+20h] [rbp-50h] BYREF
  __int64 v18; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int64 v19; // [rsp+30h] [rbp-40h]
  __int64 v20; // [rsp+38h] [rbp-38h]
  __int64 v21; // [rsp+40h] [rbp-30h]
  _QWORD v22[4]; // [rsp+48h] [rbp-28h] BYREF

  CCritSecDelayInitBase::Enter(&g_BrowserRegistryCache);
  v3 = 0;
  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS);
  v5 = Value;
  if ( a2 || dword_1806BD4E8 != Value )
  {
    v22[0] = qword_1806BD4F0;
    v22[2] = qword_1806BD500;
    v22[1] = qword_1806BD4F8;
    v22[3] = qword_1806BD508;
    qword_1806BD4F0 = 0LL;
    qword_1806BD500 = 0LL;
    qword_1806BD4F8 = 0LL;
    qword_1806BD508 = 0LL;
    CSimplePointerArray<BrowserRegistryCacheEntry,CTPolicyCoTaskMem<BrowserRegistryCacheEntry>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>>::RemoveAndReleaseAll(&qword_1806BD4F0);
    v3 = CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_EnsureCapacity(
           (__int64)&qword_1806BD4F0,
           2uLL);
    if ( v3 >= 0 )
    {
      v18 = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      v6 = _EnumerateBrowserApps((struct CSimpleCaseInsensitiveOrdinalStringArray *)&v18);
      v8 = v18;
      v3 = v6;
      v9 = 0LL;
      if ( v6 >= 0 )
      {
        while ( 1 )
        {
          if ( v9 >= v19 )
            goto LABEL_16;
          v3 = CTCoAllocPolicy::Alloc(v7, 1u, 0x2A4uLL, &pv);
          if ( v3 >= 0 )
            break;
LABEL_15:
          ++v9;
          if ( v3 < 0 )
            goto LABEL_16;
        }
        v10 = (char *)pv;
        v3 = StringCchCopyW((unsigned __int16 *)pv, 0x104uLL, *(const unsigned __int16 **)(v8 + 8 * v9));
        if ( v3 < 0 )
        {
LABEL_14:
          CoTaskMemFree(v10);
          goto LABEL_15;
        }
        BrowserProgIdsFromRegistry = GetBrowserProgIdsFromRegistry(
                                       (const unsigned __int16 *)v10,
                                       (unsigned __int16 (*)[2][39])(v10 + 520));
        v3 = BrowserProgIdsFromRegistry;
        if ( BrowserProgIdsFromRegistry < 0 )
        {
          if ( BrowserProgIdsFromRegistry == -2147024894 )
            v3 = 0;
          goto LABEL_14;
        }
        v12 = qword_1806BD4F8;
        v3 = 0;
        if ( qword_1806BD4F8 == qword_1806BD508 )
        {
          v3 = CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_EnsureCapacity(
                 (__int64)&qword_1806BD4F0,
                 qword_1806BD4F8 + 1);
          if ( v3 < 0 )
          {
LABEL_12:
            if ( v3 >= 0 )
            {
              v10 = 0LL;
              pv = 0LL;
            }
            goto LABEL_14;
          }
          v12 = qword_1806BD4F8;
        }
        qword_1806BD4F8 = v12 + 1;
        v13 = (char *)qword_1806BD4F0 + 8 * v12;
        if ( v13 )
          *v13 = v10;
        goto LABEL_12;
      }
LABEL_16:
      for ( i = 0LL; i < v19; ++i )
        CoTaskMemFree(*(LPVOID *)(v8 + 8 * i));
      CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll(&v18);
      CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll(&v18);
      v15 = dword_1806BD4E8;
      if ( v3 >= 0 )
        v15 = v5;
      dword_1806BD4E8 = v15;
    }
    CSimplePointerArray<BrowserRegistryCacheEntry,CTPolicyCoTaskMem<BrowserRegistryCacheEntry>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>>::RemoveAndReleaseAll(v22);
    CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll(v22);
  }
  LeaveCriticalSection(&g_BrowserRegistryCache);
  return (unsigned int)v3;
}
