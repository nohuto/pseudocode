/*
 * XREFs of NtfsCheckpointAllVolumesWorker @ 0x1C00B28D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsTelemetryGuard @ 0x1C0007D48 (NtfsTelemetryGuard.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTelemetrySendVolumePerfData @ 0x1C00B1480 (NtfsTelemetrySendVolumePerfData.c)
 *     TxfCheckpointTimerWork @ 0x1C00B1A48 (TxfCheckpointTimerWork.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D7C10 (NtfsCommitCurrentTransaction.c)
 *     NtfsTelemetryPeriodicVolume @ 0x1C00E1868 (NtfsTelemetryPeriodicVolume.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C00E3080 (NtfsTelemetryVolumeInfo.c)
 *     NtfsCheckpointVolume @ 0x1C0104820 (NtfsCheckpointVolume.c)
 *     NtfsPostSpecial @ 0x1C0152A8C (NtfsPostSpecial.c)
 *     NtfsTelemetryPeriodicIoFailureSummary @ 0x1C01F43DC (NtfsTelemetryPeriodicIoFailureSummary.c)
 */

char __fastcall NtfsCheckpointAllVolumesWorker(__int64 a1, __int64 a2, _BYTE *a3)
{
  int v6; // eax
  int v7; // r8d
  __int64 v8; // rbx

  v6 = *(_DWORD *)(a2 + 4);
  if ( (v6 & 1) != 0 )
  {
    LOBYTE(v6) = NtfsTelemetryGuard(0x800u);
    if ( (_BYTE)v6 )
      LOBYTE(v6) = NtfsTelemetrySendVolumePerfData(a1, a2, v7);
    if ( byte_1C0084621 )
    {
      LOBYTE(v6) = NtfsTelemetryGuard(0x800u);
      if ( (_BYTE)v6 )
        LOBYTE(v6) = NtfsTelemetryPeriodicIoFailureSummary(a1, a2);
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
    {
      v8 = MEMORY[0xFFFFF78000000014];
      if ( (*(_DWORD *)(a2 + 24) & 0x10) == 0 && MEMORY[0xFFFFF78000000014] - 864000000000LL > *(_QWORD *)(a2 + 8304) )
      {
        NtfsPostSpecial(a1, a2, (unsigned int)NtfsDiskSpaceUsageWorker, 0, 23);
        *(_QWORD *)(a2 + 8304) = v8;
      }
      if ( byte_1C0084620 )
      {
        if ( NtfsTelemetryGuard(0x800u) )
          NtfsTelemetryPeriodicVolume(a2);
        if ( NtfsTelemetryGuard(0x800u) )
          NtfsTelemetryVolumeInfo(a1, a2);
      }
      *(_DWORD *)(a1 + 12) &= ~0x4000000u;
      NtfsCheckpointVolume(a1, a2, 0, 0, 0, 0, NtfsLarge0.QuadPart);
      if ( (*(_DWORD *)(a2 + 536) & 0x24) == 0 || (*(_DWORD *)(a1 + 12) & 0x4000000) != 0 )
        *a3 = 1;
      NtfsCommitCurrentTransaction(a1);
      if ( !TxfSkipStart && (dword_1C00841F0 & 0x1000000) == 0 && (*(_DWORD *)(a2 + 24) & 0x40000) == 0 )
        TxfCheckpointTimerWork(a2);
      LOBYTE(v6) = NtfsPurgeFileRecordCache(a1);
    }
  }
  return v6;
}
