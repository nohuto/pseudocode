/*
 * XREFs of ?GetSyncRootManagerCache@@YAJPEAPEAVCSyncRootManagerCache@@@Z @ 0x180041180
 * Callers:
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x18003F854 (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 *     ?GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x18003F990 (-GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGP.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall GetSyncRootManagerCache(struct CSyncRootManagerCache **a1)
{
  unsigned int v1; // ebx
  bool v3; // zf
  CSyncRootManagerCache *v4; // rsi
  RTL_SRWLOCK *v6; // rax

  v1 = 0;
  v3 = g_bProcessShutdown == 0;
  *a1 = 0LL;
  if ( v3 )
  {
    EnterCriticalSection(&g_csGlobalCachedObject);
    v4 = g_pSyncRootManagerCache;
    if ( !g_pSyncRootManagerCache )
    {
      v6 = (RTL_SRWLOCK *)operator new(0x38uLL, (const struct std::nothrow_t *)&TLV::nothrow);
      v4 = (CSyncRootManagerCache *)v6;
      if ( !v6 )
      {
        g_pSyncRootManagerCache = 0LL;
        v1 = -2147024882;
        goto LABEL_4;
      }
      LODWORD(v6->Ptr) = 1;
      HIDWORD(v6->Ptr) = -1;
      v6[2].Ptr = 0LL;
      v6[3].Ptr = 0LL;
      v6[4].Ptr = 0LL;
      v6[5].Ptr = 0LL;
      v6[6].Ptr = 0LL;
      InitializeSRWLock(v6 + 1);
      g_pSyncRootManagerCache = v4;
    }
    *a1 = v4;
    _InterlockedIncrement((volatile signed __int32 *)g_pSyncRootManagerCache);
LABEL_4:
    LeaveCriticalSection(&g_csGlobalCachedObject);
    return v1;
  }
  return 2147943515LL;
}
