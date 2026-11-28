/*
 * XREFs of NtfsNormalizeAndCleanupTransaction @ 0x1C0008DFC
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C00015EC (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C000820C (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsFlushStreamThroughCache @ 0x1C001D7E0 (NtfsFlushStreamThroughCache.c)
 *     NtfsCacheCoherencyFlush @ 0x1C001F990 (NtfsCacheCoherencyFlush.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C002D7E4 (TxfFlushStreamForOpenProcessing.c)
 *     NtfsDefragFileInternal @ 0x1C00A3478 (NtfsDefragFileInternal.c)
 *     NtfsPerformOptimisticFlush @ 0x1C00AF1A4 (NtfsPerformOptimisticFlush.c)
 *     NtfsCommonFlushBuffers @ 0x1C00B0164 (NtfsCommonFlushBuffers.c)
 *     TxfOpenFileProcessing @ 0x1C00CD7B0 (TxfOpenFileProcessing.c)
 *     NtfsDeallocateRecord @ 0x1C010E22C (NtfsDeallocateRecord.c)
 *     NtfsFlushAndPurgeScb @ 0x1C0111C88 (NtfsFlushAndPurgeScb.c)
 *     NtfsZeroRangeInStream @ 0x1C0114F0C (NtfsZeroRangeInStream.c)
 *     NtfsReadBootSector @ 0x1C01352A4 (NtfsReadBootSector.c)
 *     NtfsExtendDataStream @ 0x1C01405E8 (NtfsExtendDataStream.c)
 *     NtfsQueryAllocatedRanges @ 0x1C0148D68 (NtfsQueryAllocatedRanges.c)
 *     OpenAttributeForRestart @ 0x1C015054C (OpenAttributeForRestart.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01BD028 (NtfsEncryptDecryptOnline.c)
 *     NtfsWriteBootSector @ 0x1C01C0460 (NtfsWriteBootSector.c)
 *     NtfsFlushFcb @ 0x1C01C3330 (NtfsFlushFcb.c)
 *     NtfsChangeVolumeSize @ 0x1C01C3E84 (NtfsChangeVolumeSize.c)
 *     NtfsReadRawEncrypted @ 0x1C01CDC78 (NtfsReadRawEncrypted.c)
 *     NtfsWriteRawEncrypted @ 0x1C01D735C (NtfsWriteRawEncrypted.c)
 *     UndoPass @ 0x1C01E2B50 (UndoPass.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01F92CC (TxfPrepareToMoveAttribute.c)
 *     NtOfsFlushAttribute @ 0x1C021B4F4 (NtOfsFlushAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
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
