/*
 * XREFs of ?GetSyncRootManagerCache@@YAJPEAPEAVCSyncRootManagerCache@@@Z @ 0x1800AC850
 * Callers:
 *     ?GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1800AC570 (-GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGP.c)
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x1801A0A84 (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall GetSyncRootManagerCache(struct CSyncRootManagerCache **a1)
{
  unsigned int v2; // edi
  CSyncRootManagerCache *v3; // rbx
  RTL_SRWLOCK *v5; // rax

  *a1 = 0LL;
  v2 = -2147023781;
  if ( !g_bProcessShutdown )
  {
    v2 = 0;
    EnterCriticalSection(&g_csGlobalCachedObject);
    v3 = g_pSyncRootManagerCache;
    if ( g_pSyncRootManagerCache )
      goto LABEL_3;
    v5 = (RTL_SRWLOCK *)operator new(0x38uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v3 = (CSyncRootManagerCache *)v5;
    if ( v5 )
    {
      HIDWORD(v5->Ptr) = -1;
      LODWORD(v5->Ptr) = 1;
      v5[2].Ptr = 0LL;
      v5[3].Ptr = 0LL;
      v5[4].Ptr = 0LL;
      v5[5].Ptr = 0LL;
      v5[6].Ptr = 0LL;
      InitializeSRWLock(v5 + 1);
    }
    else
    {
      v3 = 0LL;
    }
    g_pSyncRootManagerCache = v3;
    if ( v3 )
    {
LABEL_3:
      *a1 = v3;
      _InterlockedIncrement((volatile signed __int32 *)g_pSyncRootManagerCache);
    }
    else
    {
      v2 = -2147024882;
    }
    LeaveCriticalSection(&g_csGlobalCachedObject);
  }
  return v2;
}
