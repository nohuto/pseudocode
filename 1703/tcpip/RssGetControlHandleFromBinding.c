/*
 * XREFs of RssGetControlHandleFromBinding @ 0x1C00837A0
 * Callers:
 *     RssRefreshLinkState @ 0x1C0203C58 (RssRefreshLinkState.c)
 *     RssRefreshPortPresence @ 0x1C020EECC (RssRefreshPortPresence.c)
 *     RssUpdateAdapter @ 0x1C022D180 (RssUpdateAdapter.c)
 *     RssRunLoadDistribution @ 0x1C022DD40 (RssRunLoadDistribution.c)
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
