/*
 * XREFs of TxfShutdownVolumeNoRaise @ 0x1C01F3198
 * Callers:
 *     NtfsShutdownVolume @ 0x1C01F2FE0 (NtfsShutdownVolume.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000B7C0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C000D7A8 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C000D820 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0136338 (NtfsAcquireExclusiveVcb.c)
 *     TxfShutdownVolume @ 0x1C0141F54 (TxfShutdownVolume.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01556B4 (NtfsCheckpointForLogFileFull.c)
 */

void __fastcall TxfShutdownVolumeNoRaise(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  if ( a3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 252));
    NtfsReleaseCheckpointSynchronization(a1, a2, 19);
    ExReleaseResourceLite((PERESOURCE)(a2 + 2232));
  }
  TxfShutdownVolume(a1, a2, 0LL, a4, 0LL);
  if ( a3 )
  {
    NtfsPurgeFileRecordCache(a1);
    NtfsAcquireCheckpointSynchronization(a1, a2, 18);
    NtfsAcquireExclusiveVcb(a1, a2, 0);
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 252));
  }
}
