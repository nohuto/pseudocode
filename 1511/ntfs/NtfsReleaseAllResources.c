/*
 * XREFs of NtfsReleaseAllResources @ 0x1C00176A4
 * Callers:
 *     NtfsCompleteLargeAllocation @ 0x1C00927F8 (NtfsCompleteLargeAllocation.c)
 *     NtfsCommonFlushBuffers @ 0x1C00A4DE4 (NtfsCommonFlushBuffers.c)
 *     NtfsForEachVcb @ 0x1C00A6E3C (NtfsForEachVcb.c)
 *     NtfsSetSparse @ 0x1C00F7A70 (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C00FA070 (NtfsSetCompression.c)
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 *     NtfsCreateUsnJournal @ 0x1C019A504 (NtfsCreateUsnJournal.c)
 *     TxfRedoRenameStream @ 0x1C01DEF14 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C01E8F04 (TxfUndoRenameStream.c)
 *     NtfsDeleteUsnSpecial @ 0x1C01E9FD0 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C00176D8 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsReleaseSharedResources @ 0x1C00CC170 (NtfsReleaseSharedResources.c)
 */

void __fastcall NtfsReleaseAllResources(__int64 a1)
{
  NtfsPurgeFileRecordCache(a1);
  if ( *(_QWORD *)(a1 + 32) )
    NtfsReleaseSharedResources(a1);
  NtfsReleaseSingleFileLocksInIrpContext(a1);
  NtfsReleaseExclusiveFcbList(a1);
}
