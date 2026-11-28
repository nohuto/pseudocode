/*
 * XREFs of TxfTransWriteLogArray @ 0x1C0137E00
 * Callers:
 *     TxfProcessCancelList @ 0x1C001C9BC (TxfProcessCancelList.c)
 *     TxfWriteTxfUsnLogRecord @ 0x1C0026624 (TxfWriteTxfUsnLogRecord.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x1C00267A0 (TxfLogCurrentAttrSizesUndo.c)
 *     TxfLogFcbInfoRecord @ 0x1C002696C (TxfLogFcbInfoRecord.c)
 *     NtfsSetBasicInfo @ 0x1C00A8404 (NtfsSetBasicInfo.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1C013108C (TxfComputeTargetLsnsForCheckpoint.c)
 *     TxfTransMgrPrepareCommit @ 0x1C013370C (TxfTransMgrPrepareCommit.c)
 *     TxfWriteAddTxfFileIdLogRecord @ 0x1C0136A74 (TxfWriteAddTxfFileIdLogRecord.c)
 *     TxfDeleteFile @ 0x1C0136BDC (TxfDeleteFile.c)
 *     TxfAddLinkForRename @ 0x1C0137914 (TxfAddLinkForRename.c)
 *     TxfLogModifySecurityRecord @ 0x1C0139338 (TxfLogModifySecurityRecord.c)
 *     TxfNewFileCreate @ 0x1C0146F50 (TxfNewFileCreate.c)
 *     TxfAddHardLink @ 0x1C01C72D8 (TxfAddHardLink.c)
 *     TxfLogRedoZeroData @ 0x1C01C9C50 (TxfLogRedoZeroData.c)
 *     TxfSetAttrSize @ 0x1C01CB620 (TxfSetAttrSize.c)
 *     TxfSetShortNameInfo @ 0x1C01CBC48 (TxfSetShortNameInfo.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01CC538 (TxfWriteAttributeLogRecord.c)
 *     TxfWriteBackupFileLogRecord @ 0x1C01CC704 (TxfWriteBackupFileLogRecord.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C01CC898 (TxfWriteMoveAttrLogRecord.c)
 *     TxfDoWriteFileLogging @ 0x1C01D1984 (TxfDoWriteFileLogging.c)
 *     TxfSatisfyFlushForTopsRange @ 0x1C01D47A8 (TxfSatisfyFlushForTopsRange.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C01D5240 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C01D5A98 (TxfCLRAndUndoWriteFile.c)
 *     TxfDoSetShortNameWork @ 0x1C01D8CD4 (TxfDoSetShortNameWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C01DF864 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C01E02E0 (TxfRedoUndoFileRename.c)
 *     TxfTransMgrAbort @ 0x1C01E4DA8 (TxfTransMgrAbort.c)
 *     TxfTransSetAttrSizes @ 0x1C01E55E0 (TxfTransSetAttrSizes.c)
 *     TxfTransSwitchLoggingMode @ 0x1C01E6104 (TxfTransSwitchLoggingMode.c)
 *     TxfUndoCreateAttr @ 0x1C01E6718 (TxfUndoCreateAttr.c)
 *     TxfUndoRenameStream @ 0x1C01E8F04 (TxfUndoRenameStream.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001F84 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C0024A2C (TxfQueueDelayedRmWorkItem.c)
 *     TxfUpdateHighestFlushedLsn @ 0x1C00253F4 (TxfUpdateHighestFlushedLsn.c)
 *     TxfReleaseSpaceForAbortPriv @ 0x1C0026448 (TxfReleaseSpaceForAbortPriv.c)
 *     TxfGetRequiredAbortReservation @ 0x1C0026B04 (TxfGetRequiredAbortReservation.c)
 *     TxfReserveSpaceForAbortPriv @ 0x1C0026DC8 (TxfReserveSpaceForAbortPriv.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     Template_pq @ 0x1C00381AC (Template_pq.c)
 *     TxfHardErrorFcn @ 0x1C0044F6C (TxfHardErrorFcn.c)
 *     WPP_SF_sDq_guid_q_guid_ @ 0x1C004BE50 (WPP_SF_sDq_guid_q_guid_.c)
 *     LfsQueryLastLsn @ 0x1C00ABB64 (LfsQueryLastLsn.c)
 *     NtfsAddStructToRollbackList @ 0x1C00DD848 (NtfsAddStructToRollbackList.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C0121B0C (TxfSearchAddTxfFcbCleanupList.c)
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
  int v23; // r9d
  __int64 v24; // rbx
  char v25; // bl
  PIRP TopLevelIrp; // rbx
  NTSTATUS appended; // eax
  int v28; // esi
  volatile signed __int64 *v29; // rbx
  signed __int64 v30; // rdx
  unsigned int v31; // ecx
  __int64 v32; // rax
  __int64 v33; // rax
  char v34; // r13
  _QWORD *v35; // rbx
  int *v36; // r12
  _WORD *v37; // rax
  int v38; // esi
  __int64 v39; // rax
  __int64 v40; // rdx
  NTSTATUS v41; // eax
  _DWORD *v42; // rax
  __int64 v43; // rcx
  NTSTATUS v44; // eax
  void *v45; // rdx
  __int64 v47; // rcx
  __int64 v48; // rbx
  _OWORD *ActivityIdThread; // rax
  __int64 v50; // rcx
  char v51; // [rsp+90h] [rbp+0h] BYREF

  v9 = (unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL;
  *(_DWORD *)(v9 + 16) = a4;
  *(_DWORD *)(v9 + 76) = a3;
  *(_QWORD *)(v9 + 96) = a2;
  *(_QWORD *)(v9 + 88) = a1;
  *(_QWORD *)(v9 + 24) = a9;
  *(_QWORD *)(v9 + 40) = 0LL;
  *(_QWORD *)(v9 + 32) = CLFS_LSN_NULL_EXT;
  *(_BYTE *)(v9 + 2) = 0;
  *(_BYTE *)(v9 + 8) = 0;
  v13 = 0;
  *(_BYTE *)v9 = 0;
  *(_BYTE *)(v9 + 1) = 0;
  *(_QWORD *)(v9 + 80) = 0LL;
  v14 = *(_QWORD *)(a1 + 208);
  *(_QWORD *)(v9 + 56) = v14;
  *(_BYTE *)(v9 + 10) = 0;
  *(_BYTE *)(v9 + 11) = 0;
  *(_QWORD *)(v9 + 120) = 0LL;
  memset((void *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 128), 0, 0x20uLL);
  *(_DWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = 0;
  *(_DWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = -1;
  *(_BYTE *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 3) = 0;
  v15 = *(_QWORD *)a2;
  v16 = *(_DWORD **)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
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
    *(_BYTE *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = 1;
    if ( (*(_DWORD *)(a1 + 16) & 0x4000000) != 0 || !ClfsLsnNull((const CLFS_LSN *)(a1 + 32)) )
      break;
    if ( v13 )
      goto LABEL_10;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
    *(_BYTE *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = 0;
  }
  if ( v13 )
  {
    KeReleaseMutex(*(PRKMUTEX *)(v14 + 184), 0);
    *(_BYTE *)v9 = 0;
  }
LABEL_10:
  *(_QWORD *)(v15 + 24) = LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(v14 + 16) + 216LL));
  *(_OWORD *)(v15 + 32) = *(_OWORD *)(a1 + 256);
  *(_DWORD *)(v15 + 64) = *(_DWORD *)(a2 + 8);
  v17 = 1;
  *(_DWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = 1;
  while ( v17 < a3 )
  {
    *(_DWORD *)(v15 + 64) += *(_DWORD *)(a2 + 16LL * v17++ + 8);
    *(_DWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v17;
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
  if ( (*(_DWORD *)(a1 + 16) & 0x808) == 2048 && (*(_BYTE *)v15 & 1) != 0 )
  {
    *(_WORD *)(v15 + 74) |= 2u;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 16), 0xFFFFF7FF);
  }
  if ( (*(_BYTE *)v15 & 0x40) != 0 && (*(_BYTE *)(a1 + 16) & 8) != 0 )
    *(_WORD *)(v15 + 74) |= 4u;
  v19 = a6;
  if ( a6 || a7 )
  {
    *(_QWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = ExAllocateFromNPagedLookasideList(&TxfCancelLsnLookasideList);
    v19 = a6;
  }
  if ( a8 )
  {
    v20 = *(int *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC);
    *(_QWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78 + 8 * v20) = a8;
    *(_DWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v20;
    cReserveRecords = v20 + 1;
    *(_DWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = v20 + 1;
    *(_DWORD *)(v15 + 68) = a8;
  }
  else
  {
    *(_DWORD *)(v15 + 68) = 0;
    cReserveRecords = *(_DWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC);
  }
  v22 = *(_DWORD *)(a1 + 16);
  if ( (v22 & 0x4000040) == 0 )
  {
    *(_QWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78 + 8LL * cReserveRecords) = 96LL;
    v38 = cReserveRecords + 1;
    *(_DWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = v38;
    *(_QWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78 + 8LL * v38) = 96LL;
    cReserveRecords = v38 + 1;
    *(_DWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = cReserveRecords;
  }
  if ( *(_DWORD *)(v14 + 504) < 2u
    && (*(_BYTE *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) & 4) == 0
    && (v22 & 0x20) == 0 )
  {
    *(_BYTE *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA) = 1;
    *(_QWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78 + 8LL * cReserveRecords++) = 112LL;
    *(_DWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = cReserveRecords;
  }
  if ( v19 )
  {
    *(_QWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78 + 8LL * cReserveRecords++) = 88LL;
    *(_DWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = cReserveRecords;
  }
  if ( (*(_BYTE *)v15 & 2) != 0 )
  {
    TxfGetRequiredAbortReservation(v15, (_QWORD *)(v9 + 64));
    v24 = *(_QWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
    if ( v24 )
    {
      if ( v23 )
      {
        v37 = NtfsAddStructToRollbackList(a5, 1829, a1, 1);
        *((_QWORD *)v37 + 4) += v24;
        *((_DWORD *)v37 + 1) |= 1u;
        TxfReserveSpaceForAbortPriv(a5, *(_QWORD *)(a1 + 208), a1, v24);
      }
      else
      {
        TxfReserveSpaceForAbortPriv(a5, v14, a1, *(_QWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40));
        *(_BYTE *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 3) = 1;
      }
    }
  }
  v25 = 0;
  *(_BYTE *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 9) = 0;
  if ( a5 || (*(_WORD *)v15 & 0xC) != 0 || (*(_WORD *)v15 & 0x10) != 0 )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    *(_QWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = TopLevelIrp;
    IoWithinStackLimits((ULONG_PTR)TopLevelIrp, 0x28uLL);
    *(_DWORD *)(*((_QWORD *)TopLevelIrp + 4) + 396LL) |= 0x80u;
    v25 = 1;
    *(_BYTE *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 9) = 1;
  }
  if ( (*(_WORD *)v15 & 0xC) != 0 || (*(_WORD *)v15 & 0x10) != 0 )
  {
    KeWaitForSingleObject(*(PVOID *)(v14 + 544), Executive, 0, 0, 0LL);
    *(_BYTE *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 1;
    *(_QWORD *)(v15 + 80) = *(_QWORD *)(v14 + 536);
  }
  if ( a5 )
  {
    NtfsPurgeFileRecordCache(a5);
    *(_DWORD *)(a5 + 4) |= 0x200u;
  }
  appended = ClfsReserveAndAppendLog(
               *(PVOID *)(v14 + 512),
               *(PCLFS_WRITE_ENTRY *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60),
               *(_DWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0x4C),
               (PCLFS_LSN)(a1 + 48),
               (PCLFS_LSN)(a1 + 40),
               cReserveRecords,
               (PLONGLONG)(v9 + 120),
               *(_DWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10),
               (PCLFS_LSN)(v9 + 32));
  v28 = appended;
  *(_DWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = appended;
  if ( a5 )
    *(_DWORD *)(a5 + 4) &= ~0x200u;
  if ( appended < 0
    && (*(_BYTE *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) & 4) != 0
    && ((*(_BYTE *)v15 & 0x10) != 0 && (*(_BYTE *)(a1 + 16) & 1) != 0
     || appended != -1073741670 && appended != -1073741801) )
  {
    TxfHardErrorFcn(a5, v14, appended, 0x313012u);
  }
  if ( *(_BYTE *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 1) )
  {
    KeReleaseMutex(*(PRKMUTEX *)(v14 + 544), 0);
    *(_BYTE *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 0;
  }
  if ( v25 )
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) + 32LL) + 396LL) &= ~0x80u;
  if ( v28 < 0 )
  {
    if ( v28 != -1072037859 )
    {
      if ( v28 == -1072037845 )
      {
        TxfHardErrorFcn(a5, v14, -1072037845, 0x31304Cu);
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
          v28,
          v14,
          v14 + 672,
          a1,
          a1 + 256);
      }
      goto LABEL_78;
    }
    if ( (*(_BYTE *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) & 4) != 0 )
    {
      TxfHardErrorFcn(a5, v14, -1072037859, 0x31303Du);
      v28 = -1072103419;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1072103419, 3223620);
      *(_DWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = -1072103419;
      goto LABEL_78;
    }
    *(_BYTE *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB) = 1;
    v36 = *(int **)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
    if ( v36 )
    {
      v28 = -30;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -30, 3223673);
      *(_DWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = -30;
    }
    else
    {
      if ( a5 && _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a1 + 208) + 132LL), 4, 4) == 2 )
      {
        v42 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a5 + 104), 0LL, 5, 0, 1);
        v42[4] |= 0x200u;
        *(_DWORD *)(*(_QWORD *)(a5 + 104) + 396LL) |= 0x20u;
        v43 = *(_QWORD *)(a1 + 208);
        *((_QWORD *)v42 + 4) = v43;
        _InterlockedIncrement((volatile signed __int32 *)(v43 + 64));
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v42 + 4) + 48LL));
      }
      v28 = -1073741608;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741608, 3223669);
      *(_DWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = -1073741608;
    }
  }
  else
  {
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v14 + 472));
    v29 = (volatile signed __int64 *)(v14 + 464);
    if ( ClfsLsnGreater((const CLFS_LSN *)(v9 + 32), (const CLFS_LSN *)(v14 + 464)) )
    {
      do
        v30 = _InterlockedCompareExchange64(v29, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
      while ( v30 != _InterlockedCompareExchange64(
                       v29,
                       *(_QWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20),
                       v30) );
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v14 + 472));
    v31 = *(_DWORD *)(v14 + 484) + 1;
    *(_DWORD *)(v14 + 484) = v31;
    if ( v31 == 7000 * (v31 / 0x1B58) && (*(_DWORD *)(v14 + 136) & 0x10) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v14 + 136), 0x10u);
      TxfQueueDelayedRmWorkItem(v14);
    }
    if ( (*(_BYTE *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) & 2) != 0 )
      TxfUpdateHighestFlushedLsn(v14, (const CLFS_LSN *)(v9 + 32));
    if ( *(_BYTE *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA) )
      _InterlockedIncrement((volatile signed __int32 *)(v14 + 504));
    v32 = *(int *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
    if ( (int)v32 >= 0 )
    {
      ++*(_DWORD *)(a1 + 288);
      *(_QWORD *)(a1 + 280) += *(_QWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78 + 8 * v32);
      *(_QWORD *)(a1 + 272) += a8;
    }
    *(_BYTE *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 3) = 0;
    if ( (*(_BYTE *)v15 & 0x40) == 0 || (*(_BYTE *)(a1 + 16) & 0x20) != 0 )
      goto LABEL_54;
    *(_QWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = *(unsigned int *)(v15 + 64);
    if ( a5 )
    {
      NtfsPurgeFileRecordCache(a5);
      *(_DWORD *)(a5 + 4) |= 0x200u;
    }
    v44 = ClfsAlignReservedLog(*(PVOID *)(v14 + 512), 1u, (LONGLONG *)(v9 + 112), (PLONGLONG)(v9 + 104));
    v28 = v44;
    *(_DWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = v44;
    if ( a5 )
      *(_DWORD *)(a5 + 4) &= ~0x200u;
    if ( v44 >= 0 )
    {
      *(_QWORD *)(a1 + 272) -= *(unsigned int *)(v15 + 64);
      *(_QWORD *)(a1 + 280) -= *(_QWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68);
      --*(_DWORD *)(a1 + 288);
LABEL_54:
      v33 = *(_QWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
      *(_QWORD *)(a1 + 40) = v33;
      if ( (*(_BYTE *)v15 & 2) != 0 )
      {
        if ( *(_DWORD *)(v15 + 4) == 13 )
          *(_QWORD *)(a1 + 72) = v33;
        if ( (*(_BYTE *)v15 & 2) != 0 )
          *(_QWORD *)(a1 + 48) = v33;
      }
      if ( (*(_BYTE *)v15 & 1) != 0 )
        _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x400000u);
      if ( (*(_DWORD *)(a1 + 16) & 0x4000000) == 0 && ClfsLsnNull((const CLFS_LSN *)(a1 + 32)) )
      {
        *(_QWORD *)(a1 + 32) = *(_QWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
        v39 = a1 + 120;
        v40 = *(_QWORD *)(v14 + 168);
        *(_QWORD *)(a1 + 120) = v40;
        *(_QWORD *)(a1 + 128) = v14 + 168;
        if ( *(_QWORD *)(v40 + 8) != v14 + 168 )
          __fastfail(3u);
        *(_QWORD *)(v40 + 8) = v39;
        *(_QWORD *)(v14 + 168) = v39;
        _InterlockedIncrement((volatile signed __int32 *)(v14 + 236));
      }
      _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x40u);
      if ( (*(_BYTE *)v15 & 0x10) == 0 || !*(_DWORD *)(a1 + 288) )
      {
        v28 = *(_DWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 4);
LABEL_65:
        if ( (*(_BYTE *)v15 & 0x40) != 0 )
          *(_QWORD *)(a1 + 296) = *(_QWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
        *(_BYTE *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = 0;
        if ( *(_BYTE *)v9 )
        {
          KeReleaseMutex(*(PRKMUTEX *)(v14 + 184), 0);
          *(_BYTE *)v9 = 0;
        }
        if ( a6 || a7 )
        {
          v34 = 0;
          if ( a6 )
            v34 = 2;
          if ( a7 )
            v34 |= 1u;
          v35 = *(_QWORD **)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
          memset(v35, 0, 0x20uLL);
          *v35 = *(_QWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
          v35[1] = a1;
          *((_WORD *)v35 + 14) = *(_WORD *)v15;
          *((_DWORD *)v35 + 6) = *(_DWORD *)(v15 + 4);
          *((_BYTE *)v35 + 30) = v34;
          v35[2] = *(_QWORD *)(a5 + 376);
          *(_QWORD *)(a5 + 376) = v35;
          if ( (v34 & 1) != 0 )
            *(_DWORD *)(a5 + 396) |= 0x400u;
          *(_QWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0LL;
        }
        goto LABEL_78;
      }
      *(_QWORD *)(a1 + 280) = -*(_QWORD *)(a1 + 280);
      if ( a5 )
      {
        NtfsPurgeFileRecordCache(a5);
        *(_DWORD *)(a5 + 4) |= 0x200u;
      }
      v41 = ClfsFreeReservedLog(*(PVOID *)(v14 + 512), *(_DWORD *)(a1 + 288), (PLONGLONG)(a1 + 280));
      v28 = v41;
      *(_DWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = v41;
      if ( a5 )
        *(_DWORD *)(a5 + 4) &= ~0x200u;
      if ( v41 >= 0 )
      {
        *(_DWORD *)(a1 + 288) = 0;
        *(_QWORD *)(a1 + 280) = 0LL;
        *(_QWORD *)(a1 + 272) = 0LL;
        goto LABEL_65;
      }
      TxfHardErrorFcn(a5, v14, v41, 0x313167u);
LABEL_78:
      v36 = *(int **)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
      goto LABEL_146;
    }
    if ( v44 == -1073741670 || v44 == -1073741801 )
      goto LABEL_78;
    TxfHardErrorFcn(a5, v14, v44, 0x3130F8u);
    v36 = *(int **)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
  }
LABEL_146:
  v45 = *(void **)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
  if ( v45 )
    ExFreeToNPagedLookasideList(&TxfCancelLsnLookasideList, v45);
  if ( *(_BYTE *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 1) )
    KeReleaseMutex(*(PRKMUTEX *)(v14 + 544), 0);
  if ( *(_BYTE *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 2) )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  if ( *(_BYTE *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 8) )
    ExReleaseResourceLite(*(PERESOURCE *)(v14 + 160));
  if ( *(_BYTE *)v9 )
    KeReleaseMutex(*(PRKMUTEX *)(v14 + 184), 0);
  if ( *(_BYTE *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 3) )
    TxfReleaseSpaceForAbortPriv(v14, a1, *(_QWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40));
  if ( !*(_BYTE *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB) )
  {
LABEL_159:
    if ( v28 >= 0 )
      return *(_QWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
    goto LABEL_173;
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
        if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
          Template_pq(v50, &WORKITEM_QUEUE, *(const GUID **)(*(_QWORD *)(v14 + 24) + 1152LL));
        _InterlockedIncrement((volatile signed __int32 *)(v14 + 64));
        _InterlockedIncrement((volatile signed __int32 *)(v14 + 56));
        ExQueueWorkItem((PWORK_QUEUE_ITEM)(*(_QWORD *)(v14 + 24) + 1120LL), CriticalWorkQueue);
      }
      v28 = *(_DWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 4);
    }
    KeReleaseMutex(*(PRKMUTEX *)(v14 + 184), 0);
    goto LABEL_159;
  }
  v28 = -1072037859;
  *(_DWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = -1072037859;
LABEL_173:
  if ( !v36 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a5, *(_DWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 4), 3224166);
    ExRaiseStatus(*(_DWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 4));
  }
  *v36 = v28;
  return *(_QWORD *)(((unsigned __int64)&v51 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
}
