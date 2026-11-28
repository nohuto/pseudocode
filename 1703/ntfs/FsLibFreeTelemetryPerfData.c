/*
 * XREFs of FsLibFreeTelemetryPerfData @ 0x1C021575C
 * Callers:
 *     FsLibInitializeTelemetryPerfData @ 0x1C013420C (FsLibInitializeTelemetryPerfData.c)
 *     FsLibCleanupTelemetryVolumeIoPerfData @ 0x1C015608C (FsLibCleanupTelemetryVolumeIoPerfData.c)
 * Callees:
 *     <none>
 */

void __fastcall FsLibFreeTelemetryPerfData(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
    *(_QWORD *)a1 = 0LL;
  }
  v3 = *(void **)(a1 + 8);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  v4 = *(void **)(a1 + 16);
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_QWORD *)(a1 + 24) = 0LL;
}
