/*
 * XREFs of NtfsDeletePerVolumeTelemetry @ 0x1C0133C14
 * Callers:
 *     NtfsDeleteVcb @ 0x1C0133270 (NtfsDeleteVcb.c)
 * Callees:
 *     FsLibCleanupTelemetryVolumeIoPerfData @ 0x1C0133CA8 (FsLibCleanupTelemetryVolumeIoPerfData.c)
 *     FsLibTelemetryResetIoFailureTable @ 0x1C0133D10 (FsLibTelemetryResetIoFailureTable.c)
 */

__int64 __fastcall NtfsDeletePerVolumeTelemetry(_QWORD *a1, __int64 a2, __int64 a3)
{
  volatile __int64 *v3; // rbx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx

  v3 = a1 + 1156;
  FsLibTelemetryResetIoFailureTable(a1 + 1156, a2, a3);
  v5 = (void *)_InterlockedExchange64(v3, 0LL);
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  v6 = (void *)a1[1169];
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
    a1[1169] = 0LL;
  }
  v7 = (void *)a1[1170];
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
    a1[1170] = 0LL;
  }
  if ( a1[1056] )
    _InterlockedDecrement(&dword_1C0083A3C);
  return FsLibCleanupTelemetryVolumeIoPerfData(a1 + 1056);
}
