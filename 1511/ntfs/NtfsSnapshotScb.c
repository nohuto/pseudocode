/*
 * XREFs of NtfsSnapshotScb @ 0x1C00165D8
 * Callers:
 *     NtfsAddSparseAllocation @ 0x1C00913B0 (NtfsAddSparseAllocation.c)
 *     NtfsDeleteAllocationForward @ 0x1C00919D0 (NtfsDeleteAllocationForward.c)
 *     NtfsReplaceAttribute @ 0x1C0099FAC (NtfsReplaceAttribute.c)
 *     NtfsDeleteAllocation @ 0x1C009C9F8 (NtfsDeleteAllocation.c)
 *     NtfsDeallocateRecord @ 0x1C009EBAC (NtfsDeallocateRecord.c)
 *     NtfsReallocateRange @ 0x1C00A0D38 (NtfsReallocateRange.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A8B1C (NtfsSetEndOfFileInfo.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00A9958 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsAddAllocation @ 0x1C00B2C30 (NtfsAddAllocation.c)
 *     NtfsChangeAttributeValue @ 0x1C00B5B84 (NtfsChangeAttributeValue.c)
 *     NtfsAllocateRecord @ 0x1C00BCDCC (NtfsAllocateRecord.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00BFBE8 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsFindPrefix @ 0x1C00C3100 (NtfsFindPrefix.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 *     NtfsSetRenameInfo @ 0x1C00F1CB8 (NtfsSetRenameInfo.c)
 *     NtfsExtendDataStream @ 0x1C00F995C (NtfsExtendDataStream.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C00F9BE0 (NtfsSetValidDataLengthInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00FF418 (NtfsSetAllocationInfo.c)
 *     NtfsReserveMftRecord @ 0x1C0125ACC (NtfsReserveMftRecord.c)
 *     NtfsExtendBitmap @ 0x1C014884C (NtfsExtendBitmap.c)
 *     NtfsStreamRename @ 0x1C0196CBC (NtfsStreamRename.c)
 *     NtfsFlushFcb @ 0x1C0197498 (NtfsFlushFcb.c)
 *     NtfsChangeVolumeSize @ 0x1C0198238 (NtfsChangeVolumeSize.c)
 *     NtfsWriteRawEncrypted @ 0x1C01A973C (NtfsWriteRawEncrypted.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01CA024 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01CABF0 (TxfPrepareToMoveAttribute.c)
 *     TxfRedoRenameStream @ 0x1C01DEF14 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C01E8F04 (TxfUndoRenameStream.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsSnapshotScb(__int64 a1, __int64 a2)
{
  return NtfsSnapshotScbInternal(a1, a2, 0LL);
}
