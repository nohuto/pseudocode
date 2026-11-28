/*
 * XREFs of ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x180098210
 * Callers:
 *     ?EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ @ 0x18009806C (-EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ.c)
 *     ?UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z @ 0x18024AAB0 (-UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z.c)
 *     ?GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z @ 0x18038B6E8 (-GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z.c)
 *     ?GetProgIds@CBrowserRegistryCache@@QEAAJPEBGAEAY11CH@G@Z @ 0x18038B890 (-GetProgIds@CBrowserRegistryCache@@QEAAJPEBGAEAY11CH@G@Z.c)
 *     ?IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z @ 0x18038BAD0 (-IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1800023F0 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x180044620 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_EnumerateBrowserApps@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x18006F218 (-_EnumerateBrowserApps@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800940BC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x180094B70 (-RemoveAll@-$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUBr.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@UBrowserRegistryCacheEntry@@V?$CTPolicyCoTaskMem@UBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x18009842C (-RemoveAndReleaseAll@-$CSimplePointerArray@UBrowserRegistryCacheEntry@@V-$CTPolicyCoTaskMem@UBro.c)
 *     ?GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z @ 0x18009846C (-GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x1800ABF88 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@V-$CSimpleArrayStandardComp.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800B8C8C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CBrowserRegistryCache::EnsureCache(CBrowserRegistryCache *this, char a2)
{
  int BrowserProgIdsFromRegistry; // edi
  int Value; // eax
  int v5; // r14d
  void *v6; // rcx
  unsigned __int64 v7; // rsi
  __int64 v8; // r15
  char *v9; // rbx
  __int64 v10; // rcx
  _QWORD *v11; // rdx
  int v12; // eax
  LPVOID pv; // [rsp+20h] [rbp-50h] BYREF
  __int64 v15; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int64 v16; // [rsp+30h] [rbp-40h]
  __int64 v17; // [rsp+38h] [rbp-38h]
  __int64 v18; // [rsp+40h] [rbp-30h]
  _QWORD v19[4]; // [rsp+48h] [rbp-28h] BYREF

  CCritSecDelayInitBase::Enter(&g_BrowserRegistryCache);
  BrowserProgIdsFromRegistry = 0;
  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS);
  v5 = Value;
  if ( a2 || dword_1805EEA78 != Value )
  {
    v19[0] = ::pv;
    v19[2] = qword_1805EEA90;
    v19[1] = qword_1805EEA88;
    v19[3] = qword_1805EEA98;
    ::pv = 0LL;
    qword_1805EEA90 = 0LL;
    qword_1805EEA88 = 0LL;
    qword_1805EEA98 = 0LL;
    CSimplePointerArray<BrowserRegistryCacheEntry,CTPolicyCoTaskMem<BrowserRegistryCacheEntry>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>>::RemoveAndReleaseAll(&::pv);
    BrowserProgIdsFromRegistry = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                                   (__int64)&::pv,
                                   2uLL);
    if ( BrowserProgIdsFromRegistry >= 0 )
    {
      v15 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      BrowserProgIdsFromRegistry = _EnumerateBrowserApps((struct CSimpleCaseInsensitiveOrdinalStringArray *)&v15);
      v7 = 0LL;
      if ( BrowserProgIdsFromRegistry >= 0 )
      {
        v8 = v15;
        while ( 1 )
        {
          if ( v7 >= v16 )
            goto LABEL_17;
          BrowserProgIdsFromRegistry = CTCoAllocPolicy::Alloc(v6, 1, 0x2A4uLL, &pv);
          if ( BrowserProgIdsFromRegistry >= 0 )
            break;
LABEL_16:
          ++v7;
          if ( BrowserProgIdsFromRegistry < 0 )
            goto LABEL_17;
        }
        v9 = (char *)pv;
        BrowserProgIdsFromRegistry = StringCchCopyW((char *)pv, 260LL, *(char **)(v8 + 8 * v7));
        if ( BrowserProgIdsFromRegistry < 0 )
        {
LABEL_15:
          CoTaskMemFree(v9);
          goto LABEL_16;
        }
        BrowserProgIdsFromRegistry = GetBrowserProgIdsFromRegistry(
                                       (const unsigned __int16 *)v9,
                                       (unsigned __int16 (*)[2][39])(v9 + 520));
        if ( BrowserProgIdsFromRegistry < 0 )
        {
          if ( BrowserProgIdsFromRegistry == -2147024894 )
            BrowserProgIdsFromRegistry = 0;
          goto LABEL_15;
        }
        v10 = qword_1805EEA88;
        BrowserProgIdsFromRegistry = 0;
        if ( qword_1805EEA88 == qword_1805EEA98 )
        {
          BrowserProgIdsFromRegistry = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                                         (__int64)&::pv,
                                         qword_1805EEA88 + 1);
          if ( BrowserProgIdsFromRegistry < 0 )
          {
LABEL_13:
            if ( BrowserProgIdsFromRegistry >= 0 )
            {
              v9 = 0LL;
              pv = 0LL;
            }
            goto LABEL_15;
          }
          v10 = qword_1805EEA88;
        }
        qword_1805EEA88 = v10 + 1;
        v11 = (char *)::pv + 8 * v10;
        if ( v11 )
          *v11 = v9;
        goto LABEL_13;
      }
LABEL_17:
      CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((__int64)&v15);
      CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll(&v15);
      v12 = dword_1805EEA78;
      if ( BrowserProgIdsFromRegistry >= 0 )
        v12 = v5;
      dword_1805EEA78 = v12;
    }
    CSimplePointerArray<BrowserRegistryCacheEntry,CTPolicyCoTaskMem<BrowserRegistryCacheEntry>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>>::RemoveAndReleaseAll(v19);
    CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)v19);
  }
  LeaveCriticalSection(&g_BrowserRegistryCache);
  return (unsigned int)BrowserProgIdsFromRegistry;
}
