/*
 * XREFs of NtfsPreloadAllocationInternal @ 0x1C0173924
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C00043B0 (NtfsPrepareComplexBuffers.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsFlushStreamThroughCache @ 0x1C001ACEC (NtfsFlushStreamThroughCache.c)
 *     NtfsReserveClusters @ 0x1C001B768 (NtfsReserveClusters.c)
 *     NtfsRestoreScbSnapshots @ 0x1C001E5B8 (NtfsRestoreScbSnapshots.c)
 *     NtfsGetFileExtentsForZeroCopy @ 0x1C003A11C (NtfsGetFileExtentsForZeroCopy.c)
 *     NtfsDeleteAllocationForward @ 0x1C009C644 (NtfsDeleteAllocationForward.c)
 *     NtfsAddSparseAllocation @ 0x1C009C91C (NtfsAddSparseAllocation.c)
 *     NtfsSetSparse @ 0x1C009CCE0 (NtfsSetSparse.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A9E24 (NtfsSetEndOfFileInfo.c)
 *     NtfsGetRetrievalPointers @ 0x1C00AE1BC (NtfsGetRetrievalPointers.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C00B08A0 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00CFF60 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenFile @ 0x1C00D8B90 (NtfsOpenFile.c)
 *     NtfsCreateNewFile @ 0x1C00DCBD0 (NtfsCreateNewFile.c)
 *     NtfsDeleteAllocation @ 0x1C00E1D38 (NtfsDeleteAllocation.c)
 *     NtfsAddAllocation @ 0x1C00E2CC4 (NtfsAddAllocation.c)
 *     NtfsSetAllocationInfo @ 0x1C00F57BC (NtfsSetAllocationInfo.c)
 *     NtfsOffloadRead @ 0x1C00FD9FC (NtfsOffloadRead.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C0106E8C (NtfsGetAllocatedClustersCount.c)
 *     NtfsQueryAllocatedRanges @ 0x1C010E264 (NtfsQueryAllocatedRanges.c)
 *     NtfsReallocateRange @ 0x1C01119EC (NtfsReallocateRange.c)
 *     NtfsMergeFileRecords2 @ 0x1C0117E68 (NtfsMergeFileRecords2.c)
 *     NtfsSetupUsnJournal @ 0x1C011CE14 (NtfsSetupUsnJournal.c)
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 *     TxfInitializeTopsStream @ 0x1C01316E8 (TxfInitializeTopsStream.c)
 *     NtfsInitializeSecurity @ 0x1C0139F64 (NtfsInitializeSecurity.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C014310C (TxfMarkObjectAsClfsLog.c)
 *     NtfsFileLevelTrim @ 0x1C01431F4 (NtfsFileLevelTrim.c)
 *     NtfsSendFileTypeNotification @ 0x1C01442B0 (NtfsSendFileTypeNotification.c)
 *     NtfsQueryRetrievalPointers @ 0x1C014657C (NtfsQueryRetrievalPointers.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01750C0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsRenameAttributePriv @ 0x1C0178A50 (NtfsRenameAttributePriv.c)
 *     NtfsSetSfioReservation @ 0x1C018ED74 (NtfsSetSfioReservation.c)
 *     NtfsChangeVolumeSize @ 0x1C0191F0C (NtfsChangeVolumeSize.c)
 *     NtfsOffloadWrite @ 0x1C019960C (NtfsOffloadWrite.c)
 *     NtfsReadRawEncrypted @ 0x1C019BB20 (NtfsReadRawEncrypted.c)
 *     NtfsRepairCopiesInternal @ 0x1C019D388 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C019F69C (NtfsScrubDataInternal.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C01A0880 (NtfsSetBitmapBitsFromScb.c)
 *     NtfsWriteRawEncrypted @ 0x1C01A4F50 (NtfsWriteRawEncrypted.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01CE328 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     NtfsPurgeCacheSection @ 0x1C00050BC (NtfsPurgeCacheSection.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C00061E0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsNumberOfRunsInRange @ 0x1C000FAAC (NtfsNumberOfRunsInRange.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C00335A4 (NtfsLookupRealAllocationInternal.c)
 */

__int64 __fastcall NtfsPreloadAllocationInternal(__int64 a1, __int64 a2, char a3, LONGLONG a4, LONGLONG a5, _QWORD *a6)
{
  unsigned int v10; // edi
  __int64 v11; // rdx
  LONGLONG v12; // rax
  LONGLONG v13; // r12
  __int64 v14; // rcx
  NTSTATUS v15; // eax
  LONGLONG v17; // [rsp+48h] [rbp-80h] BYREF
  ULONG v18; // [rsp+50h] [rbp-78h] BYREF
  int v19; // [rsp+54h] [rbp-74h]
  __int64 v20; // [rsp+58h] [rbp-70h] BYREF
  LONGLONG v21; // [rsp+60h] [rbp-68h] BYREF
  LONGLONG v22; // [rsp+68h] [rbp-60h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+70h] [rbp-58h] BYREF
  LONGLONG v24; // [rsp+80h] [rbp-48h]

  v10 = 0;
  v19 = 0;
  v17 = a4;
  v11 = *(_QWORD *)(a2 + 168);
  v12 = a4;
  if ( (*(_BYTE *)(v11 + 4) & 2) != 0 )
    v12 = 0LL;
  v17 = v12;
  NtfsAcquireSharedFcb(a1, v11, a2, 0);
  while ( v17 <= a5 )
  {
    v13 = v17;
    v24 = v17;
    NtfsLookupRealAllocationInternal(a1, a2, a3, v17, &v22, &v21, &v20, &v18);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x100) != 0 )
    {
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 272) + 16LL), 0LL, 0, &IoStatus);
      if ( IoStatus.Status < 0 )
      {
        *(_DWORD *)(a1 + 16) = IoStatus.Status;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, IoStatus.Status, 65730LL);
        v15 = FsRtlNormalizeNtstatus(IoStatus.Status, -1073741591);
        ExRaiseStatus(v15);
      }
      NtfsPurgeCacheSection(v14, a2, 0LL, 0, 0);
    }
    if ( !NtfsNumberOfRunsInRange(a2 + 384, v20, &v18) )
      break;
    if ( !v18 )
      break;
    NtfsGetNextNtfsMcbEntry(a2 + 384, &v20, v18 - 1, &v17, &v22, &v21);
    v17 += v21;
    if ( v17 == v13 )
      break;
    v19 = ++v10;
  }
  if ( !a4 && a5 == 0x7FFFFFFFFFFFFFFFLL )
  {
    _InterlockedAnd((volatile signed __int32 *)(a2 + 184), 0xFFFEFFFF);
    v10 = v19;
  }
  if ( a6 )
    *a6 = v17 - 1;
  NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168));
  return v10;
}
