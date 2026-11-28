/*
 * XREFs of TxfTransWriteLogArray @ 0x1C0150718
 * Callers:
 *     TxfProcessCancelList @ 0x1C001F92C (TxfProcessCancelList.c)
 *     TxfWriteTxfUsnLogRecord @ 0x1C0028620 (TxfWriteTxfUsnLogRecord.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x1C00287A8 (TxfLogCurrentAttrSizesUndo.c)
 *     TxfLogFcbInfoRecord @ 0x1C0028978 (TxfLogFcbInfoRecord.c)
 *     NtfsSetBasicInfo @ 0x1C00FC518 (NtfsSetBasicInfo.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1C0138348 (TxfComputeTargetLsnsForCheckpoint.c)
 *     TxfTransMgrPrepareCommit @ 0x1C014BF58 (TxfTransMgrPrepareCommit.c)
 *     TxfWriteAddTxfFileIdLogRecord @ 0x1C014F3DC (TxfWriteAddTxfFileIdLogRecord.c)
 *     TxfDeleteFile @ 0x1C014F548 (TxfDeleteFile.c)
 *     TxfAddLinkForRename @ 0x1C0150210 (TxfAddLinkForRename.c)
 *     TxfLogModifySecurityRecord @ 0x1C0151C84 (TxfLogModifySecurityRecord.c)
 *     TxfNewFileCreate @ 0x1C015B2A0 (TxfNewFileCreate.c)
 *     TxfAddHardLink @ 0x1C01E3A34 (TxfAddHardLink.c)
 *     TxfLogRedoZeroData @ 0x1C01E6EF8 (TxfLogRedoZeroData.c)
 *     TxfSetAttrSize @ 0x1C01E8C90 (TxfSetAttrSize.c)
 *     TxfSetShortNameInfo @ 0x1C01E92B4 (TxfSetShortNameInfo.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01EB8A4 (TxfWriteAttributeLogRecord.c)
 *     TxfWriteBackupFileLogRecord @ 0x1C01EBA78 (TxfWriteBackupFileLogRecord.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C01EBC14 (TxfWriteMoveAttrLogRecord.c)
 *     TxfDoWriteFileLogging @ 0x1C01F1A1C (TxfDoWriteFileLogging.c)
 *     TxfSatisfyFlushForTopsRange @ 0x1C01F492C (TxfSatisfyFlushForTopsRange.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C01F53DC (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C01F5C38 (TxfCLRAndUndoWriteFile.c)
 *     TxfDoSetShortNameWork @ 0x1C01F8DE8 (TxfDoSetShortNameWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02002C0 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C0200CC4 (TxfRedoUndoFileRename.c)
 *     TxfTransMgrAbort @ 0x1C0205A9C (TxfTransMgrAbort.c)
 *     TxfTransSetAttrSizes @ 0x1C02062C0 (TxfTransSetAttrSizes.c)
 *     TxfTransSwitchLoggingMode @ 0x1C0207228 (TxfTransSwitchLoggingMode.c)
 *     TxfUndoCreateAttr @ 0x1C0207840 (TxfUndoCreateAttr.c)
 *     TxfUndoRenameStream @ 0x1C020A478 (TxfUndoRenameStream.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003E10 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     TxfUpdateHighestFlushedLsn @ 0x1C00254C4 (TxfUpdateHighestFlushedLsn.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C002694C (TxfQueueDelayedRmWorkItem.c)
 *     TxfReleaseSpaceForAbortPriv @ 0x1C0028428 (TxfReleaseSpaceForAbortPriv.c)
 *     TxfGetRequiredAbortReservation @ 0x1C0028B18 (TxfGetRequiredAbortReservation.c)
 *     TxfReserveSpaceForAbortPriv @ 0x1C0028DFC (TxfReserveSpaceForAbortPriv.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     Template_pq @ 0x1C0039A5C (Template_pq.c)
 *     TxfHardErrorFcn @ 0x1C00484C0 (TxfHardErrorFcn.c)
 *     WPP_SF_sDq_guid_q_guid_ @ 0x1C004FA2C (WPP_SF_sDq_guid_q_guid_.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C2CC4 (NtfsAddStructToRollbackList.c)
 *     LfsQueryLastLsn @ 0x1C0106B58 (LfsQueryLastLsn.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C013D2C4 (TxfSearchAddTxfFcbCleanupList.c)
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
  int v18; // r9d
  ULONG cReserveRecords; // edi
  int v20; // ecx
  int v21; // r9d
  int v22; // r11d
  __int64 v23; // rbx
  PIRP TopLevelIrp; // rbx
  NTSTATUS appended; // esi
  volatile signed __int64 *v26; // rbx
  signed __int64 v27; // rdx
  unsigned int v28; // ecx
  __int64 v29; // rax
  CLFS_LSN v30; // rax
  char v31; // di
  _QWORD *v32; // rbx
  NTSTATUS *v33; // rdi
  _WORD *v34; // rax
  ULONG v35; // edi
  _QWORD *v36; // rax
  _QWORD *v37; // rcx
  __int64 v38; // rdx
  NTSTATUS v39; // eax
  BOOLEAN v40; // al
  _DWORD *v41; // rax
  __int64 v42; // rcx
  __int64 v43; // r8
  int v44; // r8d
  unsigned int v45; // r9d
  NTSTATUS v46; // eax
  __int64 v48; // rcx
  __int64 v49; // rbx
  _OWORD *ActivityIdThread; // rax
  __int64 v51; // rcx
  char v52; // [rsp+50h] [rbp-D8h]
  char v53; // [rsp+51h] [rbp-D7h]
  char v54; // [rsp+52h] [rbp-D6h]
  char v55; // [rsp+53h] [rbp-D5h]
  NTSTATUS Status; // [rsp+54h] [rbp-D4h]
  char v57; // [rsp+58h] [rbp-D0h]
  char v58; // [rsp+59h] [rbp-CFh]
  char v59; // [rsp+5Ah] [rbp-CEh]
  CLFS_LSN plsn1; // [rsp+70h] [rbp-B8h] BYREF
  PVOID Entry; // [rsp+78h] [rbp-B0h]
  int v63; // [rsp+80h] [rbp-A8h]
  __int64 v64[2]; // [rsp+88h] [rbp-A0h] BYREF
  int v65; // [rsp+98h] [rbp-90h]
  ULONG cWriteEntries; // [rsp+9Ch] [rbp-8Ch]
  PIRP v67; // [rsp+A0h] [rbp-88h]
  __int64 v68; // [rsp+A8h] [rbp-80h]
  LONGLONG v69; // [rsp+B0h] [rbp-78h] BYREF
  LONGLONG pcbAlignReservation; // [rsp+B8h] [rbp-70h] BYREF
  LONGLONG rgcbReservation[5]; // [rsp+C0h] [rbp-68h] BYREF

  cWriteEntries = a3;
  v68 = a1;
  Entry = 0LL;
  plsn1.ullOffset = CLFS_LSN_NULL_EXT;
  v12 = 0;
  v52 = 0;
  v53 = 0;
  v67 = 0LL;
  v13 = *(_QWORD *)(a1 + 208);
  v64[1] = v13;
  v58 = 0;
  v59 = 0;
  memset(rgcbReservation, 0, sizeof(rgcbReservation));
  v63 = -1;
  v55 = 0;
  Buffer = (__int64)a2->Buffer;
  if ( a9 )
    *a9 = 0;
  while ( 1 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x4000000) == 0 && ClfsLsnNull((const CLFS_LSN *)(a1 + 32)) )
    {
      KeWaitForSingleObject(*(PVOID *)(v13 + 184), Executive, 0, 0, 0LL);
      v12 = 1;
      v52 = 1;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
    v54 = 1;
    if ( (*(_DWORD *)(a1 + 16) & 0x4000000) != 0 || !ClfsLsnNull((const CLFS_LSN *)(a1 + 32)) )
      break;
    if ( v12 )
      goto LABEL_10;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  }
  if ( v12 )
  {
    KeReleaseMutex(*(PRKMUTEX *)(v13 + 184), 0);
    v52 = 0;
  }
LABEL_10:
  *(_QWORD *)(Buffer + 24) = LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(v13 + 16) + 224LL));
  *(_OWORD *)(Buffer + 32) = *(_OWORD *)(a1 + 256);
  *(_DWORD *)(Buffer + 64) = a2->ByteLength;
  v15 = 1;
  v65 = 1;
  while ( v15 < a3 )
  {
    *(_DWORD *)(Buffer + 64) += a2[v15++].ByteLength;
    v65 = v15;
  }
  v16 = 0LL;
  *(_WORD *)(Buffer + 72) = (8 * (*(_DWORD *)(a1 + 16) & 1)) | ((*(_DWORD *)(a1 + 16) & 0x9000000) != 0) | ((*(_DWORD *)(a1 + 16) & 0x40000 | (*(_DWORD *)(a1 + 16) >> 10) & 0x18000u) >> 14);
  *(_QWORD *)(Buffer + 48) = *(_QWORD *)(a1 + 72);
  *(_QWORD *)(Buffer + 56) = MEMORY[0xFFFFF78000000014];
  *(_WORD *)(Buffer + 74) &= 8u;
  v17 = (_QWORD *)(a1 + 320);
  if ( (_QWORD *)*v17 != v17 )
  {
    v40 = ClfsLsnGreater((const CLFS_LSN *)(a1 + 48), (const CLFS_LSN *)(*v17 - 24LL));
    v16 = 0LL;
    if ( !v40 && (*(_BYTE *)Buffer & 2) != 0 )
      *(_WORD *)(Buffer + 74) |= 1u;
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x808) == 2048 && (*(_WORD *)Buffer & 1) != 0 )
  {
    *(_WORD *)(Buffer + 74) |= 2u;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 16), 0xFFFFF7FF);
  }
  if ( (*(_WORD *)Buffer & 0x40) != 0 && (*(_BYTE *)(a1 + 16) & 8) != 0 )
    *(_WORD *)(Buffer + 74) |= 4u;
  v18 = a6;
  if ( a6 || a7 )
  {
    Entry = ExAllocateFromNPagedLookasideList(&TxfCancelLsnLookasideList);
    v18 = a6;
    v16 = 0LL;
  }
  if ( a8 )
  {
    rgcbReservation[0] = a8;
    v63 = 0;
    cReserveRecords = 1;
    *(_DWORD *)(Buffer + 68) = a8;
  }
  else
  {
    *(_DWORD *)(Buffer + 68) = 0;
    cReserveRecords = 0;
  }
  v20 = *(_DWORD *)(a1 + 16);
  if ( (v20 & 0x4000040) == 0 )
  {
    rgcbReservation[cReserveRecords] = 96LL;
    v35 = cReserveRecords + 1;
    rgcbReservation[v35] = 96LL;
    cReserveRecords = v35 + 1;
  }
  if ( *(_DWORD *)(v13 + 504) < 2u && (v20 & 0x20) == 0 && (a4 & 4) == 0 )
  {
    v58 = 1;
    rgcbReservation[cReserveRecords++] = 112LL;
  }
  if ( v18 )
    rgcbReservation[cReserveRecords++] = 88LL;
  if ( (*(_BYTE *)Buffer & 2) != 0 )
  {
    TxfGetRequiredAbortReservation(Buffer, v64);
    v23 = v64[0];
    if ( v64[0] )
    {
      if ( v21 )
      {
        v34 = NtfsAddStructToRollbackList(a5, 1829, a1, v22);
        *((_QWORD *)v34 + 4) += v23;
        *((_DWORD *)v34 + 1) |= 1u;
        TxfReserveSpaceForAbortPriv(a5, *(_QWORD *)(a1 + 208), a1, v23);
      }
      else
      {
        TxfReserveSpaceForAbortPriv(a5, v13, a1, v64[0]);
        v55 = 1;
      }
      v16 = 0LL;
    }
  }
  v57 = (char)v16;
  if ( a5 || (*(_WORD *)Buffer & 0xC) != 0 || (*(_WORD *)Buffer & 0x10) != 0 )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    v67 = TopLevelIrp;
    IoWithinStackLimits((ULONG_PTR)TopLevelIrp, 0x28uLL);
    *(_DWORD *)(*((_QWORD *)TopLevelIrp + 4) + 396LL) |= 0x80u;
    v57 = 1;
    v16 = 0LL;
  }
  if ( (*(_WORD *)Buffer & 0xC) != 0 || (*(_WORD *)Buffer & 0x10) != 0 )
  {
    KeWaitForSingleObject(*(PVOID *)(v13 + 544), Executive, 0, 0, v16);
    v53 = 1;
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
    TxfHardErrorFcn(a5, v13, appended, 0x312FFEu);
  }
  if ( v53 )
    KeReleaseMutex(*(PRKMUTEX *)(v13 + 544), 0);
  if ( v57 )
    *(_DWORD *)(*((_QWORD *)v67 + 4) + 396LL) &= ~0x80u;
  if ( appended >= 0 )
  {
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v13 + 472));
    v26 = (volatile signed __int64 *)(v13 + 464);
    if ( ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(v13 + 464)) )
    {
      do
        v27 = _InterlockedCompareExchange64(v26, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
      while ( v27 != _InterlockedCompareExchange64(v26, plsn1.ullOffset, v27) );
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v13 + 472));
    v28 = *(_DWORD *)(v13 + 484) + 1;
    *(_DWORD *)(v13 + 484) = v28;
    if ( v28 == 7000 * (v28 / 0x1B58) && (*(_DWORD *)(v13 + 136) & 0x10) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v13 + 136), 0x10u);
      TxfQueueDelayedRmWorkItem(v13);
    }
    if ( (a4 & 2) != 0 )
      TxfUpdateHighestFlushedLsn(v13, &plsn1);
    if ( v58 )
      _InterlockedAdd((volatile signed __int32 *)(v13 + 504), 1u);
    v29 = v63;
    if ( v63 >= 0 )
    {
      ++*(_DWORD *)(a1 + 288);
      *(_QWORD *)(a1 + 280) += rgcbReservation[v29];
      *(_QWORD *)(a1 + 272) += a8;
    }
    v55 = 0;
    if ( (*(_WORD *)Buffer & 0x40) != 0 && (*(_BYTE *)(a1 + 16) & 0x20) == 0 )
    {
      v69 = *(unsigned int *)(Buffer + 64);
      if ( a5 )
      {
        NtfsPurgeFileRecordCache(a5);
        *(_DWORD *)(a5 + 4) |= 0x200u;
      }
      v46 = ClfsAlignReservedLog(*(PVOID *)(v13 + 512), 1u, &v69, &pcbAlignReservation);
      appended = v46;
      Status = v46;
      if ( a5 )
        *(_DWORD *)(a5 + 4) &= ~0x200u;
      if ( v46 < 0 )
      {
        if ( v46 != -1073741670 && v46 != -1073741801 )
          TxfHardErrorFcn(a5, v13, v46, 0x3130E4u);
        goto LABEL_76;
      }
      *(_QWORD *)(a1 + 272) -= *(unsigned int *)(Buffer + 64);
      *(_QWORD *)(a1 + 280) -= pcbAlignReservation;
      --*(_DWORD *)(a1 + 288);
    }
    v30 = plsn1;
    *(CLFS_LSN *)(a1 + 40) = plsn1;
    if ( (*(_BYTE *)Buffer & 2) != 0 )
    {
      if ( *(_DWORD *)(Buffer + 4) == 13 )
        *(CLFS_LSN *)(a1 + 72) = v30;
      if ( (*(_BYTE *)Buffer & 2) != 0 )
        *(CLFS_LSN *)(a1 + 48) = v30;
    }
    if ( (*(_BYTE *)Buffer & 1) != 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x400000u);
    if ( (*(_DWORD *)(a1 + 16) & 0x4000000) == 0 && ClfsLsnNull((const CLFS_LSN *)(a1 + 32)) )
    {
      *(CLFS_LSN *)(a1 + 32) = plsn1;
      v36 = (_QWORD *)(a1 + 120);
      v37 = (_QWORD *)(v13 + 168);
      v38 = *(_QWORD *)(v13 + 168);
      if ( *(_QWORD *)(v38 + 8) != v13 + 168 )
        __fastfail(3u);
      *v36 = v38;
      *(_QWORD *)(a1 + 128) = v37;
      *(_QWORD *)(v38 + 8) = v36;
      *v37 = v36;
      _InterlockedAdd((volatile signed __int32 *)(v13 + 236), 1u);
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x40u);
    if ( (*(_BYTE *)Buffer & 0x10) == 0 || !*(_DWORD *)(a1 + 288) )
    {
      appended = Status;
LABEL_65:
      if ( (*(_BYTE *)Buffer & 0x40) != 0 )
        *(CLFS_LSN *)(a1 + 296) = plsn1;
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
      v54 = 0;
      if ( v52 )
      {
        KeReleaseMutex(*(PRKMUTEX *)(v13 + 184), 0);
        v52 = 0;
      }
      if ( a6 || a7 )
      {
        v31 = (a6 != 0 ? 2 : 0) | 1;
        if ( !a7 )
          v31 = a6 != 0 ? 2 : 0;
        v32 = Entry;
        memset(Entry, 0, 0x20uLL);
        *v32 = plsn1.ullOffset;
        v32[1] = a1;
        *((_WORD *)v32 + 14) = *(_WORD *)Buffer;
        *((_DWORD *)v32 + 6) = *(_DWORD *)(Buffer + 4);
        *((_BYTE *)v32 + 30) = v31;
        v32[2] = *(_QWORD *)(a5 + 376);
        *(_QWORD *)(a5 + 376) = v32;
        if ( (v31 & 1) != 0 )
          *(_DWORD *)(a5 + 396) |= 0x400u;
        Entry = 0LL;
      }
      goto LABEL_76;
    }
    *(_QWORD *)(a1 + 280) = -*(_QWORD *)(a1 + 280);
    if ( a5 )
    {
      NtfsPurgeFileRecordCache(a5);
      *(_DWORD *)(a5 + 4) |= 0x200u;
    }
    v39 = ClfsFreeReservedLog(*(PVOID *)(v13 + 512), *(_DWORD *)(a1 + 288), (PLONGLONG)(a1 + 280));
    appended = v39;
    Status = v39;
    if ( a5 )
      *(_DWORD *)(a5 + 4) &= ~0x200u;
    if ( v39 >= 0 )
    {
      *(_DWORD *)(a1 + 288) = 0;
      *(_QWORD *)(a1 + 280) = 0LL;
      *(_QWORD *)(a1 + 272) = 0LL;
      goto LABEL_65;
    }
    v45 = 3223891;
    v44 = v39;
LABEL_126:
    TxfHardErrorFcn(a5, v13, v44, v45);
LABEL_76:
    v33 = a9;
    goto LABEL_146;
  }
  if ( appended != -1072037859 )
  {
    v44 = -1072037845;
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
      goto LABEL_76;
    }
    v45 = 3223608;
    goto LABEL_126;
  }
  if ( (a4 & 4) != 0 )
  {
    TxfHardErrorFcn(a5, v13, -1072037859, 0x313029u);
    appended = -1072103419;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 3223600LL);
    Status = -1072103419;
    goto LABEL_76;
  }
  v59 = 1;
  v33 = a9;
  if ( !a9 )
  {
    if ( a5 && _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a1 + 208) + 132LL), 4, 4) == 2 )
    {
      v41 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a5 + 104), 0LL, 5, 0, 1);
      v41[4] |= 0x200u;
      *(_DWORD *)(*(_QWORD *)(a5 + 104) + 396LL) |= 0x20u;
      v42 = *(_QWORD *)(a1 + 208);
      *((_QWORD *)v41 + 4) = v42;
      _InterlockedAdd((volatile signed __int32 *)(v42 + 64), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v41 + 4) + 48LL), 1u);
    }
    appended = -1073741608;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_122;
    v43 = 3223649LL;
    goto LABEL_121;
  }
  appended = -30;
  if ( NtfsStatusDebugFlags )
  {
    v43 = 3223653LL;
LABEL_121:
    NtfsStatusTraceAndDebugInternal(0LL, appended, v43);
  }
LABEL_122:
  Status = appended;
LABEL_146:
  if ( Entry )
    ExFreeToNPagedLookasideList(&TxfCancelLsnLookasideList, Entry);
  if ( v54 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  if ( v52 )
    KeReleaseMutex(*(PRKMUTEX *)(v13 + 184), 0);
  if ( v55 )
    TxfReleaseSpaceForAbortPriv(v13, a1, v64[0]);
  if ( !v59 )
  {
LABEL_155:
    if ( appended >= 0 )
      return plsn1;
    goto LABEL_168;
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
      v48 = *(_DWORD *)(v13 + 136) | 1u;
      if ( (_InterlockedOr((volatile signed __int32 *)(v13 + 136), 1u) & 1) == 0 )
      {
        v49 = *(_QWORD *)(v13 + 24);
        ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v48);
        v51 = 0LL;
        if ( ActivityIdThread )
        {
          v51 = v49 + 1160;
          *(_OWORD *)(v49 + 1160) = *ActivityIdThread;
        }
        *(_QWORD *)(v49 + 1152) = v51;
        if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
          Template_pq(v51, &WORKITEM_QUEUE, *(const GUID **)(*(_QWORD *)(v13 + 24) + 1152LL));
        _InterlockedAdd((volatile signed __int32 *)(v13 + 64), 1u);
        _InterlockedAdd((volatile signed __int32 *)(v13 + 56), 1u);
        ExQueueWorkItem((PWORK_QUEUE_ITEM)(*(_QWORD *)(v13 + 24) + 1120LL), CriticalWorkQueue);
      }
      appended = Status;
    }
    KeReleaseMutex(*(PRKMUTEX *)(v13 + 184), 0);
    goto LABEL_155;
  }
  appended = -1072037859;
  Status = -1072037859;
LABEL_168:
  if ( !v33 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a5, Status, 3224146LL);
    ExRaiseStatus(Status);
  }
  *v33 = appended;
  return plsn1;
}
