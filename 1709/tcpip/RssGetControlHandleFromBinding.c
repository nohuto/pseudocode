/*
 * XREFs of RssGetControlHandleFromBinding @ 0x1C00A24FC
 * Callers:
 *     RssRefreshPortPresence @ 0x1C0222160 (RssRefreshPortPresence.c)
 *     RssUpdateAdapter @ 0x1C024131C (RssUpdateAdapter.c)
 *     RssRunLoadDistribution @ 0x1C0241DE0 (RssRunLoadDistribution.c)
 * Callees:
 *     <none>
 */

char __fastcall RssGetControlHandleFromBinding(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  if ( a1 )
  {
    if ( ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 40)) )
    {
      if ( a2 )
        *a2 = *(_QWORD *)(a1 + 32);
      *a3 = 0;
      return 1;
    }
    if ( ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 24)) )
    {
      if ( a2 )
        *a2 = *(_QWORD *)(a1 + 16);
      *a3 = 1;
      return 1;
    }
  }
  return 0;
}
