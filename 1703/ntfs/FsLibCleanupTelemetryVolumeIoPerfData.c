/*
 * XREFs of FsLibCleanupTelemetryVolumeIoPerfData @ 0x1C015608C
 * Callers:
 *     FsLibInitializeTelemetryVolumeIoPerfData @ 0x1C0134134 (FsLibInitializeTelemetryVolumeIoPerfData.c)
 *     NtfsDeletePerVolumeTelemetry @ 0x1C0155FF8 (NtfsDeletePerVolumeTelemetry.c)
 * Callees:
 *     FsLibFreeTelemetryPerfData @ 0x1C021575C (FsLibFreeTelemetryPerfData.c)
 */

void __fastcall FsLibCleanupTelemetryVolumeIoPerfData(__int64 a1)
{
  unsigned __int16 i; // di

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0; i < *(_WORD *)(a1 + 8); ++i )
      FsLibFreeTelemetryPerfData(*(_QWORD *)a1 + 32LL * i);
    if ( *(_QWORD *)a1 )
    {
      ExFreePoolWithTag(*(PVOID *)a1, 0);
      *(_QWORD *)a1 = 0LL;
    }
  }
}
