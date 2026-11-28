/*
 * XREFs of NtfsTelemetryPeriodicIoFailureSummary @ 0x1C01F43DC
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00B28D0 (NtfsCheckpointAllVolumesWorker.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0jqzr1tqqqqqqQR9QR9QR9QR9QR9QR9 @ 0x1C004AFA4 (McTemplateK0jqzr1tqqqqqqQR9QR9QR9QR9QR9QR9.c)
 *     FsLibTelemetryCleanupIoFailureSummary @ 0x1C00E47B4 (FsLibTelemetryCleanupIoFailureSummary.c)
 *     NtfsRepairGetVolumeId @ 0x1C01330CC (NtfsRepairGetVolumeId.c)
 *     FsLibTelemetrySummarizeIoFailureTableForEventLog @ 0x1C022575C (FsLibTelemetrySummarizeIoFailureTableForEventLog.c)
 */

void __fastcall NtfsTelemetryPeriodicIoFailureSummary(__int64 a1, __int64 a2)
{
  __int64 v4; // r12
  unsigned __int16 v5; // [rsp+A0h] [rbp-38h] BYREF
  PVOID P; // [rsp+A8h] [rbp-30h]
  char v7; // [rsp+E8h] [rbp+10h] BYREF
  __int64 v8; // [rsp+F0h] [rbp+18h] BYREF
  __int64 v9; // [rsp+F8h] [rbp+20h]

  v7 = 0;
  FsLibTelemetrySummarizeIoFailureTableForEventLog(a2 + 9248, &v8);
  if ( v8 )
  {
    if ( *(_BYTE *)(v8 + 2564) )
    {
      v9 = MEMORY[0xFFFFF78000000014];
      v4 = (MEMORY[0xFFFFF78000000014] - qword_1C0084610) / 10000000;
      NtfsRepairGetVolumeId(a1, a2, 1, (__int64)&v5, &v7);
      if ( (Microsoft_Windows_NtfsEnableBits & 0x10) != 0 )
        McTemplateK0jqzr1tqqqqqqQR9QR9QR9QR9QR9QR9(
          v5 >> 1,
          v8 + 1280,
          v8 + 1024,
          a2 + 7824,
          v5 >> 1,
          (__int64)P,
          BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 240) + 16LL) + 48LL)) & 1,
          v4,
          *(_DWORD *)(v8 + 2568),
          *(_DWORD *)(v8 + 2576),
          *(_DWORD *)(v8 + 2572),
          *(_DWORD *)(v8 + 2580),
          *(_DWORD *)(v8 + 2560),
          v8 + 1536,
          v8 + 2048,
          v8 + 1792,
          v8 + 2304,
          v8 + 1024,
          v8 + 1280);
      if ( v7 )
        ExFreePoolWithTag(P, 0);
    }
    FsLibTelemetryCleanupIoFailureSummary(&v8);
  }
}
