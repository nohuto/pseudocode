/*
 * XREFs of ??1CBrowserRegistryCache@@QEAA@XZ @ 0x1800BCECC
 * Callers:
 *     j_??1CBrowserRegistryCache@@QEAA@XZ @ 0x180187BB0 (j_--1CBrowserRegistryCache@@QEAA@XZ.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x1800B3A00 (-RemoveAll@-$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUBr.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CBrowserRegistryCache::~CBrowserRegistryCache(CBrowserRegistryCache *this)
{
  unsigned __int64 i; // rbx
  BOOL fPending; // [rsp+20h] [rbp-18h] BYREF

  for ( i = 0LL; i < qword_18070C4C8; ++i )
    CoTaskMemFree(*((LPVOID *)pv + i));
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  qword_18070C4C8 = 0LL;
  qword_18070C4D8 = 0LL;
  CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)&pv);
  if ( InitOnceBeginInitialize(&stru_18070C4A8, 1u, &fPending, 0LL) )
    DeleteCriticalSection(&g_BrowserRegistryCache);
  byte_18070C4B0 = 1;
}
