/*
 * XREFs of NtfsPreloadAllocation @ 0x1C0103FE8
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C00042B4 (NtfsPrepareComplexBuffers.c)
 *     NtfsReserveClusters @ 0x1C0008E7C (NtfsReserveClusters.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsFlushStreamThroughCache @ 0x1C001D7E0 (NtfsFlushStreamThroughCache.c)
 *     NtfsRestoreScbSnapshots @ 0x1C0021284 (NtfsRestoreScbSnapshots.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C0041F24 (NtfsQueryDirectAccessExtents.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C00A1730 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C00A2FB0 (NtfsSetBitmapBitsFromScb.c)
 *     NtfsSetupUsnJournal @ 0x1C00A813C (NtfsSetupUsnJournal.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C7180 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C00E4178 (NtfsGetAllocatedClustersCount.c)
 *     NtfsCreateNewFile @ 0x1C00EB2F0 (NtfsCreateNewFile.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F3E90 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00F4FAC (NtfsSetAllocationInfo.c)
 *     NtfsOpenFile @ 0x1C0100240 (NtfsOpenFile.c)
 *     NtfsGetRetrievalPointers @ 0x1C0106AE4 (NtfsGetRetrievalPointers.c)
 *     NtfsAddAllocation @ 0x1C0108BD0 (NtfsAddAllocation.c)
 *     NtfsReallocateRange @ 0x1C010F95C (NtfsReallocateRange.c)
 *     NtfsDeleteAllocation @ 0x1C0111870 (NtfsDeleteAllocation.c)
 *     NtfsSetSparse @ 0x1C01133AC (NtfsSetSparse.c)
 *     NtfsInitializeSecurity @ 0x1C0116D20 (NtfsInitializeSecurity.c)
 *     TxfInitializeTopsStream @ 0x1C0120A94 (TxfInitializeTopsStream.c)
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 *     NtfsQueryAllocatedRanges @ 0x1C0148D68 (NtfsQueryAllocatedRanges.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C014CEE4 (TxfMarkObjectAsClfsLog.c)
 *     NtfsOffloadRead @ 0x1C014D70C (NtfsOffloadRead.c)
 *     NtfsAddSparseAllocation @ 0x1C0154844 (NtfsAddSparseAllocation.c)
 *     NtfsDeleteAllocationForward @ 0x1C01559DC (NtfsDeleteAllocationForward.c)
 *     NtfsFileLevelTrim @ 0x1C0159024 (NtfsFileLevelTrim.c)
 *     NtfsSendFileTypeNotification @ 0x1C015A150 (NtfsSendFileTypeNotification.c)
 *     NtfsQueryRetrievalPointers @ 0x1C015C200 (NtfsQueryRetrievalPointers.c)
 *     NtfsMergeFileRecords2 @ 0x1C016A140 (NtfsMergeFileRecords2.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01A8B20 (NtfsConsolidateAllFileRecords.c)
 *     NtfsRenameAttributePriv @ 0x1C01ACA44 (NtfsRenameAttributePriv.c)
 *     NtfsSetSfioReservation @ 0x1C01C11D4 (NtfsSetSfioReservation.c)
 *     NtfsChangeVolumeSize @ 0x1C01C3E84 (NtfsChangeVolumeSize.c)
 *     NtfsOffloadWrite @ 0x1C01CA50C (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C01CBB2C (NtfsQueryBadRanges.c)
 *     NtfsReadRawEncrypted @ 0x1C01CDC78 (NtfsReadRawEncrypted.c)
 *     NtfsRepairCopiesInternal @ 0x1C01CF8D8 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C01D18A4 (NtfsScrubDataInternal.c)
 *     NtfsWriteRawEncrypted @ 0x1C01D735C (NtfsWriteRawEncrypted.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01F8378 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsPurgeCacheSection @ 0x1C000D744 (NtfsPurgeCacheSection.c)
 *     NtfsLookupRealAllocation @ 0x1C0013D20 (NtfsLookupRealAllocation.c)
 *     NtfsNumberOfRunsInRange @ 0x1C0015B88 (NtfsNumberOfRunsInRange.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0015C40 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsPreloadAllocation(__int64 a1, __int64 a2, LONGLONG a3, LONGLONG a4)
{
  unsigned int v8; // edi
  __int64 v9; // rdx
  LONGLONG v10; // rax
  LONGLONG v11; // r13
  __int64 v12; // rcx
  NTSTATUS v13; // eax
  ULONG v15; // [rsp+44h] [rbp-84h] BYREF
  int v16; // [rsp+48h] [rbp-80h]
  LONGLONG v17; // [rsp+50h] [rbp-78h] BYREF
  __int64 v18; // [rsp+58h] [rbp-70h] BYREF
  unsigned __int64 v19; // [rsp+60h] [rbp-68h] BYREF
  __int64 v20; // [rsp+68h] [rbp-60h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+70h] [rbp-58h] BYREF
  LONGLONG v22; // [rsp+80h] [rbp-48h]

  v8 = 0;
  v16 = 0;
  v17 = a3;
  v9 = *(_QWORD *)(a2 + 168);
  v10 = a3;
  if ( (*(_BYTE *)(v9 + 4) & 2) != 0 )
    v10 = 0LL;
  v17 = v10;
  NtfsAcquireSharedFcb(a1, v9, a2, 0);
  while ( v17 <= a4 )
  {
    v11 = v17;
    v22 = v17;
    NtfsLookupRealAllocation(a1, a2, v17, &v20, &v19, (__int64)&v18, &v15);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x100) != 0 )
    {
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 272) + 16LL), 0LL, 0, &IoStatus);
      if ( IoStatus.Status < 0 )
      {
        *(_DWORD *)(a1 + 16) = IoStatus.Status;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)IoStatus.Status, 65721LL);
        v13 = FsRtlNormalizeNtstatus(IoStatus.Status, -1073741591);
        ExRaiseStatus(v13);
      }
      NtfsPurgeCacheSection(v12, a2, 0LL, 0, 0);
    }
    if ( !NtfsNumberOfRunsInRange(a2 + 384, v18, &v15) )
      break;
    if ( !v15 )
      break;
    NtfsGetNextNtfsMcbEntry(a2 + 384, &v18, v15 - 1, &v17, &v20, (LONGLONG *)&v19);
    v17 += v19;
    if ( v17 == v11 )
      break;
    v16 = ++v8;
  }
  if ( !a3 && a4 == 0x7FFFFFFFFFFFFFFFLL )
  {
    _InterlockedAnd((volatile signed __int32 *)(a2 + 184), 0xFFFEFFFF);
    v8 = v16;
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168));
  return v8;
}
