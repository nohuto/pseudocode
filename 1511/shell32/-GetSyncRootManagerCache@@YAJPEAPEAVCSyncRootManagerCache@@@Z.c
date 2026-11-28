/*
 * XREFs of ?GetSyncRootManagerCache@@YAJPEAPEAVCSyncRootManagerCache@@@Z @ 0x1803F5B20
 * Callers:
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x18021DA4C (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall GetSyncRootManagerCache(struct CSyncRootManagerCache **a1)
{
  unsigned int v2; // edi
  CSyncRootManagerCache *v3; // rbx
  RTL_SRWLOCK *v4; // rax

  *a1 = 0LL;
  v2 = -2147023781;
  if ( !g_bProcessShutdown )
  {
    v2 = 0;
    EnterCriticalSection(&g_csGlobalCachedObject);
    v3 = g_pSyncRootManagerCache;
    if ( g_pSyncRootManagerCache )
      goto LABEL_8;
    v4 = (RTL_SRWLOCK *)operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&std::nothrow);
    v3 = (CSyncRootManagerCache *)v4;
    if ( v4 )
    {
      HIDWORD(v4->Ptr) = -1;
      LODWORD(v4->Ptr) = 1;
      v4[2].Ptr = 0LL;
      v4[3].Ptr = 0LL;
      v4[4].Ptr = 0LL;
      v4[5].Ptr = 0LL;
      v4[6].Ptr = 0LL;
      InitializeSRWLock(v4 + 1);
    }
    else
    {
      v3 = 0LL;
    }
    g_pSyncRootManagerCache = v3;
    if ( v3 )
    {
LABEL_8:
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
