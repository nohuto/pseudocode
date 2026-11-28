/*
 * XREFs of NtfsCheckpointAllVolumesWorker @ 0x1C00982A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsTelemetryGuard @ 0x1C0001E8C (NtfsTelemetryGuard.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EAEC (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTelemetryPeriodicVolume @ 0x1C0094078 (NtfsTelemetryPeriodicVolume.c)
 *     NtfsTelemetrySendVolumePerfData @ 0x1C0098468 (NtfsTelemetrySendVolumePerfData.c)
 *     TxfCheckpointTimerWork @ 0x1C0098F28 (TxfCheckpointTimerWork.c)
 *     NtfsCheckpointVolume @ 0x1C00ABC20 (NtfsCheckpointVolume.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00C9F10 (NtfsCommitCurrentTransaction.c)
 *     NtfsPostSpecial @ 0x1C0124F60 (NtfsPostSpecial.c)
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
      LOBYTE(v6) = NtfsTelemetrySendVolumePerfData(a2);
    if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
    {
      v7 = MEMORY[0xFFFFF78000000014];
      if ( (*(_DWORD *)(a2 + 24) & 0x10) == 0 && MEMORY[0xFFFFF78000000014] - 864000000000LL > *(_QWORD *)(a2 + 8280) )
      {
        NtfsPostSpecial((_DWORD)Context1, a2, (unsigned int)NtfsDiskSpaceUsageWorker, 0, 24);
        *(_QWORD *)(a2 + 8280) = v7;
      }
      if ( byte_1C0074338 && NtfsTelemetryGuard(0x800u) )
        NtfsTelemetryPeriodicVolume((__int64)Context1, a2);
      Context1[3] &= ~0x4000000u;
      NtfsCheckpointVolume(Context1, 0, 0, NtfsLarge0.QuadPart);
      if ( (*(_DWORD *)(a2 + 528) & 0x24) == 0 || (Context1[3] & 0x4000000) != 0 )
        *a3 = 1;
      NtfsCommitCurrentTransaction(Context1);
      if ( !TxfSkipStart && (dword_1C0073F50 & 0x1000000) == 0 && (*(_DWORD *)(a2 + 24) & 0x80000) == 0 )
        TxfCheckpointTimerWork(a2);
      LOBYTE(v6) = NtfsPurgeFileRecordCache((__int64)Context1);
    }
  }
  return v6;
}
