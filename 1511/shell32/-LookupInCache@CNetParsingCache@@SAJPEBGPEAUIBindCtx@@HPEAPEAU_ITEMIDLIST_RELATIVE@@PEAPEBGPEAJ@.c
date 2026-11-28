/*
 * XREFs of ?LookupInCache@CNetParsingCache@@SAJPEBGPEAUIBindCtx@@HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAPEBGPEAJ@Z @ 0x18032FF94
 * Callers:
 *     ?_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18033275C (-_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEA.c)
 *     ?_ParseUrlName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180332DD4 (-_ParseUrlName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@.c)
 * Callees:
 *     ?_LookupInCache@CNetParsingCache@@AEAAJPEBGPEAUIBindCtx@@HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAPEBGPEAJ@Z @ 0x180331DF8 (-_LookupInCache@CNetParsingCache@@AEAAJPEBGPEAUIBindCtx@@HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAPEBGPE.c)
 */

__int64 __fastcall CNetParsingCache::LookupInCache(
        const unsigned __int16 *a1,
        struct IBindCtx *a2,
        int a3,
        struct _ITEMIDLIST_RELATIVE **a4,
        unsigned __int16 **a5,
        int *a6)
{
  unsigned int v10; // ebx
  CNetParsingCache *v11; // rcx

  *a4 = 0LL;
  *a5 = 0LL;
  v10 = -2147467259;
  *a6 = 0;
  AcquireSRWLockExclusive(&g_srwParsingCacheLock);
  if ( g_npc )
    v10 = CNetParsingCache::_LookupInCache(v11, a1, a2, a3, a4, (const unsigned __int16 **)a5, a6);
  ReleaseSRWLockExclusive(&g_srwParsingCacheLock);
  return v10;
}
