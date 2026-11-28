/*
 * XREFs of NtfsNormalizeAndCleanupTransaction @ 0x1C001827C
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C0001158 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsFlushStreamThroughCache @ 0x1C0017D00 (NtfsFlushStreamThroughCache.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0018000 (NtfsCacheCoherencyFlush.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C0028214 (TxfFlushStreamForOpenProcessing.c)
 *     NtfsZeroRangeInStream @ 0x1C008F13C (NtfsZeroRangeInStream.c)
 *     OpenAttributeForRestart @ 0x1C0091068 (OpenAttributeForRestart.c)
 *     NtfsDeallocateRecord @ 0x1C009EBAC (NtfsDeallocateRecord.c)
 *     NtfsDefragFileInternal @ 0x1C00A10DC (NtfsDefragFileInternal.c)
 *     NtfsCommonFlushBuffers @ 0x1C00A4DE4 (NtfsCommonFlushBuffers.c)
 *     NtfsFlushVolume @ 0x1C00DAEA0 (NtfsFlushVolume.c)
 *     TxfOpenFileProcessing @ 0x1C00E3270 (TxfOpenFileProcessing.c)
 *     NtfsExtendDataStream @ 0x1C00F995C (NtfsExtendDataStream.c)
 *     NtfsQueryAllocatedRanges @ 0x1C00FB4F4 (NtfsQueryAllocatedRanges.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00FC0B4 (NtfsFlushAndPurgeScb.c)
 *     NtfsPerformOptimisticFlush @ 0x1C00FC1D8 (NtfsPerformOptimisticFlush.c)
 *     NtfsReadBootSector @ 0x1C010A1B0 (NtfsReadBootSector.c)
 *     NtfsWriteBootSector @ 0x1C0194618 (NtfsWriteBootSector.c)
 *     NtfsFlushFcb @ 0x1C0197498 (NtfsFlushFcb.c)
 *     NtfsChangeVolumeSize @ 0x1C0198238 (NtfsChangeVolumeSize.c)
 *     NtfsReadRawEncrypted @ 0x1C01A0EF4 (NtfsReadRawEncrypted.c)
 *     NtfsWriteRawEncrypted @ 0x1C01A973C (NtfsWriteRawEncrypted.c)
 *     UndoPass @ 0x1C01B54E8 (UndoPass.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01CABF0 (TxfPrepareToMoveAttribute.c)
 *     NtOfsFlushAttribute @ 0x1C01EAD54 (NtOfsFlushAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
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
