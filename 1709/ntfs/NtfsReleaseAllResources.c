/*
 * XREFs of NtfsReleaseAllResources @ 0x1C001756C
 * Callers:
 *     NtfsCommonFlushBuffers @ 0x1C00B0164 (NtfsCommonFlushBuffers.c)
 *     NtfsForEachVcb @ 0x1C00B36C0 (NtfsForEachVcb.c)
 *     NtfsSetSparse @ 0x1C01133AC (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C0113EE0 (NtfsSetCompression.c)
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 *     NtfsCompleteLargeAllocation @ 0x1C01545BC (NtfsCompleteLargeAllocation.c)
 *     NtfsCreateUsnJournal @ 0x1C01C663C (NtfsCreateUsnJournal.c)
 *     TxfRedoRenameStream @ 0x1C020E1B8 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C02191C8 (TxfUndoRenameStream.c)
 *     NtfsDeleteUsnSpecial @ 0x1C021A730 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C00174C8 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C0017F6C (NtfsReleaseExclusiveFcbList.c)
 *     NtfsReleaseSharedResources @ 0x1C00D1E40 (NtfsReleaseSharedResources.c)
 */

__int64 __fastcall NtfsReleaseAllResources(__int64 a1)
{
  NtfsPurgeFileRecordCache(a1);
  if ( *(_QWORD *)(a1 + 32) )
    NtfsReleaseSharedResources(a1);
  NtfsReleaseSingleFileLocksInIrpContext(a1);
  return NtfsReleaseExclusiveFcbList(a1);
}
