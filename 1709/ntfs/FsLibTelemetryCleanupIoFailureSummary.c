/*
 * XREFs of FsLibTelemetryCleanupIoFailureSummary @ 0x1C00E47B4
 * Callers:
 *     NtfsTelemetryPeriodicVolume @ 0x1C00E1868 (NtfsTelemetryPeriodicVolume.c)
 *     NtfsTelemetryPeriodicIoFailureSummary @ 0x1C01F43DC (NtfsTelemetryPeriodicIoFailureSummary.c)
 * Callees:
 *     <none>
 */

void __fastcall FsLibTelemetryCleanupIoFailureSummary(volatile __int64 *a1)
{
  void *v1; // rax

  v1 = (void *)_InterlockedExchange64(a1, 0LL);
  if ( v1 )
    ExFreePoolWithTag(v1, 0);
}
