/*
 * XREFs of CItemHandlerCache_CreateInstance @ 0x1803DC720
 * Callers:
 *     ?CreateItemHandlerCacheThreadProc@@YAKPEAX@Z @ 0x1803DAB30 (-CreateItemHandlerCacheThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CItemHandlerCache@@QEAA@XZ @ 0x1803DA958 (--0CItemHandlerCache@@QEAA@XZ.c)
 */

HRESULT __fastcall CItemHandlerCache_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  CItemHandlerCache *v4; // rcx
  CItemHandlerCache *v6; // rax

  *a3 = 0LL;
  v4 = g_pItemHandlerCache;
  if ( g_pItemHandlerCache )
    return QISearch(v4, &`CItemHandlerCache::QueryInterface'::`2'::qit, a2, a3);
  AcquireSRWLockExclusive(&g_srwItemHandlerCacheLock);
  if ( !g_pItemHandlerCache )
  {
    v6 = (CItemHandlerCache *)operator new((DirectUI *)0x58, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v6 )
      g_pItemHandlerCache = CItemHandlerCache::CItemHandlerCache(v6);
    else
      g_pItemHandlerCache = 0LL;
  }
  ReleaseSRWLockExclusive(&g_srwItemHandlerCacheLock);
  v4 = g_pItemHandlerCache;
  if ( g_pItemHandlerCache )
    return QISearch(v4, &`CItemHandlerCache::QueryInterface'::`2'::qit, a2, a3);
  else
    return -2147024882;
}
