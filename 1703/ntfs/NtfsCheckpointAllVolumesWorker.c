/*
 * XREFs of NtfsCheckpointAllVolumesWorker @ 0x1C00B1470
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsTelemetryGuard @ 0x1C00122D0 (NtfsTelemetryGuard.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCheckpointTimerWork @ 0x1C00AF2E0 (TxfCheckpointTimerWork.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CB3E0 (NtfsCommitCurrentTransaction.c)
 *     NtfsCheckpointVolume @ 0x1C00D2024 (NtfsCheckpointVolume.c)
 *     NtfsTelemetrySendVolumePerfData @ 0x1C010839C (NtfsTelemetrySendVolumePerfData.c)
 *     NtfsTelemetryPeriodicVolume @ 0x1C010905C (NtfsTelemetryPeriodicVolume.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C010A2F4 (NtfsTelemetryVolumeInfo.c)
 *     NtfsPostSpecial @ 0x1C013CAB8 (NtfsPostSpecial.c)
 *     NtfsTelemetryPeriodicIoFailureSummary @ 0x1C01E2898 (NtfsTelemetryPeriodicIoFailureSummary.c)
 */

char __fastcall NtfsCheckpointAllVolumesWorker(_DWORD *Context1, __int64 a2, _BYTE *a3)
{
  int v6; // eax
  __int64 v7; // rbx

  v6 = *(_DWORD *)(a2 + 4);
  if ( (v6 & 1) != 0 )
  {
    LOBYTE(v6) = NtfsTelemetryGuard(0x800u);
    if ( (_BYTE)v6 )
      LOBYTE(v6) = NtfsTelemetrySendVolumePerfData(Context1, a2);
    if ( byte_1C007F5E1 )
    {
      LOBYTE(v6) = NtfsTelemetryGuard(0x800u);
      if ( (_BYTE)v6 )
        LOBYTE(v6) = NtfsTelemetryPeriodicIoFailureSummary(Context1, a2);
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
    {
      v7 = MEMORY[0xFFFFF78000000014];
      if ( (*(_DWORD *)(a2 + 24) & 0x10) == 0 && MEMORY[0xFFFFF78000000014] - 864000000000LL > *(_QWORD *)(a2 + 8368) )
      {
        NtfsPostSpecial((_DWORD)Context1, a2, (unsigned int)NtfsDiskSpaceUsageWorker, 0, 23);
        *(_QWORD *)(a2 + 8368) = v7;
      }
      if ( byte_1C007F5E0 )
      {
        if ( NtfsTelemetryGuard(0x800u) )
          NtfsTelemetryPeriodicVolume(a2);
        if ( NtfsTelemetryGuard(0x800u) )
          NtfsTelemetryVolumeInfo(Context1, a2);
      }
      Context1[3] &= ~0x4000000u;
      NtfsCheckpointVolume(Context1, 0, 0, NtfsLarge0.QuadPart);
      if ( (*(_DWORD *)(a2 + 536) & 0x24) == 0 || (Context1[3] & 0x4000000) != 0 )
        *a3 = 1;
      NtfsCommitCurrentTransaction(Context1);
      if ( !TxfSkipStart && (dword_1C007F1D0 & 0x1000000) == 0 && (*(_DWORD *)(a2 + 24) & 0x40000) == 0 )
        TxfCheckpointTimerWork(a2);
      LOBYTE(v6) = NtfsPurgeFileRecordCache((__int64)Context1);
    }
  }
  return v6;
}
