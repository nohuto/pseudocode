/*
 * XREFs of NtfsTelemetryPeriodicIoFailureSummary @ 0x1C01E2898
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00B1470 (NtfsCheckpointAllVolumesWorker.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     Template_jqzr1tqqqqqqQR9QR9QR9QR9QR9QR9 @ 0x1C004793C (Template_jqzr1tqqqqqqQR9QR9QR9QR9QR9QR9.c)
 *     FsLibTelemetryCleanupIoFailureSummary @ 0x1C010B9AC (FsLibTelemetryCleanupIoFailureSummary.c)
 *     NtfsRepairGetVolumeId @ 0x1C011E034 (NtfsRepairGetVolumeId.c)
 *     FsLibTelemetrySummarizeIoFailureTableForEventLog @ 0x1C0215D50 (FsLibTelemetrySummarizeIoFailureTableForEventLog.c)
 */

void __fastcall NtfsTelemetryPeriodicIoFailureSummary(__int64 a1, __int64 a2)
{
  __int64 v4; // r12
  unsigned __int16 v5; // [rsp+A0h] [rbp-38h] BYREF
  PVOID P; // [rsp+A8h] [rbp-30h]
  char v7; // [rsp+E8h] [rbp+10h] BYREF
  _DWORD *v8; // [rsp+F0h] [rbp+18h] BYREF
  __int64 v9; // [rsp+F8h] [rbp+20h]

  v7 = 0;
  FsLibTelemetrySummarizeIoFailureTableForEventLog(a2 + 9312, &v8);
  if ( v8 )
  {
    if ( *((_BYTE *)v8 + 2564) )
    {
      v9 = MEMORY[0xFFFFF78000000014];
      v4 = (MEMORY[0xFFFFF78000000014] - qword_1C007F5D0) / 10000000;
      NtfsRepairGetVolumeId(a1, a2, 1, (__int64)&v5, &v7);
      if ( (Microsoft_Windows_NtfsEnableBits & 0x10) != 0 )
        Template_jqzr1tqqqqqqQR9QR9QR9QR9QR9QR9(
          v5 >> 1,
          (__int64)(v8 + 320),
          (__int64)(v8 + 256),
          a2 + 7888,
          v5 >> 1,
          (__int64)P,
          BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 240) + 16LL) + 48LL)) & 1,
          v4,
          v8[642],
          v8[644],
          v8[643],
          v8[645],
          v8[640],
          (__int64)(v8 + 384),
          (__int64)(v8 + 512),
          (__int64)(v8 + 448),
          (__int64)(v8 + 576),
          (__int64)(v8 + 256),
          (__int64)(v8 + 320));
      if ( v7 )
        ExFreePoolWithTag(P, 0);
    }
    FsLibTelemetryCleanupIoFailureSummary((void **)&v8);
  }
}
