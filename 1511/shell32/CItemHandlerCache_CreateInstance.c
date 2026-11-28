/*
 * XREFs of CItemHandlerCache_CreateInstance @ 0x180380170
 * Callers:
 *     ?CreateItemHandlerCacheThreadProc@@YAKPEAX@Z @ 0x18037E420 (-CreateItemHandlerCacheThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CItemHandlerCache@@QEAA@XZ @ 0x18037E318 (--0CItemHandlerCache@@QEAA@XZ.c)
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
    v6 = (CItemHandlerCache *)DirectUI::HAllocAndZero((DirectUI *)0x58);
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
