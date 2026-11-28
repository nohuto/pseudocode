/*
 * XREFs of TxfShutdownVolumeNoRaise @ 0x1C01C4438
 * Callers:
 *     NtfsShutdownVolume @ 0x1C01C428C (NtfsShutdownVolume.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000D5C0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C001B6D0 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020958 (NtfsExceptionFilter.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0022658 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01A8EB4 (NtfsCheckpointForLogFileFull.c)
 *     TxfShutdownVolume @ 0x1C01D42A0 (TxfShutdownVolume.c)
 */

char __fastcall TxfShutdownVolumeNoRaise(__int64 a1, __int64 a2, char a3)
{
  char result; // al

  if ( a3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 252));
    NtfsReleaseCheckpointSynchronization(a1, a2, 19);
    ExReleaseResourceLite((PERESOURCE)(a2 + 2184));
  }
  result = TxfShutdownVolume(a1, 0LL);
  if ( a3 )
  {
    NtfsPurgeFileRecordCache(a1);
    NtfsAcquireCheckpointSynchronization(a1, a2, 18);
    result = NtfsAcquireExclusiveVcb(a1, (struct _ERESOURCE *)a2, 0);
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 252));
  }
  return result;
}
