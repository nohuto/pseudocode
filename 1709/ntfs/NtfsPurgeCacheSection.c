/*
 * XREFs of NtfsPurgeCacheSection @ 0x1C000D744
 * Callers:
 *     NtfsFlushVolume @ 0x1C00B4324 (NtfsFlushVolume.c)
 *     NtfsDeleteFile @ 0x1C00C245C (NtfsDeleteFile.c)
 *     TxfOpenFileProcessing @ 0x1C00CD7B0 (TxfOpenFileProcessing.c)
 *     NtfsTrimUsnJournal @ 0x1C00E1110 (NtfsTrimUsnJournal.c)
 *     NtfsPreloadAllocation @ 0x1C0103FE8 (NtfsPreloadAllocation.c)
 *     NtfsZeroRangeInStream @ 0x1C0114F0C (NtfsZeroRangeInStream.c)
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C013B2A8 (NtfsCloseAttributesFromRestart.c)
 *     OpenAttributeForRestart @ 0x1C015054C (OpenAttributeForRestart.c)
 *     NtfsFileLevelTrim @ 0x1C0159024 (NtfsFileLevelTrim.c)
 *     NtfsDeleteUsnJournal @ 0x1C015AA9C (NtfsDeleteUsnJournal.c)
 *     NtfsFlushFcb @ 0x1C01C3330 (NtfsFlushFcb.c)
 *     NtfsChangeVolumeSize @ 0x1C01C3E84 (NtfsChangeVolumeSize.c)
 *     NtfsWriteRawEncrypted @ 0x1C01D735C (NtfsWriteRawEncrypted.c)
 *     UndoPass @ 0x1C01E2B50 (UndoPass.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsPurgeCacheSection(__int64 a1, __int64 a2, LARGE_INTEGER *a3, ULONG a4, ULONG Flags)
{
  return CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 272) + 16LL), a3, a4, Flags);
}
