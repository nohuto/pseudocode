/*
 * XREFs of HIDSM_CompletingPnPEventOnSurpriseRemove @ 0x1C0014910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HIDSM_CompletingPnPEventOnSurpriseRemove(__int64 a1)
{
  KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 960) + 1688LL), 0, 0);
  return 2013LL;
}
