/*
 * XREFs of NtfsCleanLogFileMetadata @ 0x1C01C798C
 * Callers:
 *     NtfsCleanVolumeMetadata @ 0x1C01B2E30 (NtfsCleanVolumeMetadata.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0019340 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0022CE4 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsCheckpointVolume @ 0x1C00D2024 (NtfsCheckpointVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C010C5F4 (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsCleanLogFileMetadata(unsigned int *Context1, char a2)
{
  __int64 v4; // rdi
  unsigned int v5; // ebx

  v4 = *((_QWORD *)Context1 + 8);
  v5 = 0;
  NtfsPurgeFileRecordCache((__int64)Context1);
  NtfsAcquireCheckpointSynchronization((__int64)Context1, v4, 18);
  NtfsAcquireExclusiveVcb((__int64)Context1, v4, 1);
  NtfsCheckpointVolume(Context1, v4, 1, 1, 0, a2, *(_QWORD *)(v4 + 888));
  if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      NtfsWriteLog((__int64)Context1, *(_QWORD *)(v4 + 48), 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, 0);
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1449706LL);
    v5 = -1073741202;
  }
  ExReleaseResourceLite((PERESOURCE)(v4 + 2232));
  NtfsReleaseCheckpointSynchronization((__int64)Context1, v4, 18);
  return v5;
}
