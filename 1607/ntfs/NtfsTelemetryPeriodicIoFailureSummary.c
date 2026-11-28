/*
 * XREFs of NtfsTelemetryPeriodicIoFailureSummary @ 0x1C01C5F0C
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00ACC40 (NtfsCheckpointAllVolumesWorker.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     Template_jqzr1tqqqqqqQR9QR9QR9QR9QR9QR9 @ 0x1C0044EF0 (Template_jqzr1tqqqqqqQR9QR9QR9QR9QR9QR9.c)
 *     FsLibTelemetryCleanupIoFailureSummary @ 0x1C0108058 (FsLibTelemetryCleanupIoFailureSummary.c)
 *     NtfsRepairGetVolumeId @ 0x1C011F3F0 (NtfsRepairGetVolumeId.c)
 *     FsLibTelemetrySummarizeIoFailureTableForEventLog @ 0x1C020A304 (FsLibTelemetrySummarizeIoFailureTableForEventLog.c)
 */

void __fastcall NtfsTelemetryPeriodicIoFailureSummary(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rbp
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // kr18_8
  int *v8; // rdi
  _BYTE v9[48]; // [rsp+110h] [rbp+110h] BYREF

  v2 = (unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL;
  *(_BYTE *)((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) = 0;
  FsLibTelemetrySummarizeIoFailureTableForEventLog(a2 + 9312, ((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
  v5 = *(_QWORD *)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
  if ( v5 )
  {
    if ( *(_BYTE *)(v5 + 2564) )
    {
      v6 = MEMORY[0xFFFFF78000000014];
      *(_QWORD *)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = MEMORY[0xFFFFF78000000014];
      v7 = v6 - qword_1C0079270;
      NtfsRepairGetVolumeId(a1, a2, 1, v2 + 24, (_BYTE *)((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL));
      if ( (Microsoft_Windows_NtfsEnableBits & 0x10) != 0 )
      {
        v8 = *(int **)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
        Template_jqzr1tqqqqqqQR9QR9QR9QR9QR9QR9(
          (__int64)(v8 + 256),
          (__int64)(v8 + 576),
          (__int64)(v8 + 448),
          a2 + 7824,
          *(unsigned __int16 *)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) >> 1,
          *(_QWORD *)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20),
          BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 240) + 16LL) + 48LL)) & 1,
          v7 / 10000000,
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
      }
      if ( *(_BYTE *)v2 )
        ExFreePoolWithTag(*(PVOID *)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20), 0);
    }
    FsLibTelemetryCleanupIoFailureSummary((volatile __int64 *)(v2 + 8));
  }
}
