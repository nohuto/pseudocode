/*
 * XREFs of NtfsDeletePerVolumeTelemetry @ 0x1C01C555C
 * Callers:
 *     NtfsDeleteVcb @ 0x1C01C4DB0 (NtfsDeleteVcb.c)
 * Callees:
 *     FsLibTelemetryResetIoFailureTable @ 0x1C0108138 (FsLibTelemetryResetIoFailureTable.c)
 *     FsLibFreeTelemetryPerfData @ 0x1C0209B68 (FsLibFreeTelemetryPerfData.c)
 */

__int64 __fastcall NtfsDeletePerVolumeTelemetry(_QWORD *a1)
{
  volatile __int64 *v1; // rbx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  v1 = a1 + 1164;
  FsLibTelemetryResetIoFailureTable((__int64)(a1 + 1164));
  v3 = (void *)_InterlockedExchange64(v1, 0LL);
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  v4 = (void *)a1[1177];
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
    a1[1177] = 0LL;
  }
  v5 = (void *)a1[1178];
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
    a1[1178] = 0LL;
  }
  if ( a1[1056] )
    _InterlockedDecrement(&dword_1C007941C);
  FsLibFreeTelemetryPerfData(a1 + 1056);
  FsLibFreeTelemetryPerfData(a1 + 1059);
  return FsLibFreeTelemetryPerfData(a1 + 1062);
}
