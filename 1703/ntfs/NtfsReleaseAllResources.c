/*
 * XREFs of NtfsReleaseAllResources @ 0x1C0022228
 * Callers:
 *     NtfsCompleteLargeAllocation @ 0x1C009FDC4 (NtfsCompleteLargeAllocation.c)
 *     NtfsCommonFlushBuffers @ 0x1C00AC4AC (NtfsCommonFlushBuffers.c)
 *     NtfsSetCompression @ 0x1C00ADC90 (NtfsSetCompression.c)
 *     NtfsForEachVcb @ 0x1C00B0AA4 (NtfsForEachVcb.c)
 *     NtfsSetSparse @ 0x1C01176F4 (NtfsSetSparse.c)
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 *     NtfsCreateUsnJournal @ 0x1C01B32B0 (NtfsCreateUsnJournal.c)
 *     TxfRedoRenameStream @ 0x1C01FF4B4 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C020A478 (TxfUndoRenameStream.c)
 *     NtfsDeleteUsnSpecial @ 0x1C020B9D0 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C0022264 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsReleaseSharedResources @ 0x1C00CD6C0 (NtfsReleaseSharedResources.c)
 */

__int64 __fastcall NtfsReleaseAllResources(__int64 a1)
{
  NtfsPurgeFileRecordCache(a1);
  if ( *(_QWORD *)(a1 + 32) )
    NtfsReleaseSharedResources(a1);
  NtfsReleaseSingleFileLocksInIrpContext(a1);
  return NtfsReleaseExclusiveFcbList(a1);
}
