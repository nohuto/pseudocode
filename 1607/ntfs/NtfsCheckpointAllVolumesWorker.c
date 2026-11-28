/*
 * XREFs of NtfsCheckpointAllVolumesWorker @ 0x1C00ACC40
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsTelemetryGuard @ 0x1C000612C (NtfsTelemetryGuard.c)
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020958 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointVolume @ 0x1C00AE8B8 (NtfsCheckpointVolume.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CA370 (NtfsCommitCurrentTransaction.c)
 *     TxfCheckpointTimerWork @ 0x1C00FAE4C (TxfCheckpointTimerWork.c)
 *     NtfsTelemetryPeriodicVolume @ 0x1C0104D48 (NtfsTelemetryPeriodicVolume.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C0105FE0 (NtfsTelemetryVolumeInfo.c)
 *     NtfsTelemetrySendVolumePerfData @ 0x1C01073BC (NtfsTelemetrySendVolumePerfData.c)
 *     NtfsPostSpecial @ 0x1C0148150 (NtfsPostSpecial.c)
 *     NtfsTelemetryPeriodicIoFailureSummary @ 0x1C01C5F0C (NtfsTelemetryPeriodicIoFailureSummary.c)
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
    if ( byte_1C0079281 )
    {
      LOBYTE(v6) = NtfsTelemetryGuard(0x800u);
      if ( (_BYTE)v6 )
        LOBYTE(v6) = NtfsTelemetryPeriodicIoFailureSummary(Context1, a2);
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
    {
      v7 = MEMORY[0xFFFFF78000000014];
      if ( (*(_DWORD *)(a2 + 24) & 0x10) == 0 && MEMORY[0xFFFFF78000000014] - 864000000000LL > *(_QWORD *)(a2 + 8304) )
      {
        NtfsPostSpecial((_DWORD)Context1, a2, (unsigned int)NtfsDiskSpaceUsageWorker, 0, 23);
        *(_QWORD *)(a2 + 8304) = v7;
      }
      if ( byte_1C0079280 )
      {
        if ( NtfsTelemetryGuard(0x800u) )
          NtfsTelemetryPeriodicVolume(a2);
        if ( NtfsTelemetryGuard(0x800u) )
          NtfsTelemetryVolumeInfo((_DWORD)Context1);
      }
      Context1[3] &= ~0x4000000u;
      NtfsCheckpointVolume(Context1, 0, 0, NtfsLarge0.QuadPart);
      if ( (*(_DWORD *)(a2 + 536) & 0x24) == 0 || (Context1[3] & 0x4000000) != 0 )
        *a3 = 1;
      NtfsCommitCurrentTransaction(Context1);
      if ( !TxfSkipStart && (dword_1C0078E70 & 0x1000000) == 0 && (*(_DWORD *)(a2 + 24) & 0x40000) == 0 )
        TxfCheckpointTimerWork(a2);
      LOBYTE(v6) = NtfsPurgeFileRecordCache((__int64)Context1);
    }
  }
  return v6;
}
