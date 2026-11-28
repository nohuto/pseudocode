/*
 * XREFs of TxfTransWriteLogArray @ 0x1C01F8DA8
 * Callers:
 *     TxfProcessCancelList @ 0x1C001F164 (TxfProcessCancelList.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x1C0046B7C (TxfLogCurrentAttrSizesUndo.c)
 *     TxfLogFcbInfoRecord @ 0x1C0046D58 (TxfLogFcbInfoRecord.c)
 *     TxfWriteTxfUsnLogRecord @ 0x1C00482B8 (TxfWriteTxfUsnLogRecord.c)
 *     NtfsSetBasicInfo @ 0x1C00A9718 (NtfsSetBasicInfo.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1C0140E84 (TxfComputeTargetLsnsForCheckpoint.c)
 *     TxfAddHardLink @ 0x1C01C7034 (TxfAddHardLink.c)
 *     TxfAddLinkForRename @ 0x1C01C7498 (TxfAddLinkForRename.c)
 *     TxfDeleteFile @ 0x1C01CACD8 (TxfDeleteFile.c)
 *     TxfLogModifySecurityRecord @ 0x1C01CD820 (TxfLogModifySecurityRecord.c)
 *     TxfLogRedoZeroData @ 0x1C01CDBA0 (TxfLogRedoZeroData.c)
 *     TxfNewFileCreate @ 0x1C01CF1F8 (TxfNewFileCreate.c)
 *     TxfSetAttrSize @ 0x1C01D221C (TxfSetAttrSize.c)
 *     TxfSetShortNameInfo @ 0x1C01D2844 (TxfSetShortNameInfo.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01D5B20 (TxfWriteAttributeLogRecord.c)
 *     TxfWriteBackupFileLogRecord @ 0x1C01D5D1C (TxfWriteBackupFileLogRecord.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C01D5EB0 (TxfWriteMoveAttrLogRecord.c)
 *     TxfWriteAddTxfFileIdLogRecord @ 0x1C01DD18C (TxfWriteAddTxfFileIdLogRecord.c)
 *     TxfDoWriteFileLogging @ 0x1C01E07D4 (TxfDoWriteFileLogging.c)
 *     TxfSatisfyFlushForTopsRange @ 0x1C01E3A38 (TxfSatisfyFlushForTopsRange.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C01E46B4 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C01E5028 (TxfCLRAndUndoWriteFile.c)
 *     TxfDoSetShortNameWork @ 0x1C01E8278 (TxfDoSetShortNameWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C01EF9C4 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C01F0448 (TxfRedoUndoFileRename.c)
 *     TxfTransMgrAbort @ 0x1C01F6A2C (TxfTransMgrAbort.c)
 *     TxfTransMgrPrepareCommit @ 0x1C01F719C (TxfTransMgrPrepareCommit.c)
 *     TxfTransSetAttrSizes @ 0x1C01F7960 (TxfTransSetAttrSizes.c)
 *     TxfTransSwitchLoggingMode @ 0x1C01F88C0 (TxfTransSwitchLoggingMode.c)
 *     TxfUndoCreateAttr @ 0x1C01F9C44 (TxfUndoCreateAttr.c)
 *     TxfUndoRenameStream @ 0x1C01FC928 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C00051AC (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C00247B8 (TxfQueueDelayedRmWorkItem.c)
 *     TxfUpdateHighestFlushedLsn @ 0x1C0025994 (TxfUpdateHighestFlushedLsn.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     Template_pq @ 0x1C00360E8 (Template_pq.c)
 *     TxfHardErrorFcn @ 0x1C0046524 (TxfHardErrorFcn.c)
 *     TxfGetRequiredAbortReservation @ 0x1C004DC98 (TxfGetRequiredAbortReservation.c)
 *     TxfReleaseSpaceForAbortPriv @ 0x1C004E9D8 (TxfReleaseSpaceForAbortPriv.c)
 *     TxfReserveSpaceForAbortPriv @ 0x1C004EAD0 (TxfReserveSpaceForAbortPriv.c)
 *     WPP_SF_sDq_guid_q_guid_ @ 0x1C004EF58 (WPP_SF_sDq_guid_q_guid_.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C3798 (NtfsAddStructToRollbackList.c)
 *     LfsQueryLastLsn @ 0x1C00EF430 (LfsQueryLastLsn.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C01468AC (TxfSearchAddTxfFcbCleanupList.c)
 */

__int64 __fastcall TxfTransWriteLogArray(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        int a6,
        int a7,
        unsigned int a8,
        __int64 a9)
{
  unsigned __int64 v9; // rbp
  char v13; // bl
  __int64 v14; // rdi
  __int64 v15; // r12
  _DWORD *v16; // rax
  unsigned int v17; // ecx
  _QWORD *v18; // rdx
  int v19; // r9d
  __int64 v20; // rax
  signed int cReserveRecords; // esi
  int v22; // edx
  int v23; // esi
  int v24; // r9d
  __int64 v25; // rbx
  _WORD *v26; // rax
  char v27; // bl
  PIRP TopLevelIrp; // rbx
  NTSTATUS appended; // eax
  int v30; // esi
  int *v31; // r12
  _DWORD *v32; // rax
  __int64 v33; // rcx
  volatile signed __int64 *v34; // rbx
  signed __int64 v35; // rdx
  unsigned int v36; // ecx
  __int64 v37; // rax
  NTSTATUS v38; // eax
  __int64 v39; // rax
  _QWORD *v40; // rax
  _QWORD *v41; // rcx
  __int64 v42; // rdx
  NTSTATUS v43; // eax
  char v44; // r13
  _QWORD *v45; // rbx
  void *v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rbx
  _OWORD *ActivityIdThread; // rax
  __int64 v50; // rcx
  __int64 v51; // r9
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-70h]
  char v54; // [rsp+90h] [rbp+0h] BYREF

  v9 = (unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL;
  *(_DWORD *)(v9 + 16) = a4;
  *(_DWORD *)(v9 + 76) = a3;
  *(_QWORD *)(v9 + 96) = a2;
  *(_QWORD *)(v9 + 88) = a1;
  *(_QWORD *)(v9 + 24) = a9;
  *(_QWORD *)(v9 + 40) = 0LL;
  *(_QWORD *)(v9 + 32) = CLFS_LSN_NULL_EXT;
  *(_BYTE *)(v9 + 2) = 0;
  *(_BYTE *)(v9 + 11) = 0;
  v13 = 0;
  *(_BYTE *)v9 = 0;
  *(_BYTE *)(v9 + 1) = 0;
  *(_QWORD *)(v9 + 80) = 0LL;
  v14 = *(_QWORD *)(a1 + 208);
  *(_QWORD *)(v9 + 64) = v14;
  *(_BYTE *)(v9 + 9) = 0;
  *(_BYTE *)(v9 + 10) = 0;
  memset((void *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 120), 0, 0x28uLL);
  *(_DWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = 0;
  *(_DWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = -1;
  *(_BYTE *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 3) = 0;
  v15 = *(_QWORD *)a2;
  v16 = *(_DWORD **)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
  if ( v16 )
    *v16 = 0;
  while ( 1 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x4000000) == 0 && ClfsLsnNull((const CLFS_LSN *)(a1 + 32)) )
    {
      KeWaitForSingleObject(*(PVOID *)(v14 + 184), Executive, 0, 0, 0LL);
      v13 = 1;
      *(_BYTE *)v9 = 1;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
    *(_BYTE *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = 1;
    if ( (*(_DWORD *)(a1 + 16) & 0x4000000) != 0 || !ClfsLsnNull((const CLFS_LSN *)(a1 + 32)) )
      break;
    if ( v13 )
      goto LABEL_12;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
    *(_BYTE *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = 0;
  }
  if ( v13 )
  {
    KeReleaseMutex(*(PRKMUTEX *)(v14 + 184), 0);
    *(_BYTE *)v9 = 0;
  }
LABEL_12:
  *(_QWORD *)(v15 + 24) = LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(v14 + 16) + 224LL));
  *(_OWORD *)(v15 + 32) = *(_OWORD *)(a1 + 256);
  *(_DWORD *)(v15 + 64) = *(_DWORD *)(a2 + 8);
  v17 = 1;
  *(_DWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = 1;
  while ( v17 < a3 )
  {
    *(_DWORD *)(v15 + 64) += *(_DWORD *)(a2 + 16LL * v17++ + 8);
    *(_DWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v17;
  }
  *(_WORD *)(v15 + 72) = ((*(_DWORD *)(a1 + 16) & 0x9000000) != 0) | HIBYTE(*(_DWORD *)(a1 + 16)) & 2 | HIBYTE(*(_DWORD *)(a1 + 16)) & 4 | (8 * (*(_DWORD *)(a1 + 16) & 1)) | (*(_DWORD *)(a1 + 16) >> 14) & 0x10;
  *(_QWORD *)(v15 + 48) = *(_QWORD *)(a1 + 72);
  *(_QWORD *)(v15 + 56) = MEMORY[0xFFFFF78000000014];
  *(_WORD *)(v15 + 74) &= 8u;
  v18 = (_QWORD *)(a1 + 320);
  if ( (_QWORD *)*v18 != v18
    && !ClfsLsnGreater((const CLFS_LSN *)(a1 + 48), (const CLFS_LSN *)(*v18 - 24LL))
    && (*(_BYTE *)v15 & 2) != 0 )
  {
    *(_WORD *)(v15 + 74) |= 1u;
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x808) == 2048 && (*(_WORD *)v15 & 1) != 0 )
  {
    *(_WORD *)(v15 + 74) |= 2u;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 16), 0xFFFFF7FF);
  }
  if ( (*(_WORD *)v15 & 0x40) != 0 && (*(_BYTE *)(a1 + 16) & 8) != 0 )
    *(_WORD *)(v15 + 74) |= 4u;
  v19 = a6;
  if ( a6 || a7 )
  {
    *(_QWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = ExAllocateFromNPagedLookasideList(&TxfCancelLsnLookasideList);
    v19 = a6;
  }
  if ( a8 )
  {
    v20 = *(int *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC);
    *(_QWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78 + 8 * v20) = a8;
    *(_DWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v20;
    cReserveRecords = v20 + 1;
    *(_DWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = v20 + 1;
    *(_DWORD *)(v15 + 68) = a8;
  }
  else
  {
    *(_DWORD *)(v15 + 68) = 0;
    cReserveRecords = *(_DWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC);
  }
  v22 = *(_DWORD *)(a1 + 16);
  if ( (v22 & 0x4000040) == 0 )
  {
    *(_QWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78 + 8LL * cReserveRecords) = 96LL;
    v23 = cReserveRecords + 1;
    *(_DWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = v23;
    *(_QWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78 + 8LL * v23) = 96LL;
    cReserveRecords = v23 + 1;
    *(_DWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = cReserveRecords;
  }
  if ( *(_DWORD *)(v14 + 504) < 2u
    && (*(_BYTE *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) & 4) == 0
    && (v22 & 0x20) == 0 )
  {
    *(_BYTE *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 9) = 1;
    *(_QWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78 + 8LL * cReserveRecords++) = 112LL;
    *(_DWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = cReserveRecords;
  }
  if ( v19 )
  {
    *(_QWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78 + 8LL * cReserveRecords++) = 88LL;
    *(_DWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = cReserveRecords;
  }
  if ( (*(_BYTE *)v15 & 2) != 0 )
  {
    TxfGetRequiredAbortReservation(v15, (_QWORD *)(v9 + 56));
    v25 = *(_QWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38);
    if ( v25 )
    {
      if ( v24 )
      {
        v26 = NtfsAddStructToRollbackList(a5, 1829, a1, 1);
        *((_QWORD *)v26 + 4) += v25;
        *((_DWORD *)v26 + 1) |= 1u;
        TxfReserveSpaceForAbortPriv(a5, *(_QWORD *)(a1 + 208), a1, v25);
      }
      else
      {
        TxfReserveSpaceForAbortPriv(a5, v14, a1, *(_QWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38));
        *(_BYTE *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 3) = 1;
      }
    }
  }
  v27 = 0;
  *(_BYTE *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0;
  if ( a5 || (*(_WORD *)v15 & 0xC) != 0 || (*(_WORD *)v15 & 0x10) != 0 )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    *(_QWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = TopLevelIrp;
    IoWithinStackLimits((ULONG_PTR)TopLevelIrp, 0x28uLL);
    *(_DWORD *)(*((_QWORD *)TopLevelIrp + 4) + 396LL) |= 0x80u;
    v27 = 1;
    *(_BYTE *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 1;
  }
  if ( (*(_WORD *)v15 & 0xC) != 0 || (*(_WORD *)v15 & 0x10) != 0 )
  {
    KeWaitForSingleObject(*(PVOID *)(v14 + 544), Executive, 0, 0, 0LL);
    *(_BYTE *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 1;
    *(_QWORD *)(v15 + 80) = *(_QWORD *)(v14 + 536);
  }
  if ( a5 )
  {
    NtfsPurgeFileRecordCache(a5);
    *(_DWORD *)(a5 + 4) |= 0x200u;
  }
  appended = ClfsReserveAndAppendLog(
               *(PVOID *)(v14 + 512),
               *(PCLFS_WRITE_ENTRY *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60),
               *(_DWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0x4C),
               (PCLFS_LSN)(a1 + 48),
               (PCLFS_LSN)(a1 + 40),
               cReserveRecords,
               (PLONGLONG)(v9 + 120),
               *(_DWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10),
               (PCLFS_LSN)(v9 + 32));
  v30 = appended;
  *(_DWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = appended;
  if ( a5 )
    *(_DWORD *)(a5 + 4) &= ~0x200u;
  if ( appended < 0
    && (*(_BYTE *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) & 4) != 0
    && ((*(_WORD *)v15 & 0x10) != 0 && (*(_BYTE *)(a1 + 16) & 1) != 0
     || appended != -1073741670 && appended != -1073741801) )
  {
    TxfHardErrorFcn(a5, v14, appended, 0x31300Cu);
  }
  if ( *(_BYTE *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 1) )
  {
    KeReleaseMutex(*(PRKMUTEX *)(v14 + 544), 0);
    *(_BYTE *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 0;
  }
  if ( v27 )
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) + 32LL) + 396LL) &= ~0x80u;
  if ( v30 >= 0 )
  {
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v14 + 472));
    v34 = (volatile signed __int64 *)(v14 + 464);
    if ( ClfsLsnGreater((const CLFS_LSN *)(v9 + 32), (const CLFS_LSN *)(v14 + 464)) )
    {
      do
        v35 = _InterlockedCompareExchange64(v34, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
      while ( v35 != _InterlockedCompareExchange64(
                       v34,
                       *(_QWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20),
                       v35) );
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v14 + 472));
    v36 = *(_DWORD *)(v14 + 484) + 1;
    *(_DWORD *)(v14 + 484) = v36;
    if ( v36 == 7000 * (v36 / 0x1B58) && (*(_DWORD *)(v14 + 136) & 0x10) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v14 + 136), 0x10u);
      TxfQueueDelayedRmWorkItem(v14);
    }
    if ( (*(_BYTE *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) & 2) != 0 )
      TxfUpdateHighestFlushedLsn(v14, (const CLFS_LSN *)(v9 + 32));
    if ( *(_BYTE *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 9) )
      _InterlockedIncrement((volatile signed __int32 *)(v14 + 504));
    v37 = *(int *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
    if ( (int)v37 >= 0 )
    {
      ++*(_DWORD *)(a1 + 288);
      *(_QWORD *)(a1 + 280) += *(_QWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78 + 8 * v37);
      *(_QWORD *)(a1 + 272) += a8;
    }
    *(_BYTE *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 3) = 0;
    if ( (*(_WORD *)v15 & 0x40) != 0 && (*(_BYTE *)(a1 + 16) & 0x20) == 0 )
    {
      *(_QWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = *(unsigned int *)(v15 + 64);
      if ( a5 )
      {
        NtfsPurgeFileRecordCache(a5);
        *(_DWORD *)(a5 + 4) |= 0x200u;
      }
      v38 = ClfsAlignReservedLog(*(PVOID *)(v14 + 512), 1u, (LONGLONG *)(v9 + 104), (PLONGLONG)(v9 + 112));
      v30 = v38;
      *(_DWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = v38;
      if ( a5 )
        *(_DWORD *)(a5 + 4) &= ~0x200u;
      if ( v38 < 0 )
      {
        if ( v38 != -1073741670 && v38 != -1073741801 )
        {
          TxfHardErrorFcn(a5, v14, v38, 0x3130F2u);
          v31 = *(int **)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
          goto LABEL_144;
        }
        goto LABEL_143;
      }
      *(_QWORD *)(a1 + 272) -= *(unsigned int *)(v15 + 64);
      *(_QWORD *)(a1 + 280) -= *(_QWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70);
      --*(_DWORD *)(a1 + 288);
    }
    v39 = *(_QWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
    *(_QWORD *)(a1 + 40) = v39;
    if ( (*(_BYTE *)v15 & 2) != 0 )
    {
      if ( *(_DWORD *)(v15 + 4) == 13 )
        *(_QWORD *)(a1 + 72) = v39;
      if ( (*(_BYTE *)v15 & 2) != 0 )
        *(_QWORD *)(a1 + 48) = v39;
    }
    if ( (*(_BYTE *)v15 & 1) != 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x400000u);
    if ( (*(_DWORD *)(a1 + 16) & 0x4000000) == 0 && ClfsLsnNull((const CLFS_LSN *)(a1 + 32)) )
    {
      *(_QWORD *)(a1 + 32) = *(_QWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
      v40 = (_QWORD *)(a1 + 120);
      v41 = (_QWORD *)(v14 + 168);
      v42 = *(_QWORD *)(v14 + 168);
      if ( *(_QWORD *)(v42 + 8) != v14 + 168 )
        __fastfail(3u);
      *v40 = v42;
      *(_QWORD *)(a1 + 128) = v41;
      *(_QWORD *)(v42 + 8) = v40;
      *v41 = v40;
      _InterlockedIncrement((volatile signed __int32 *)(v14 + 236));
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x40u);
    if ( (*(_BYTE *)v15 & 0x10) != 0 && *(_DWORD *)(a1 + 288) )
    {
      *(_QWORD *)(a1 + 280) = -*(_QWORD *)(a1 + 280);
      if ( a5 )
      {
        NtfsPurgeFileRecordCache(a5);
        *(_DWORD *)(a5 + 4) |= 0x200u;
      }
      v43 = ClfsFreeReservedLog(*(PVOID *)(v14 + 512), *(_DWORD *)(a1 + 288), (PLONGLONG)(a1 + 280));
      v30 = v43;
      *(_DWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = v43;
      if ( a5 )
        *(_DWORD *)(a5 + 4) &= ~0x200u;
      if ( v43 < 0 )
      {
        TxfHardErrorFcn(a5, v14, v43, 0x313161u);
LABEL_143:
        v31 = *(int **)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
        goto LABEL_144;
      }
      *(_DWORD *)(a1 + 288) = 0;
      *(_QWORD *)(a1 + 280) = 0LL;
      *(_QWORD *)(a1 + 272) = 0LL;
    }
    else
    {
      v30 = *(_DWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 4);
    }
    if ( (*(_BYTE *)v15 & 0x40) != 0 )
      *(_QWORD *)(a1 + 296) = *(_QWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
    *(_BYTE *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = 0;
    if ( *(_BYTE *)v9 )
    {
      KeReleaseMutex(*(PRKMUTEX *)(v14 + 184), 0);
      *(_BYTE *)v9 = 0;
    }
    if ( a6 || a7 )
    {
      v44 = 0;
      if ( a6 )
        v44 = 2;
      if ( a7 )
        v44 |= 1u;
      v45 = *(_QWORD **)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
      memset(v45, 0, 0x20uLL);
      *v45 = *(_QWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
      v45[1] = a1;
      *((_WORD *)v45 + 14) = *(_WORD *)v15;
      *((_DWORD *)v45 + 6) = *(_DWORD *)(v15 + 4);
      *((_BYTE *)v45 + 30) = v44;
      v45[2] = *(_QWORD *)(a5 + 376);
      *(_QWORD *)(a5 + 376) = v45;
      if ( (v44 & 1) != 0 )
        *(_DWORD *)(a5 + 396) |= 0x400u;
      *(_QWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0LL;
    }
    goto LABEL_143;
  }
  if ( v30 != -1072037859 )
  {
    if ( v30 == -1072037845 )
    {
      TxfHardErrorFcn(a5, v14, -1072037845, 0x313046u);
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
           && (!a5 || (*(_DWORD *)(a5 + 12) & 0x100000) == 0) )
    {
      WPP_SF_sDq_guid_q_guid_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x13u,
        (__int64)WPP_GLOBAL_Control,
        "TxfTransWriteLogArray",
        v30,
        v14,
        v14 + 672,
        a1,
        a1 + 256);
    }
    goto LABEL_143;
  }
  if ( (*(_BYTE *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) & 4) != 0 )
  {
    TxfHardErrorFcn(a5, v14, -1072037859, 0x313037u);
    v30 = -1072103419;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 3223614LL);
    *(_DWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = -1072103419;
    goto LABEL_143;
  }
  *(_BYTE *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA) = 1;
  v31 = *(int **)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
  if ( v31 )
  {
    v30 = -30;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFE2, 3223667LL);
    *(_DWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = -30;
  }
  else
  {
    if ( a5 && _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a1 + 208) + 132LL), 4, 4) == 2 )
    {
      v32 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a5 + 104), 0LL, 5, 0, 1);
      v32[4] |= 0x200u;
      *(_DWORD *)(*(_QWORD *)(a5 + 104) + 396LL) |= 0x20u;
      v33 = *(_QWORD *)(a1 + 208);
      *((_QWORD *)v32 + 4) = v33;
      _InterlockedIncrement((volatile signed __int32 *)(v33 + 64));
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v32 + 4) + 48LL));
    }
    v30 = -1073741608;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000D8, 3223663LL);
    *(_DWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = -1073741608;
  }
LABEL_144:
  v46 = *(void **)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
  if ( v46 )
    ExFreeToNPagedLookasideList(&TxfCancelLsnLookasideList, v46);
  if ( *(_BYTE *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 1) )
    KeReleaseMutex(*(PRKMUTEX *)(v14 + 544), 0);
  if ( *(_BYTE *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 2) )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  if ( *(_BYTE *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB) )
    ExReleaseResourceLite(*(PERESOURCE *)(v14 + 160));
  if ( *(_BYTE *)v9 )
    KeReleaseMutex(*(PRKMUTEX *)(v14 + 184), 0);
  if ( *(_BYTE *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 3) )
    TxfReleaseSpaceForAbortPriv(v14, a1, *(_QWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38));
  if ( !*(_BYTE *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA) )
  {
LABEL_169:
    if ( v30 >= 0 )
      return *(_QWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
    goto LABEL_170;
  }
  if ( (*(_DWORD *)(v14 + 128) & 2) == 0 )
  {
    KeWaitForSingleObject(*(PVOID *)(v14 + 184), Executive, 0, 0, 0LL);
    if ( !*(_BYTE *)(v14 + 480) )
    {
      KeResetEvent((PRKEVENT)(*(_QWORD *)(v14 + 24) + 448LL));
      *(_BYTE *)(v14 + 480) = 1;
      _InterlockedOr((volatile signed __int32 *)(v14 + 136), 8u);
      _m_prefetchw((const void *)(v14 + 136));
      v47 = *(_DWORD *)(v14 + 136) | 1u;
      if ( (_InterlockedOr((volatile signed __int32 *)(v14 + 136), 1u) & 1) == 0 )
      {
        v48 = *(_QWORD *)(v14 + 24);
        ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v47);
        if ( ActivityIdThread )
        {
          v50 = v48 + 1160;
          *(_OWORD *)(v48 + 1160) = *ActivityIdThread;
          *(_QWORD *)(v48 + 1152) = v48 + 1160;
        }
        else
        {
          *(_QWORD *)(v48 + 1152) = 0LL;
        }
        if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
        {
          LODWORD(Timeout) = 10;
          Template_pq(v50, &WORKITEM_QUEUE, *(const GUID **)(*(_QWORD *)(v14 + 24) + 1152LL), v51, (__int64)Timeout);
        }
        _InterlockedIncrement((volatile signed __int32 *)(v14 + 64));
        _InterlockedIncrement((volatile signed __int32 *)(v14 + 56));
        ExQueueWorkItem((PWORK_QUEUE_ITEM)(*(_QWORD *)(v14 + 24) + 1120LL), CriticalWorkQueue);
      }
      v30 = *(_DWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 4);
    }
    KeReleaseMutex(*(PRKMUTEX *)(v14 + 184), 0);
    goto LABEL_169;
  }
  v30 = -1072037859;
  *(_DWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = -1072037859;
LABEL_170:
  if ( !v31 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a5, *(_DWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 4), 3224160LL);
    ExRaiseStatus(*(_DWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 4));
  }
  *v31 = v30;
  return *(_QWORD *)(((unsigned __int64)&v54 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
}
