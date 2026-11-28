/*
 * XREFs of NtfsDeletePerVolumeTelemetry @ 0x1C0155FF8
 * Callers:
 *     NtfsDeleteVcb @ 0x1C01558B8 (NtfsDeleteVcb.c)
 * Callees:
 *     FsLibTelemetryResetIoFailureTable @ 0x1C010BA9C (FsLibTelemetryResetIoFailureTable.c)
 */

__int64 __fastcall NtfsDeletePerVolumeTelemetry(_QWORD *a1)
{
  PVOID *v1; // rdi
  void *v3; // rcx
  void *v4; // rcx

  v1 = (PVOID *)(a1 + 1164);
  FsLibTelemetryResetIoFailureTable((__int64)(a1 + 1164));
  if ( *v1 )
  {
    ExFreePoolWithTag(*v1, 0);
    *v1 = 0LL;
  }
  v3 = (void *)a1[1177];
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
    a1[1177] = 0LL;
  }
  v4 = (void *)a1[1178];
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
    a1[1178] = 0LL;
  }
  if ( a1[1064] )
    _InterlockedDecrement(&dword_1C007E9DC);
  return FsLibCleanupTelemetryVolumeIoPerfData(a1 + 1064);
}
