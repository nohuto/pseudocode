/*
 * XREFs of RssMaximumInitialProcessors @ 0x1C01853A8
 * Callers:
 *     RssRunLoadDistribution @ 0x1C0207CE0 (RssRunLoadDistribution.c)
 *     RssResetInitialStateHelper @ 0x1C02091B8 (RssResetInitialStateHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RssMaximumInitialProcessors(__int64 a1)
{
  int v2; // ecx

  if ( *(_DWORD *)(a1 + 152) != 5 )
    return *(unsigned __int8 *)(a1 + 161);
  v2 = *(_DWORD *)(a1 + 132) - 1;
  if ( !v2 )
    return 1LL;
  if ( v2 == 1 )
    return 2LL;
  return 0LL;
}
