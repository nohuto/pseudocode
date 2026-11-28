/*
 * XREFs of NtfsPurgeCacheSection @ 0x1C0001750
 * Callers:
 *     NtfsZeroRangeInStream @ 0x1C008F13C (NtfsZeroRangeInStream.c)
 *     OpenAttributeForRestart @ 0x1C0091068 (OpenAttributeForRestart.c)
 *     NtfsTrimUsnJournal @ 0x1C0096E54 (NtfsTrimUsnJournal.c)
 *     NtfsPreloadAllocation @ 0x1C00BA1F0 (NtfsPreloadAllocation.c)
 *     NtfsDeleteFile @ 0x1C00BE934 (NtfsDeleteFile.c)
 *     NtfsFlushVolume @ 0x1C00DAEA0 (NtfsFlushVolume.c)
 *     TxfOpenFileProcessing @ 0x1C00E3270 (TxfOpenFileProcessing.c)
 *     NtfsDeleteUsnJournal @ 0x1C01064AC (NtfsDeleteUsnJournal.c)
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 *     NtfsFileLevelTrim @ 0x1C0120A7C (NtfsFileLevelTrim.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C0126298 (NtfsCloseAttributesFromRestart.c)
 *     NtfsFlushFcb @ 0x1C0197498 (NtfsFlushFcb.c)
 *     NtfsChangeVolumeSize @ 0x1C0198238 (NtfsChangeVolumeSize.c)
 *     NtfsWriteRawEncrypted @ 0x1C01A973C (NtfsWriteRawEncrypted.c)
 *     UndoPass @ 0x1C01B54E8 (UndoPass.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsPurgeCacheSection(__int64 a1, __int64 a2, LARGE_INTEGER *a3, ULONG a4, ULONG a5)
{
  return CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 272) + 16LL), a3, a4, a5);
}
