/*
 * XREFs of ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x1800BD074
 * Callers:
 *     ?EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ @ 0x1800BCF60 (-EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ.c)
 *     ?UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z @ 0x1802947D0 (-UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z.c)
 *     ?GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z @ 0x1803F86E4 (-GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z.c)
 *     ?GetProgIds@CBrowserRegistryCache@@QEAAJPEBGAEAY11CH@G@Z @ 0x1803F8868 (-GetProgIds@CBrowserRegistryCache@@QEAAJPEBGAEAY11CH@G@Z.c)
 *     ?IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z @ 0x1803F8AC8 (-IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180008994 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ??$FindEx@VCBrowserRegistryCacheEntryFinder@@@?$CTSimpleFixedArray@PEAUBrowserRegistryCacheEntry@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEBAJAEBVCBrowserRegistryCacheEntryFinder@@AEBQEAUBrowserRegistryCacheEntry@@PEA_K_K@Z @ 0x18001866C (--$FindEx@VCBrowserRegistryCacheEntryFinder@@@-$CTSimpleFixedArray@PEAUBrowserRegistryCacheEntry.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x180070824 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     IsProcessAnExplorer @ 0x1800A6490 (IsProcessAnExplorer.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x1800B3A00 (-RemoveAll@-$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUBr.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x1800BB680 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z @ 0x1800BD314 (-GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z.c)
 *     ?_EnumerateBrowserApps@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1800BD48C (-_EnumerateBrowserApps@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800BD868 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@UBrowserRegistryCacheEntry@@V?$CTPolicyCoTaskMem@UBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x1800BD8A0 (-RemoveAndReleaseAll@-$CSimplePointerArray@UBrowserRegistryCacheEntry@@V-$CTPolicyCoTaskMem@UBro.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E09B4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     AreNewHandlersFound @ 0x18057BDD4 (AreNewHandlersFound.c)
 */

__int64 __fastcall CBrowserRegistryCache::EnsureCache(LPCRITICAL_SECTION lpCriticalSection, char a2)
{
  LPCRITICAL_SECTION v3; // r15
  unsigned __int64 v4; // r13
  char v5; // r12
  char *v6; // rsi
  int Error; // edi
  int Value; // eax
  ULONG_PTR SpinCount; // rbx
  HANDLE *p_LockSemaphore; // r14
  void *v11; // rcx
  __int64 v12; // r15
  ULONG_PTR v13; // r12
  char *v14; // rbx
  int BrowserProgIdsFromRegistry; // eax
  HANDLE v16; // rdx
  _QWORD *v17; // rdx
  void *v18; // rcx
  char v20; // r14
  void *v21; // rcx
  int v22; // eax
  char *v23; // rbx
  _BYTE *v24; // rbx
  LPVOID pv; // [rsp+40h] [rbp-41h] BYREF
  unsigned __int16 *v27; // [rsp+48h] [rbp-39h] BYREF
  void *pData; // [rsp+50h] [rbp-31h] BYREF
  int v29; // [rsp+58h] [rbp-29h]
  ULONG_PTR v30; // [rsp+60h] [rbp-21h]
  __int64 v31; // [rsp+68h] [rbp-19h] BYREF
  __int64 v32; // [rsp+70h] [rbp-11h] BYREF
  unsigned __int64 v33; // [rsp+78h] [rbp-9h]
  __int64 v34; // [rsp+80h] [rbp-1h]
  __int64 v35; // [rsp+88h] [rbp+7h]
  _QWORD v36[4]; // [rsp+90h] [rbp+Fh] BYREF

  v3 = lpCriticalSection;
  pData = lpCriticalSection;
  CCritSecDelayInitBase::Enter(lpCriticalSection);
  v4 = 0LL;
  v5 = 0;
  v6 = 0LL;
  v27 = 0LL;
  Error = 0;
  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS);
  v29 = Value;
  if ( a2 || LODWORD(v3[1].OwningThread) != Value )
  {
    SpinCount = v3[1].SpinCount;
    p_LockSemaphore = &v3[1].LockSemaphore;
    v36[0] = v3[1].LockSemaphore;
    v36[2] = v3[2].DebugInfo;
    v36[1] = v3[1].SpinCount;
    v36[3] = *(_QWORD *)&v3[2].LockCount;
    v30 = SpinCount;
    v3[1].LockSemaphore = 0LL;
    v3[2].DebugInfo = 0LL;
    v3[1].SpinCount = 0LL;
    *(_QWORD *)&v3[2].LockCount = 0LL;
    CSimplePointerArray<BrowserRegistryCacheEntry,CTPolicyCoTaskMem<BrowserRegistryCacheEntry>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>>::RemoveAndReleaseAll(&v3[1].LockSemaphore);
    Error = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
              (__int64)&v3[1].LockSemaphore,
              2uLL);
    if ( Error >= 0 )
    {
      v32 = 0LL;
      v33 = 0LL;
      v34 = 0LL;
      v35 = 0LL;
      Error = _EnumerateBrowserApps((struct CSimpleCaseInsensitiveOrdinalStringArray *)&v32);
      if ( Error >= 0 )
      {
        v12 = v32;
        v13 = SpinCount;
        do
        {
          if ( v4 >= v33 )
            break;
          Error = CTCoAllocPolicy::Alloc(v11, 1u, 0x2A4uLL, &pv);
          if ( Error >= 0 )
          {
            v14 = (char *)pv;
            Error = StringCchCopyW((char *)pv, 260LL, *(char **)(v12 + 8 * v4));
            if ( Error >= 0 )
            {
              BrowserProgIdsFromRegistry = GetBrowserProgIdsFromRegistry(
                                             (const unsigned __int16 *)v14,
                                             (unsigned __int16 (*)[2][39])(v14 + 520));
              Error = BrowserProgIdsFromRegistry;
              if ( BrowserProgIdsFromRegistry < 0 )
              {
                if ( BrowserProgIdsFromRegistry == -2147024894 )
                  Error = 0;
              }
              else
              {
                v16 = p_LockSemaphore[1];
                Error = 0;
                if ( v16 != p_LockSemaphore[3]
                  || (Error = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                                (__int64)p_LockSemaphore,
                                (unsigned __int64)v16 + 1),
                      Error >= 0) )
                {
                  p_LockSemaphore[1] = (char *)p_LockSemaphore[1] + 1;
                  v17 = (char *)*p_LockSemaphore + 8 * ((__int64)p_LockSemaphore[1] - 1);
                  if ( v17 )
                    *v17 = v14;
                }
                if ( Error >= 0 )
                {
                  if ( v13 )
                  {
                    if ( !v6
                      && CTSimpleFixedArray<BrowserRegistryCacheEntry *,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>>::FindEx<CBrowserRegistryCacheEntryFinder>(
                           (CBrowserRegistryCacheEntryFinder *)v36,
                           (__int64)v17,
                           (const struct BrowserRegistryCacheEntry **)&pv,
                           &v31) < 0 )
                    {
                      v22 = CTCoAllocPolicy::Alloc(v21, 1u, 0x2A4uLL, (void **)&v27);
                      v6 = (char *)v27;
                      if ( v22 >= 0 )
                      {
                        v23 = (char *)pv;
                        StringCchCopyW((char *)v27, 260LL, (char *)pv);
                        StringCchCopyW(v6 + 520, 39LL, v23 + 520);
                        StringCchCopyW(v6 + 598, 39LL, v23 + 598);
                      }
                    }
                  }
                  v14 = 0LL;
                  pv = 0LL;
                }
              }
            }
            CoTaskMemFree(v14);
          }
          ++v4;
        }
        while ( Error >= 0 );
        v3 = (LPCRITICAL_SECTION)pData;
        v5 = 0;
        SpinCount = v30;
      }
      CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(&v32);
      CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v32);
      if ( Error >= 0 )
      {
        LODWORD(v3[1].OwningThread) = v29;
        if ( !a2 )
        {
          if ( !SpinCount || (v5 = 1, v3[1].SpinCount <= SpinCount) )
            v5 = 0;
        }
      }
    }
    CSimplePointerArray<BrowserRegistryCacheEntry,CTPolicyCoTaskMem<BrowserRegistryCacheEntry>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>>::RemoveAndReleaseAll(v36);
    CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)v36);
  }
  LeaveCriticalSection(v3);
  if ( (unsigned int)IsProcessAnExplorer() )
  {
    v20 = 0;
    if ( v5 )
      v20 = AreNewHandlersFound();
    if ( v6 || v20 )
    {
      Error = CTCoAllocPolicy::Alloc(v18, 1u, 0x20AuLL, &pData);
      if ( Error >= 0 )
      {
        v24 = pData;
        if ( v6 )
          StringCchCopyW((char *)pData, 260LL, v6);
        v24[520] = v20;
        if ( SHCreateThread(CBrowserRegistryCache::_s_LaunchNewBrowserToastThreadProc, v24, 8u, 0LL) )
        {
          Error = 0;
        }
        else
        {
          Error = ResultFromKnownLastError();
          if ( Error < 0 )
          {
LABEL_50:
            CoTaskMemFree(v24);
            goto LABEL_25;
          }
        }
        v24 = 0LL;
        goto LABEL_50;
      }
    }
  }
LABEL_25:
  CoTaskMemFree(v6);
  return (unsigned int)Error;
}
