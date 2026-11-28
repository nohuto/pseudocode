/*
 * XREFs of NtfsNormalizeAndCleanupTransaction @ 0x1C00167A0
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C0001870 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsCacheCoherencyFlush @ 0x1C001A948 (NtfsCacheCoherencyFlush.c)
 *     NtfsFlushStreamThroughCache @ 0x1C001ACEC (NtfsFlushStreamThroughCache.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C0046370 (TxfFlushStreamForOpenProcessing.c)
 *     NtfsDefragFileInternal @ 0x1C0094230 (NtfsDefragFileInternal.c)
 *     NtfsZeroRangeInStream @ 0x1C0096418 (NtfsZeroRangeInStream.c)
 *     OpenAttributeForRestart @ 0x1C009B500 (OpenAttributeForRestart.c)
 *     NtfsDeallocateRecord @ 0x1C00A64F0 (NtfsDeallocateRecord.c)
 *     TxfOpenFileProcessing @ 0x1C00C03D0 (TxfOpenFileProcessing.c)
 *     NtfsPerformOptimisticFlush @ 0x1C00F6F4C (NtfsPerformOptimisticFlush.c)
 *     NtfsCommonFlushBuffers @ 0x1C00F9428 (NtfsCommonFlushBuffers.c)
 *     NtfsFlushAndPurgeScb @ 0x1C01023B0 (NtfsFlushAndPurgeScb.c)
 *     NtfsQueryAllocatedRanges @ 0x1C010E264 (NtfsQueryAllocatedRanges.c)
 *     NtfsExtendDataStream @ 0x1C010EEA0 (NtfsExtendDataStream.c)
 *     NtfsFlushVolume @ 0x1C011A53C (NtfsFlushVolume.c)
 *     NtfsReadBootSector @ 0x1C0145508 (NtfsReadBootSector.c)
 *     NtfsWriteBootSector @ 0x1C018D8B4 (NtfsWriteBootSector.c)
 *     NtfsFlushFcb @ 0x1C0190F54 (NtfsFlushFcb.c)
 *     NtfsChangeVolumeSize @ 0x1C0191F0C (NtfsChangeVolumeSize.c)
 *     NtfsReadRawEncrypted @ 0x1C019BB20 (NtfsReadRawEncrypted.c)
 *     NtfsWriteRawEncrypted @ 0x1C01A4F50 (NtfsWriteRawEncrypted.c)
 *     UndoPass @ 0x1C01B341C (UndoPass.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01D0C0C (TxfPrepareToMoveAttribute.c)
 *     NtOfsFlushAttribute @ 0x1C01FFC40 (NtOfsFlushAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 */

__int64 __fastcall NtfsNormalizeAndCleanupTransaction(__int64 a1, NTSTATUS *a2)
{
  __int64 result; // rax
  int v5; // edx
  NTSTATUS v6; // eax

  result = *(_QWORD *)(a1 + 104);
  if ( a1 != result && *(_BYTE *)(a1 + 24) == 3 )
    result = a1;
  v5 = *(_DWORD *)(result + 16);
  if ( v5 < 0 )
    NtfsRaiseStatusInternal(a1, v5, 0, 0, 0LL);
  if ( *a2 < 0 )
  {
    v6 = FsRtlNormalizeNtstatus(*a2, -1073741591);
    *a2 = v6;
    NtfsRaiseStatusInternal(a1, v6, 0, 0, 0LL);
  }
  return result;
}
