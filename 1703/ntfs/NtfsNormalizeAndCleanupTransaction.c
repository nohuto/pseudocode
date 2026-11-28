/*
 * XREFs of NtfsNormalizeAndCleanupTransaction @ 0x1C00046A4
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C0003E50 (NtfsFlushStreamThroughCache.c)
 *     NtfsZeroEndOfSectorNonCached @ 0x1C001A07C (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0022A2C (NtfsCacheCoherencyFlush.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C00298AC (TxfFlushStreamForOpenProcessing.c)
 *     NtfsDefragFileInternal @ 0x1C009B254 (NtfsDefragFileInternal.c)
 *     OpenAttributeForRestart @ 0x1C009F698 (OpenAttributeForRestart.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00A8F40 (NtfsFlushAndPurgeScb.c)
 *     NtfsDeallocateRecord @ 0x1C00A9C00 (NtfsDeallocateRecord.c)
 *     NtfsPerformOptimisticFlush @ 0x1C00AA760 (NtfsPerformOptimisticFlush.c)
 *     NtfsCommonFlushBuffers @ 0x1C00AC4AC (NtfsCommonFlushBuffers.c)
 *     TxfOpenFileProcessing @ 0x1C00F78D0 (TxfOpenFileProcessing.c)
 *     NtfsQueryAllocatedRanges @ 0x1C0115768 (NtfsQueryAllocatedRanges.c)
 *     NtfsExtendDataStream @ 0x1C0117030 (NtfsExtendDataStream.c)
 *     NtfsReadBootSector @ 0x1C013BD2C (NtfsReadBootSector.c)
 *     NtfsZeroRangeInStream @ 0x1C0199018 (NtfsZeroRangeInStream.c)
 *     NtfsWriteBootSector @ 0x1C01AC8F0 (NtfsWriteBootSector.c)
 *     NtfsFlushFcb @ 0x1C01AFCE8 (NtfsFlushFcb.c)
 *     NtfsChangeVolumeSize @ 0x1C01B0B6C (NtfsChangeVolumeSize.c)
 *     NtfsReadRawEncrypted @ 0x1C01BA798 (NtfsReadRawEncrypted.c)
 *     NtfsWriteRawEncrypted @ 0x1C01C3724 (NtfsWriteRawEncrypted.c)
 *     UndoPass @ 0x1C01D0D5C (UndoPass.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01E8228 (TxfPrepareToMoveAttribute.c)
 *     NtOfsFlushAttribute @ 0x1C020C784 (NtOfsFlushAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 */

__int64 __fastcall NtfsNormalizeAndCleanupTransaction(__int64 a1, NTSTATUS *a2)
{
  __int64 result; // rax
  int v4; // ebx
  int v5; // edx
  NTSTATUS v6; // eax

  result = *(_QWORD *)(a1 + 104);
  v4 = a1;
  if ( a1 != result && *(_BYTE *)(a1 + 24) == 3 )
    result = a1;
  v5 = *(_DWORD *)(result + 16);
  if ( v5 < 0 )
  {
    NtfsRaiseStatusInternal(a1, v5, 0, 0, 0LL);
    __debugbreak();
  }
  if ( *a2 < 0 )
  {
    v6 = FsRtlNormalizeNtstatus(*a2, -1073741591);
    *a2 = v6;
    NtfsRaiseStatusInternal(v4, v6, 0, 0, 0LL);
    __debugbreak();
  }
  return result;
}
