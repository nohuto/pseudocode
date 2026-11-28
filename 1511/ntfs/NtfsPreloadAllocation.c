/*
 * XREFs of NtfsPreloadAllocation @ 0x1C00BA1F0
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C000387C (NtfsPrepareComplexBuffers.c)
 *     NtfsReserveClusters @ 0x1C0005E68 (NtfsReserveClusters.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsFlushStreamThroughCache @ 0x1C0017D00 (NtfsFlushStreamThroughCache.c)
 *     NtfsRestoreScbSnapshots @ 0x1C001C200 (NtfsRestoreScbSnapshots.c)
 *     NtfsGetFileExtentsForZeroCopy @ 0x1C003C0F4 (NtfsGetFileExtentsForZeroCopy.c)
 *     NtfsAddSparseAllocation @ 0x1C00913B0 (NtfsAddSparseAllocation.c)
 *     NtfsDeleteAllocationForward @ 0x1C00919D0 (NtfsDeleteAllocationForward.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C0095BC8 (NtfsGetAllocatedClustersCount.c)
 *     NtfsDeleteAllocation @ 0x1C009C9F8 (NtfsDeleteAllocation.c)
 *     NtfsReallocateRange @ 0x1C00A0D38 (NtfsReallocateRange.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A8B1C (NtfsSetEndOfFileInfo.c)
 *     NtfsAddAllocation @ 0x1C00B2C30 (NtfsAddAllocation.c)
 *     NtfsGetRetrievalPointers @ 0x1C00B8EFC (NtfsGetRetrievalPointers.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C00B9C10 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsCreateNewFile @ 0x1C00BB274 (NtfsCreateNewFile.c)
 *     NtfsOpenFile @ 0x1C00C0690 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C3B10 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsSetSparse @ 0x1C00F7A70 (NtfsSetSparse.c)
 *     NtfsQueryAllocatedRanges @ 0x1C00FB4F4 (NtfsQueryAllocatedRanges.c)
 *     NtfsOffloadRead @ 0x1C00FD4D4 (NtfsOffloadRead.c)
 *     NtfsSetAllocationInfo @ 0x1C00FF418 (NtfsSetAllocationInfo.c)
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 *     NtfsInitializeSecurity @ 0x1C0111978 (NtfsInitializeSecurity.c)
 *     TxfInitializeTopsStream @ 0x1C0112E20 (TxfInitializeTopsStream.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C011FE54 (TxfMarkObjectAsClfsLog.c)
 *     NtfsFileLevelTrim @ 0x1C0120A7C (NtfsFileLevelTrim.c)
 *     NtfsSetupUsnJournal @ 0x1C01227B0 (NtfsSetupUsnJournal.c)
 *     NtfsSendFileTypeNotification @ 0x1C01246B8 (NtfsSendFileTypeNotification.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C0131828 (NtfsSetBitmapBitsFromScb.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C017F310 (NtfsConsolidateAllFileRecords.c)
 *     NtfsMergeFileRecords2 @ 0x1C01819E4 (NtfsMergeFileRecords2.c)
 *     NtfsRenameAttributePriv @ 0x1C0183DEC (NtfsRenameAttributePriv.c)
 *     NtfsSetSfioReservation @ 0x1C01956B4 (NtfsSetSfioReservation.c)
 *     NtfsChangeVolumeSize @ 0x1C0198238 (NtfsChangeVolumeSize.c)
 *     NtfsOffloadWrite @ 0x1C019EDA8 (NtfsOffloadWrite.c)
 *     NtfsReadRawEncrypted @ 0x1C01A0EF4 (NtfsReadRawEncrypted.c)
 *     NtfsRepairCopiesInternal @ 0x1C01A2780 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C01A47B8 (NtfsScrubDataInternal.c)
 *     NtfsWriteRawEncrypted @ 0x1C01A973C (NtfsWriteRawEncrypted.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01CA024 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     NtfsPurgeCacheSection @ 0x1C0001750 (NtfsPurgeCacheSection.c)
 *     NtfsNumberOfRunsInRange @ 0x1C000B7F8 (NtfsNumberOfRunsInRange.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C000B8B0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000EAB0 (NtfsAcquireSharedFcb.c)
 *     NtfsLookupRealAllocation @ 0x1C000ED80 (NtfsLookupRealAllocation.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsPreloadAllocation(__int64 a1, __int64 a2, LONGLONG a3, LONGLONG a4)
{
  LONGLONG v5; // r12
  unsigned int v8; // edi
  __int64 v9; // rdx
  LONGLONG v10; // r13
  __int64 v11; // rcx
  NTSTATUS v12; // eax
  ULONG v14; // [rsp+44h] [rbp-84h] BYREF
  int v15; // [rsp+48h] [rbp-80h]
  LONGLONG v16; // [rsp+50h] [rbp-78h] BYREF
  __int64 v17; // [rsp+58h] [rbp-70h] BYREF
  LONGLONG v18; // [rsp+60h] [rbp-68h] BYREF
  LONGLONG v19; // [rsp+68h] [rbp-60h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+70h] [rbp-58h] BYREF
  LONGLONG v21; // [rsp+80h] [rbp-48h]

  v5 = a3;
  v8 = 0;
  v15 = 0;
  v16 = a3;
  v9 = *(_QWORD *)(a2 + 168);
  if ( (*(_BYTE *)(v9 + 4) & 2) != 0 )
    a3 = 0LL;
  v16 = a3;
  NtfsAcquireSharedFcb(a1, v9, a2, 0);
  while ( v16 <= a4 )
  {
    v10 = v16;
    v21 = v16;
    NtfsLookupRealAllocation(a1, a2, v16, &v19, &v18, &v17, &v14);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x100) != 0 )
    {
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 272) + 16LL), 0LL, 0, &IoStatus);
      if ( IoStatus.Status < 0 )
      {
        *(_DWORD *)(a1 + 16) = IoStatus.Status;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, IoStatus.Status, 65721);
        v12 = FsRtlNormalizeNtstatus(IoStatus.Status, -1073741591);
        ExRaiseStatus(v12);
      }
      NtfsPurgeCacheSection(v11, a2, 0LL, 0, 0);
    }
    if ( !NtfsNumberOfRunsInRange(a2 + 384, v17, &v14) )
      break;
    if ( !v14 )
      break;
    NtfsGetNextNtfsMcbEntry(a2 + 384, &v17, v14 - 1, &v16, &v19, &v18);
    v16 += v18;
    if ( v16 == v10 )
      break;
    v15 = ++v8;
  }
  if ( !v5 && a4 == 0x7FFFFFFFFFFFFFFFLL )
  {
    _InterlockedAnd((volatile signed __int32 *)(a2 + 184), 0xFFFEFFFF);
    v8 = v15;
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168));
  return v8;
}
