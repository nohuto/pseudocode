/*
 * XREFs of NtfsCleanLogFileMetadata @ 0x1C01DB33C
 * Callers:
 *     NtfsCleanVolumeMetadata @ 0x1C01C61BC (NtfsCleanVolumeMetadata.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C000D7A8 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C000D820 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsCheckpointVolume @ 0x1C0104820 (NtfsCheckpointVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0136338 (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsCleanLogFileMetadata(__int64 a1, char a2)
{
  __int64 v4; // rdi
  unsigned int v5; // ebx

  v4 = *(_QWORD *)(a1 + 64);
  v5 = 0;
  NtfsPurgeFileRecordCache(a1);
  NtfsAcquireCheckpointSynchronization(a1, v4, 18);
  NtfsAcquireExclusiveVcb(a1, v4, 1);
  NtfsCheckpointVolume((_DWORD *)a1, v4, 1, 1, 0, a2, *(_QWORD *)(v4 + 888));
  if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      NtfsWriteLog(a1, *(_QWORD *)(v4 + 48), 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, 0);
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1449709LL);
    v5 = -1073741202;
  }
  ExReleaseResourceLite((PERESOURCE)(v4 + 2232));
  NtfsReleaseCheckpointSynchronization(a1, v4, 18);
  return v5;
}
