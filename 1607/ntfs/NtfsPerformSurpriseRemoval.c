/*
 * XREFs of NtfsPerformSurpriseRemoval @ 0x1C01AA5B8
 * Callers:
 *     NtfsCommonPnp @ 0x1C014209C (NtfsCommonPnp.c)
 * Callees:
 *     NtfsTelemetryGuard @ 0x1C000612C (NtfsTelemetryGuard.c)
 *     NtfsFlushVolume @ 0x1C011A53C (NtfsFlushVolume.c)
 *     NtfsTelemetrySurpriseRemoveEvent @ 0x1C01C6234 (NtfsTelemetrySurpriseRemoveEvent.c)
 *     NtfsPerformDismountOnVcb @ 0x1C02002A8 (NtfsPerformDismountOnVcb.c)
 */

char __fastcall NtfsPerformSurpriseRemoval(_DWORD *Context1, __int64 a2)
{
  char result; // al

  result = NtfsTelemetryGuard(0x200u);
  if ( result )
    result = NtfsTelemetrySurpriseRemoveEvent(a2);
  if ( !*(_DWORD *)(a2 + 268) )
  {
    NtfsFlushVolume(Context1, a2, 14);
    return NtfsPerformDismountOnVcb(Context1, 0LL);
  }
  return result;
}
