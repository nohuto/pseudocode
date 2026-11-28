/*
 * XREFs of FsLibFreeTelemetryPerfData @ 0x1C0209B68
 * Callers:
 *     NtfsInitializePerVolumeTelemetry @ 0x1C013C71C (NtfsInitializePerVolumeTelemetry.c)
 *     FsLibInitializeTelemetryPerfData @ 0x1C013C934 (FsLibInitializeTelemetryPerfData.c)
 *     NtfsDeletePerVolumeTelemetry @ 0x1C01C555C (NtfsDeletePerVolumeTelemetry.c)
 * Callees:
 *     <none>
 */

void __fastcall FsLibFreeTelemetryPerfData(volatile __int64 *a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  v2 = (void *)_InterlockedExchange64(a1, 0LL);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  v3 = (void *)_InterlockedExchange64(a1 + 1, 0LL);
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  v4 = (void *)_InterlockedExchange64(a1 + 2, 0LL);
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
}
