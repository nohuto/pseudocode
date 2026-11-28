/*
 * XREFs of TxfTransWriteLogArray @ 0x1C015E86C
 * Callers:
 *     TxfProcessCancelList @ 0x1C0021E8C (TxfProcessCancelList.c)
 *     TxfLogFcbInfoRecord @ 0x1C002B7A4 (TxfLogFcbInfoRecord.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x1C002BCBC (TxfLogCurrentAttrSizesUndo.c)
 *     TxfWriteTxfUsnLogRecord @ 0x1C002CCC0 (TxfWriteTxfUsnLogRecord.c)
 *     NtfsSetBasicInfo @ 0x1C013E124 (NtfsSetBasicInfo.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1C01483A4 (TxfComputeTargetLsnsForCheckpoint.c)
 *     TxfWriteAddTxfFileIdLogRecord @ 0x1C015E700 (TxfWriteAddTxfFileIdLogRecord.c)
 *     TxfLogModifySecurityRecord @ 0x1C015F508 (TxfLogModifySecurityRecord.c)
 *     TxfNewFileCreate @ 0x1C0161194 (TxfNewFileCreate.c)
 *     TxfAddLinkForRename @ 0x1C0161920 (TxfAddLinkForRename.c)
 *     TxfDeleteFile @ 0x1C0161F00 (TxfDeleteFile.c)
 *     TxfTransMgrPrepareCommit @ 0x1C0166030 (TxfTransMgrPrepareCommit.c)
 *     TxfAddHardLink @ 0x1C01F546C (TxfAddHardLink.c)
 *     TxfLogRedoZeroData @ 0x1C01F7F8C (TxfLogRedoZeroData.c)
 *     TxfSetAttrSize @ 0x1C01F9D3C (TxfSetAttrSize.c)
 *     TxfSetShortNameInfo @ 0x1C01FA360 (TxfSetShortNameInfo.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01FAC2C (TxfWriteAttributeLogRecord.c)
 *     TxfWriteBackupFileLogRecord @ 0x1C01FAE00 (TxfWriteBackupFileLogRecord.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C01FAF9C (TxfWriteMoveAttrLogRecord.c)
 *     TxfDoWriteFileLogging @ 0x1C020089C (TxfDoWriteFileLogging.c)
 *     TxfSatisfyFlushForTopsRange @ 0x1C0203708 (TxfSatisfyFlushForTopsRange.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C0204230 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C0204A8C (TxfCLRAndUndoWriteFile.c)
 *     TxfDoSetShortNameWork @ 0x1C0207C84 (TxfDoSetShortNameWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C020EFC8 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C020F9D0 (TxfRedoUndoFileRename.c)
 *     TxfTransMgrAbort @ 0x1C02147AC (TxfTransMgrAbort.c)
 *     TxfTransSetAttrSizes @ 0x1C0214FF0 (TxfTransSetAttrSizes.c)
 *     TxfTransSwitchLoggingMode @ 0x1C0215F94 (TxfTransSwitchLoggingMode.c)
 *     TxfUndoCreateAttr @ 0x1C021659C (TxfUndoCreateAttr.c)
 *     TxfUndoRenameStream @ 0x1C02191C8 (TxfUndoRenameStream.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0007ED8 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C00201F4 (TxfQueueDelayedRmWorkItem.c)
 *     TxfUpdateHighestFlushedLsn @ 0x1C0027B34 (TxfUpdateHighestFlushedLsn.c)
 *     TxfGetRequiredAbortReservation @ 0x1C002B944 (TxfGetRequiredAbortReservation.c)
 *     TxfReserveSpaceForAbortPriv @ 0x1C002DB2C (TxfReserveSpaceForAbortPriv.c)
 *     TxfReleaseSpaceForAbortPriv @ 0x1C002DF88 (TxfReleaseSpaceForAbortPriv.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     McTemplateK0pq @ 0x1C003D800 (McTemplateK0pq.c)
 *     TxfHardErrorFcn @ 0x1C004BC10 (TxfHardErrorFcn.c)
 *     WPP_SF_sDq_guid_q_guid_ @ 0x1C0052EE8 (WPP_SF_sDq_guid_q_guid_.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C51C0 (NtfsAddStructToRollbackList.c)
 *     LfsQueryLastLsn @ 0x1C0103ED0 (LfsQueryLastLsn.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C012669C (TxfSearchAddTxfFcbCleanupList.c)
 */

CLFS_LSN __fastcall TxfTransWriteLogArray(
        __int64 a1,
        CLFS_WRITE_ENTRY *a2,
        ULONG a3,
        ULONG a4,
        __int64 a5,
        int a6,
        int a7,
        unsigned int a8,
        NTSTATUS *a9)
{
  char v12; // bl
  __int64 v13; // r14
  __int64 Buffer; // r12
  unsigned int v15; // ecx
  LARGE_INTEGER *v16; // r10
  _QWORD *v17; // rdx
  int v18; // edx
  int v19; // r9d
  ULONG cReserveRecords; // edi
  int v21; // ecx
  int v22; // r9d
  int v23; // r11d
  __int64 v24; // rbx
  PIRP TopLevelIrp; // rbx
  NTSTATUS appended; // esi
  volatile signed __int64 *v27; // rbx
  signed __int64 v28; // rdx
  unsigned int v29; // ecx
  __int64 v30; // rax
  CLFS_LSN v31; // rax
  char v32; // di
  _QWORD *v33; // rbx
  NTSTATUS *v34; // rdi
  _WORD *v35; // rax
  ULONG v36; // edi
  _QWORD *v37; // rax
  _QWORD *v38; // rcx
  __int64 v39; // rdx
  NTSTATUS v40; // eax
  BOOLEAN v41; // al
  _DWORD *v42; // rax
  __int64 v43; // rcx
  __int64 v44; // r8
  int v45; // r8d
  unsigned int v46; // r9d
  NTSTATUS v47; // eax
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rbx
  _OWORD *ActivityIdThread; // rax
  __int64 v53; // rcx
  char v54; // [rsp+50h] [rbp-D8h]
  char v55; // [rsp+51h] [rbp-D7h]
  char v56; // [rsp+52h] [rbp-D6h]
  char v57; // [rsp+53h] [rbp-D5h]
  unsigned __int32 Status; // [rsp+54h] [rbp-D4h]
  char v59; // [rsp+58h] [rbp-D0h]
  char v60; // [rsp+59h] [rbp-CFh]
  char v61; // [rsp+5Ah] [rbp-CEh]
  CLFS_LSN plsn1; // [rsp+70h] [rbp-B8h] BYREF
  PVOID Entry; // [rsp+78h] [rbp-B0h]
  int v65; // [rsp+80h] [rbp-A8h]
  __int64 v66[2]; // [rsp+88h] [rbp-A0h] BYREF
  int v67; // [rsp+98h] [rbp-90h]
  ULONG cWriteEntries; // [rsp+9Ch] [rbp-8Ch]
  PIRP v69; // [rsp+A0h] [rbp-88h]
  __int64 v70; // [rsp+A8h] [rbp-80h]
  LONGLONG v71; // [rsp+B0h] [rbp-78h] BYREF
  LONGLONG pcbAlignReservation; // [rsp+B8h] [rbp-70h] BYREF
  LONGLONG rgcbReservation[5]; // [rsp+C0h] [rbp-68h] BYREF

  cWriteEntries = a3;
  v70 = a1;
  Entry = 0LL;
  plsn1.ullOffset = CLFS_LSN_NULL_EXT;
  v12 = 0;
  v54 = 0;
  v55 = 0;
  v69 = 0LL;
  v13 = *(_QWORD *)(a1 + 208);
  v66[1] = v13;
  v60 = 0;
  v61 = 0;
  memset(rgcbReservation, 0, sizeof(rgcbReservation));
  v65 = -1;
  v57 = 0;
  Buffer = (__int64)a2->Buffer;
  if ( a9 )
    *a9 = 0;
  while ( 1 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x4000000) == 0 && ClfsLsnNull((const CLFS_LSN *)(a1 + 32)) )
    {
      KeWaitForSingleObject(*(PVOID *)(v13 + 184), Executive, 0, 0, 0LL);
      v12 = 1;
      v54 = 1;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
    v56 = 1;
    if ( (*(_DWORD *)(a1 + 16) & 0x4000000) != 0 || !ClfsLsnNull((const CLFS_LSN *)(a1 + 32)) )
      break;
    if ( v12 )
      goto LABEL_10;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  }
  if ( v12 )
  {
    KeReleaseMutex(*(PRKMUTEX *)(v13 + 184), 0);
    v54 = 0;
  }
LABEL_10:
  *(_QWORD *)(Buffer + 24) = LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(v13 + 16) + 224LL));
  *(_OWORD *)(Buffer + 32) = *(_OWORD *)(a1 + 256);
  *(_DWORD *)(Buffer + 64) = a2->ByteLength;
  v15 = 1;
  v67 = 1;
  while ( v15 < a3 )
  {
    *(_DWORD *)(Buffer + 64) += a2[v15++].ByteLength;
    v67 = v15;
  }
  v16 = 0LL;
  *(_WORD *)(Buffer + 72) = (8 * (*(_DWORD *)(a1 + 16) & 1)) | ((*(_DWORD *)(a1 + 16) & 0x9000000) != 0) | HIBYTE(*(_DWORD *)(a1 + 16)) & 6 | (*(_DWORD *)(a1 + 16) >> 14) & 0x10;
  *(_QWORD *)(Buffer + 48) = *(_QWORD *)(a1 + 72);
  *(_QWORD *)(Buffer + 56) = MEMORY[0xFFFFF78000000014];
  *(_WORD *)(Buffer + 74) &= 8u;
  v17 = (_QWORD *)(a1 + 320);
  if ( (_QWORD *)*v17 != v17 )
  {
    v41 = ClfsLsnGreater((const CLFS_LSN *)(a1 + 48), (const CLFS_LSN *)(*v17 - 24LL));
    v16 = 0LL;
    if ( !v41 && (*(_BYTE *)Buffer & 2) != 0 )
      *(_WORD *)(Buffer + 74) |= 1u;
  }
  v18 = *(_DWORD *)(a1 + 16);
  if ( (*(_WORD *)Buffer & 1) != 0 && (v18 & 0x800) != 0 && (v18 & 8) == 0 )
  {
    *(_WORD *)(Buffer + 74) |= 2u;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 16), 0xFFFFF7FF);
  }
  if ( (*(_BYTE *)Buffer & 0x40) != 0 && (*(_DWORD *)(a1 + 16) & 8) != 0 )
    *(_WORD *)(Buffer + 74) |= 4u;
  v19 = a6;
  if ( a6 || a7 )
  {
    Entry = ExAllocateFromNPagedLookasideList(&TxfCancelLsnLookasideList);
    v19 = a6;
    v16 = 0LL;
  }
  if ( a8 )
  {
    rgcbReservation[0] = a8;
    v65 = 0;
    cReserveRecords = 1;
    *(_DWORD *)(Buffer + 68) = a8;
  }
  else
  {
    *(_DWORD *)(Buffer + 68) = 0;
    cReserveRecords = 0;
  }
  v21 = *(_DWORD *)(a1 + 16);
  if ( (v21 & 0x4000040) == 0 )
  {
    rgcbReservation[cReserveRecords] = 96LL;
    v36 = cReserveRecords + 1;
    rgcbReservation[v36] = 96LL;
    cReserveRecords = v36 + 1;
  }
  if ( *(_DWORD *)(v13 + 504) < 2u && (v21 & 0x20) == 0 && (a4 & 4) == 0 )
  {
    v60 = 1;
    rgcbReservation[cReserveRecords++] = 112LL;
  }
  if ( v19 )
    rgcbReservation[cReserveRecords++] = 88LL;
  if ( (*(_BYTE *)Buffer & 2) != 0 )
  {
    TxfGetRequiredAbortReservation(Buffer, v66);
    v24 = v66[0];
    if ( v66[0] )
    {
      if ( v22 )
      {
        v35 = NtfsAddStructToRollbackList(a5, 1829, a1, v23);
        *((_QWORD *)v35 + 4) += v24;
        *((_DWORD *)v35 + 1) |= 1u;
        TxfReserveSpaceForAbortPriv(a5, *(_QWORD *)(a1 + 208), a1, v24);
      }
      else
      {
        TxfReserveSpaceForAbortPriv(a5, v13, a1, v66[0]);
        v57 = 1;
      }
      v16 = 0LL;
    }
  }
  v59 = (char)v16;
  if ( a5 || (*(_WORD *)Buffer & 0xC) != 0 || (*(_WORD *)Buffer & 0x10) != 0 )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    v69 = TopLevelIrp;
    IoWithinStackLimits((ULONG_PTR)TopLevelIrp, 0x28uLL);
    *(_DWORD *)(*((_QWORD *)TopLevelIrp + 4) + 396LL) |= 0x80u;
    v59 = 1;
    v16 = 0LL;
  }
  if ( (*(_WORD *)Buffer & 0xC) != 0 || (*(_WORD *)Buffer & 0x10) != 0 )
  {
    KeWaitForSingleObject(*(PVOID *)(v13 + 544), Executive, 0, 0, v16);
    v55 = 1;
    *(_QWORD *)(Buffer + 80) = *(_QWORD *)(v13 + 536);
  }
  if ( a5 )
  {
    NtfsPurgeFileRecordCache(a5);
    *(_DWORD *)(a5 + 4) |= 0x200u;
  }
  appended = ClfsReserveAndAppendLog(
               *(PVOID *)(v13 + 512),
               a2,
               cWriteEntries,
               (PCLFS_LSN)(a1 + 48),
               (PCLFS_LSN)(a1 + 40),
               cReserveRecords,
               rgcbReservation,
               a4,
               &plsn1);
  Status = appended;
  if ( a5 )
    *(_DWORD *)(a5 + 4) &= ~0x200u;
  if ( appended < 0
    && (a4 & 4) != 0
    && ((*(_WORD *)Buffer & 0x10) != 0 && (*(_BYTE *)(a1 + 16) & 1) != 0
     || appended != -1073741670 && appended != -1073741801) )
  {
    TxfHardErrorFcn(a5, v13, appended, 0x313000u);
  }
  if ( v55 )
    KeReleaseMutex(*(PRKMUTEX *)(v13 + 544), 0);
  if ( v59 )
    *(_DWORD *)(*((_QWORD *)v69 + 4) + 396LL) &= ~0x80u;
  if ( appended >= 0 )
  {
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v13 + 472));
    v27 = (volatile signed __int64 *)(v13 + 464);
    if ( ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(v13 + 464)) )
    {
      do
        v28 = _InterlockedCompareExchange64(v27, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
      while ( v28 != _InterlockedCompareExchange64(v27, plsn1.ullOffset, v28) );
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v13 + 472));
    v29 = *(_DWORD *)(v13 + 484) + 1;
    *(_DWORD *)(v13 + 484) = v29;
    if ( v29 == 7000 * (v29 / 0x1B58) && (*(_DWORD *)(v13 + 136) & 0x10) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v13 + 136), 0x10u);
      TxfQueueDelayedRmWorkItem(v13);
    }
    if ( (a4 & 2) != 0 )
      TxfUpdateHighestFlushedLsn(v13, &plsn1);
    if ( v60 )
      _InterlockedAdd((volatile signed __int32 *)(v13 + 504), 1u);
    v30 = v65;
    if ( v65 >= 0 )
    {
      ++*(_DWORD *)(a1 + 288);
      *(_QWORD *)(a1 + 280) += rgcbReservation[v30];
      *(_QWORD *)(a1 + 272) += a8;
    }
    v57 = 0;
    if ( (*(_BYTE *)Buffer & 0x40) != 0 && (*(_DWORD *)(a1 + 16) & 0x20) == 0 )
    {
      v71 = *(unsigned int *)(Buffer + 64);
      if ( a5 )
      {
        NtfsPurgeFileRecordCache(a5);
        *(_DWORD *)(a5 + 4) |= 0x200u;
      }
      v47 = ClfsAlignReservedLog(*(PVOID *)(v13 + 512), 1u, &v71, &pcbAlignReservation);
      appended = v47;
      Status = v47;
      if ( a5 )
        *(_DWORD *)(a5 + 4) &= ~0x200u;
      if ( v47 < 0 )
      {
        if ( v47 != -1073741670 && v47 != -1073741801 )
          TxfHardErrorFcn(a5, v13, v47, 0x3130E6u);
        goto LABEL_72;
      }
      *(_QWORD *)(a1 + 272) -= *(unsigned int *)(Buffer + 64);
      *(_QWORD *)(a1 + 280) -= pcbAlignReservation;
      --*(_DWORD *)(a1 + 288);
    }
    v31 = plsn1;
    *(CLFS_LSN *)(a1 + 40) = plsn1;
    if ( (*(_BYTE *)Buffer & 2) != 0 )
    {
      if ( *(_DWORD *)(Buffer + 4) == 13 )
        *(CLFS_LSN *)(a1 + 72) = v31;
      if ( (*(_BYTE *)Buffer & 2) != 0 )
        *(CLFS_LSN *)(a1 + 48) = v31;
    }
    if ( (*(_BYTE *)Buffer & 1) != 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x400000u);
    if ( (*(_DWORD *)(a1 + 16) & 0x4000000) == 0 && ClfsLsnNull((const CLFS_LSN *)(a1 + 32)) )
    {
      *(CLFS_LSN *)(a1 + 32) = plsn1;
      v37 = (_QWORD *)(a1 + 120);
      v38 = (_QWORD *)(v13 + 168);
      v39 = *(_QWORD *)(v13 + 168);
      if ( *(_QWORD *)(v39 + 8) != v13 + 168 )
        __fastfail(3u);
      *v37 = v39;
      *(_QWORD *)(a1 + 128) = v38;
      *(_QWORD *)(v39 + 8) = v37;
      *v38 = v37;
      _InterlockedAdd((volatile signed __int32 *)(v13 + 236), 1u);
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x40u);
    if ( (*(_BYTE *)Buffer & 0x10) == 0 || !*(_DWORD *)(a1 + 288) )
    {
      appended = Status;
LABEL_62:
      if ( (*(_BYTE *)Buffer & 0x40) != 0 )
        *(CLFS_LSN *)(a1 + 296) = plsn1;
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
      v56 = 0;
      if ( v54 )
      {
        KeReleaseMutex(*(PRKMUTEX *)(v13 + 184), 0);
        v54 = 0;
      }
      if ( a6 || a7 )
      {
        v32 = (a6 != 0 ? 2 : 0) | 1;
        if ( !a7 )
          v32 = a6 != 0 ? 2 : 0;
        v33 = Entry;
        memset(Entry, 0, 0x20uLL);
        *v33 = plsn1.ullOffset;
        v33[1] = a1;
        *((_WORD *)v33 + 14) = *(_WORD *)Buffer;
        *((_DWORD *)v33 + 6) = *(_DWORD *)(Buffer + 4);
        *((_BYTE *)v33 + 30) = v32;
        v33[2] = *(_QWORD *)(a5 + 376);
        *(_QWORD *)(a5 + 376) = v33;
        if ( (v32 & 1) != 0 )
          *(_DWORD *)(a5 + 396) |= 0x400u;
        Entry = 0LL;
      }
      goto LABEL_72;
    }
    *(_QWORD *)(a1 + 280) = -*(_QWORD *)(a1 + 280);
    if ( a5 )
    {
      NtfsPurgeFileRecordCache(a5);
      *(_DWORD *)(a5 + 4) |= 0x200u;
    }
    v40 = ClfsFreeReservedLog(*(PVOID *)(v13 + 512), *(_DWORD *)(a1 + 288), (PLONGLONG)(a1 + 280));
    appended = v40;
    Status = v40;
    if ( a5 )
      *(_DWORD *)(a5 + 4) &= ~0x200u;
    if ( v40 >= 0 )
    {
      *(_DWORD *)(a1 + 288) = 0;
      *(_QWORD *)(a1 + 280) = 0LL;
      *(_QWORD *)(a1 + 272) = 0LL;
      goto LABEL_62;
    }
    v46 = 3223893;
    v45 = v40;
LABEL_130:
    TxfHardErrorFcn(a5, v13, v45, v46);
LABEL_72:
    v34 = a9;
    goto LABEL_151;
  }
  if ( appended != -1072037859 )
  {
    v45 = -1072037845;
    if ( appended != -1072037845 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a5 || (*(_DWORD *)(a5 + 12) & 0x100000) == 0) )
      {
        WPP_SF_sDq_guid_q_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x13u,
          (__int64)WPP_GLOBAL_Control,
          "TxfTransWriteLogArray",
          appended,
          v13,
          v13 + 672,
          a1,
          a1 + 256);
      }
      goto LABEL_72;
    }
    v46 = 3223610;
    goto LABEL_130;
  }
  if ( (a4 & 4) != 0 )
  {
    TxfHardErrorFcn(a5, v13, -1072037859, 0x31302Bu);
    appended = -1072103419;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863877LL, 3223602LL);
    Status = -1072103419;
    goto LABEL_72;
  }
  v61 = 1;
  v34 = a9;
  if ( !a9 )
  {
    if ( a5 && _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a1 + 208) + 132LL), 4, 4) == 2 )
    {
      v42 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a5 + 104), 0LL, 5, 0, 1);
      v42[4] |= 0x200u;
      *(_DWORD *)(*(_QWORD *)(a5 + 104) + 396LL) |= 0x20u;
      v43 = *(_QWORD *)(a1 + 208);
      *((_QWORD *)v42 + 4) = v43;
      _InterlockedAdd((volatile signed __int32 *)(v43 + 64), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v42 + 4) + 48LL), 1u);
    }
    appended = -1073741608;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_126;
    v44 = 3223651LL;
    goto LABEL_125;
  }
  appended = -30;
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v44 = 3223655LL;
LABEL_125:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)appended, v44);
  }
LABEL_126:
  Status = appended;
LABEL_151:
  if ( Entry )
    ExFreeToNPagedLookasideList(&TxfCancelLsnLookasideList, Entry);
  if ( v56 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  if ( v54 )
    KeReleaseMutex(*(PRKMUTEX *)(v13 + 184), 0);
  if ( v57 )
    TxfReleaseSpaceForAbortPriv(v13, a1, v66[0]);
  if ( !v61 )
  {
LABEL_160:
    if ( appended >= 0 )
      return plsn1;
    goto LABEL_173;
  }
  if ( (*(_DWORD *)(v13 + 128) & 2) == 0 )
  {
    KeWaitForSingleObject(*(PVOID *)(v13 + 184), Executive, 0, 0, 0LL);
    if ( !*(_BYTE *)(v13 + 480) )
    {
      KeResetEvent((PRKEVENT)(*(_QWORD *)(v13 + 24) + 448LL));
      *(_BYTE *)(v13 + 480) = 1;
      _InterlockedOr((volatile signed __int32 *)(v13 + 136), 8u);
      _m_prefetchw((const void *)(v13 + 136));
      v50 = *(_DWORD *)(v13 + 136) | 1u;
      if ( (_InterlockedOr((volatile signed __int32 *)(v13 + 136), 1u) & 1) == 0 )
      {
        v51 = *(_QWORD *)(v13 + 24);
        ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v50, v49);
        v53 = 0LL;
        if ( ActivityIdThread )
        {
          v53 = v51 + 1160;
          *(_OWORD *)(v51 + 1160) = *ActivityIdThread;
        }
        *(_QWORD *)(v51 + 1152) = v53;
        if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
          McTemplateK0pq(v53, &WORKITEM_QUEUE, *(const GUID **)(*(_QWORD *)(v13 + 24) + 1152LL));
        _InterlockedAdd((volatile signed __int32 *)(v13 + 64), 1u);
        _InterlockedAdd((volatile signed __int32 *)(v13 + 56), 1u);
        ExQueueWorkItem((PWORK_QUEUE_ITEM)(*(_QWORD *)(v13 + 24) + 1120LL), CriticalWorkQueue);
      }
      appended = Status;
    }
    KeReleaseMutex(*(PRKMUTEX *)(v13 + 184), 0);
    goto LABEL_160;
  }
  appended = -1072037859;
  Status = -1072037859;
LABEL_173:
  if ( !v34 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a5, Status, 3224148LL);
    ExRaiseStatus(Status);
  }
  *v34 = appended;
  return plsn1;
}
