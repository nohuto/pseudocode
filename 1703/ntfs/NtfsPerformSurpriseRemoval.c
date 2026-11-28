/*
 * XREFs of NtfsPerformSurpriseRemoval @ 0x1C01C8C2C
 * Callers:
 *     NtfsCommonPnp @ 0x1C0138874 (NtfsCommonPnp.c)
 * Callees:
 *     NtfsTelemetryGuard @ 0x1C00122D0 (NtfsTelemetryGuard.c)
 *     NtfsFlushVolume @ 0x1C00BFD30 (NtfsFlushVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0158D04 (NtfsPerformDismountOnVcb.c)
 *     NtfsTelemetrySurpriseRemoveEvent @ 0x1C01E2C7C (NtfsTelemetrySurpriseRemoveEvent.c)
 */

void __fastcall NtfsPerformSurpriseRemoval(_QWORD *Context1, __int64 a2)
{
  if ( NtfsTelemetryGuard(0x200u) )
    NtfsTelemetrySurpriseRemoveEvent(a2);
  if ( !*(_DWORD *)(a2 + 268) )
  {
    NtfsFlushVolume((__int64)Context1, (_QWORD *)a2, 14LL);
    NtfsPerformDismountOnVcb(Context1, a2, 1, 0, 0LL);
  }
}
