/*
 * XREFs of TxfTransDoNextUndo @ 0x1C01F58D4
 * Callers:
 *     TxfTransMgrRebuildIsolation @ 0x1C01DF17C (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x1C01F3328 (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C01F6A2C (TxfTransMgrAbort.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C00051AC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000D5C0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsCleanupIrpContext @ 0x1C000DA30 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020958 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfHardErrorFcn @ 0x1C0046524 (TxfHardErrorFcn.c)
 *     TxfRmInForcedRecovery @ 0x1C004773C (TxfRmInForcedRecovery.c)
 *     TxfHandleRecoveryError @ 0x1C004A5AC (TxfHandleRecoveryError.c)
 *     ProcessSavepointListForCurrentLogRec @ 0x1C004CB58 (ProcessSavepointListForCurrentLogRec.c)
 *     TxfFindRecordInCancelList @ 0x1C004DBF4 (TxfFindRecordInCancelList.c)
 *     TxfGetRequiredAbortReservation @ 0x1C004DC98 (TxfGetRequiredAbortReservation.c)
 *     TxfMarkTempTxLockAsDoomed @ 0x1C004E7CC (TxfMarkTempTxLockAsDoomed.c)
 *     TxfReleaseSpaceForAbortPriv @ 0x1C004E9D8 (TxfReleaseSpaceForAbortPriv.c)
 *     TxfReleaseTempTxLock @ 0x1C004EA94 (TxfReleaseTempTxLock.c)
 *     TxfReserveSpaceForAbortPriv @ 0x1C004EAD0 (TxfReserveSpaceForAbortPriv.c)
 *     TxfValidateLogRecord @ 0x1C013F0CC (TxfValidateLogRecord.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01A8EB4 (NtfsCheckpointForLogFileFull.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C01D2FB4 (TxfSetupForDeferredAbortPriv.c)
 *     TxfUndoAddTxfFileId @ 0x1C01DCC9C (TxfUndoAddTxfFileId.c)
 *     TxfCloseHandlesForTransaction @ 0x1C01E070C (TxfCloseHandlesForTransaction.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C01E4378 (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C01E5028 (TxfCLRAndUndoWriteFile.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C01EF9C4 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C01F0448 (TxfRedoUndoFileRename.c)
 *     TxfTransSetAttrSizes @ 0x1C01F7960 (TxfTransSetAttrSizes.c)
 *     TxfUndoAddFileName @ 0x1C01F9B24 (TxfUndoAddFileName.c)
 *     TxfUndoCreateAttr @ 0x1C01F9C44 (TxfUndoCreateAttr.c)
 *     TxfUndoCreateBackupFile @ 0x1C01FA9E8 (TxfUndoCreateBackupFile.c)
 *     TxfUndoCreateNewFile @ 0x1C01FAC3C (TxfUndoCreateNewFile.c)
 *     TxfUndoDeleteFile @ 0x1C01FAD18 (TxfUndoDeleteFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C01FAE88 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C01FB314 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C01FC928 (TxfUndoRenameStream.c)
 *     TxfUndoTempBitChangeFile @ 0x1C01FDAC8 (TxfUndoTempBitChangeFile.c)
 */

__int64 __fastcall TxfTransDoNextUndo(__int64 a1, __int64 a2, CLFS_LSN *a3)
{
  __int64 v6; // r14
  PVOID *ppvReadContext; // r15
  CLFS_LSN *plsnUndoNext; // r12
  CLFS_LSN v10; // rax
  ULONGLONG ullOffset; // rax
  int appended; // r15d
  unsigned int v13; // r9d
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  _QWORD *v17; // rcx
  _QWORD *v18; // rdx
  __int64 v19; // r8
  int v20; // r10d
  unsigned int v21; // edx
  PVOID v22; // rcx
  int v23; // r12d
  int v24; // r9d
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  int v36; // ecx
  int v37; // ecx
  int v38; // ecx
  int v39; // ecx
  int v40; // ecx
  CLFS_LSN *v41; // r8
  CLFS_LSN v42; // rdx
  ULONGLONG v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rcx
  int pcbReadBuffer; // [rsp+20h] [rbp-F8h]
  int peRecordType; // [rsp+28h] [rbp-F0h]
  unsigned __int32 v48; // [rsp+50h] [rbp-C8h]
  CLS_RECORD_TYPE v49[4]; // [rsp+54h] [rbp-C4h] BYREF
  PVOID ppvReadBuffer; // [rsp+58h] [rbp-C0h] BYREF
  CLFS_LSN plsnFirst; // [rsp+60h] [rbp-B8h] BYREF
  ULONG pcbBuffer; // [rsp+68h] [rbp-B0h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-A8h] BYREF
  HANDLE v54; // [rsp+78h] [rbp-A0h] BYREF
  int v55; // [rsp+80h] [rbp-98h]
  CLFS_LSN v56; // [rsp+88h] [rbp-90h]
  LONGLONG rgcbReservation[2]; // [rsp+90h] [rbp-88h] BYREF
  unsigned __int64 v58; // [rsp+A0h] [rbp-78h] BYREF
  CLFS_LSN plsnPrevious; // [rsp+A8h] [rbp-70h] BYREF
  LONGLONG pcbAlignReservation; // [rsp+B0h] [rbp-68h] BYREF
  LONGLONG v61; // [rsp+B8h] [rbp-60h] BYREF
  LONGLONG v62; // [rsp+C0h] [rbp-58h] BYREF
  CLFS_LSN v63; // [rsp+C8h] [rbp-50h] BYREF

  v49[0] = 0;
  ppvReadBuffer = 0LL;
  v55 = 0;
  v6 = *(_QWORD *)(a2 + 208);
  rgcbReservation[1] = v6;
  if ( (*(_DWORD *)(v6 + 136) & 0x8000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 3224291LL);
    return 3222863877LL;
  }
  ppvReadContext = (PVOID *)(a2 + 224);
  if ( !*(_QWORD *)(a2 + 224) )
  {
    *(_DWORD *)(a1 + 396) |= 0x10u;
    plsnUndoNext = (CLFS_LSN *)(a2 + 48);
    if ( ClfsLsnNull((const CLFS_LSN *)(a2 + 48)) )
      v10 = *(CLFS_LSN *)(a2 + 40);
    else
      v10 = *plsnUndoNext;
    plsnFirst = v10;
    ullOffset = plsnUndoNext->ullOffset;
    *(CLFS_LSN *)(a2 + 64) = *plsnUndoNext;
    v56.ullOffset = ullOffset;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    appended = ClfsReadLogRecord(
                 *(PVOID *)(v6 + 512),
                 &plsnFirst,
                 ClfsContextUndoNext,
                 &ppvReadBuffer,
                 &pcbBuffer,
                 v49,
                 plsnUndoNext,
                 &plsnPrevious,
                 ppvReadContext);
    v48 = appended;
    *(_DWORD *)(a1 + 396) &= ~0x10u;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( appended < 0 )
    {
      if ( TxfRmInForcedRecovery(v6) )
      {
        appended = TxfHandleRecoveryError(a1, v6, 512, appended, (__int16 *)a2);
        v48 = appended;
        if ( appended == -1073741807 )
          goto LABEL_12;
      }
    }
    if ( appended < 0 )
    {
      if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 )
      {
        pcbReadBuffer = 13132;
LABEL_17:
        *plsnUndoNext = v56;
        TxfSetupForDeferredAbortPriv(a2, appended, "TxfTransDoNextUndo", "txftrans.c", pcbReadBuffer);
        return (unsigned int)appended;
      }
      v13 = 3224400;
      goto LABEL_19;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 528));
    if ( !TxfValidateLogRecord((unsigned __int16 *)ppvReadBuffer, pcbBuffer) )
    {
      appended = -1072103376;
      TxfHardErrorFcn(a1, v6, -1072103376, 0x31335Au);
      if ( !NtfsStatusDebugFlags )
        return (unsigned int)appended;
      v15 = 3224411LL;
LABEL_169:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, v15);
      return (unsigned int)appended;
    }
    _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFCFFFFFF);
    _InterlockedOr((volatile signed __int32 *)(a2 + 16), (*((_BYTE *)ppvReadBuffer + 72) & 1) << 24);
    v16 = 2LL;
    _InterlockedOr((volatile signed __int32 *)(a2 + 16), (*((_BYTE *)ppvReadBuffer + 72) & 2) << 24);
    _InterlockedOr((volatile signed __int32 *)(a2 + 16), (*((_BYTE *)ppvReadBuffer + 72) & 4) << 24);
    v17 = ppvReadBuffer;
    if ( (*(_BYTE *)ppvReadBuffer & 2) == 0 )
    {
      *(_QWORD *)(a2 + 80) = *(_QWORD *)(a2 + 72);
      do
      {
        *a3 = *plsnUndoNext;
        --v16;
      }
      while ( v16 );
      if ( (*(_DWORD *)(a2 + 16) & 0x9000000) != 0 )
        _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x8000000u);
      return 0LL;
    }
    *(CLFS_LSN *)(a2 + 64) = *plsnUndoNext;
    v18 = (_QWORD *)(a2 + 80);
    *(_QWORD *)(a2 + 80) = v17[6];
    goto LABEL_65;
  }
  plsnUndoNext = (CLFS_LSN *)(a2 + 48);
  if ( ClfsLsnLess((const CLFS_LSN *)(a2 + 48), (const CLFS_LSN *)(a2 + 80)) )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    *(_DWORD *)(a1 + 396) |= 0x10u;
    appended = ClfsReadNextLogRecord(
                 *ppvReadContext,
                 &ppvReadBuffer,
                 &pcbBuffer,
                 v49,
                 (PCLFS_LSN)ppvReadBuffer + 6,
                 &v63,
                 &plsnPrevious,
                 &plsnFirst);
    v48 = appended;
    *(_DWORD *)(a1 + 396) &= ~0x10u;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( appended >= 0
      || !TxfRmInForcedRecovery(v6)
      || (appended = TxfHandleRecoveryError(a1, v6, 512, appended, (__int16 *)a2),
          v48 = appended,
          appended != -1073741807) )
    {
      if ( appended < 0 )
      {
        if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 )
          TxfSetupForDeferredAbortPriv(a2, appended, "TxfTransDoNextUndo", "txftrans.c", 13296);
        else
          TxfHardErrorFcn(a1, v6, appended, 0x3133F4u);
        if ( NtfsStatusDebugFlags )
        {
          v19 = 3224567LL;
          goto LABEL_40;
        }
        return v48;
      }
      if ( !TxfValidateLogRecord((unsigned __int16 *)ppvReadBuffer, pcbBuffer) )
      {
        appended = -1072103376;
        TxfHardErrorFcn(a1, v6, -1072103376, 0x3133FCu);
        if ( !NtfsStatusDebugFlags )
          return (unsigned int)appended;
        v15 = 3224573LL;
        goto LABEL_169;
      }
      v17 = ppvReadBuffer;
      if ( (*(_BYTE *)ppvReadBuffer & 2) == 0 || *((_DWORD *)ppvReadBuffer + 1) != 13 )
      {
        appended = -1072103376;
        TxfHardErrorFcn(a1, v6, -1072103376, 0x313407u);
        if ( !NtfsStatusDebugFlags )
          return (unsigned int)appended;
        v15 = 3224584LL;
        goto LABEL_169;
      }
      v18 = (_QWORD *)(a2 + 80);
      goto LABEL_66;
    }
LABEL_12:
    a3->ullOffset = CLFS_LSN_NULL_EXT;
    return 0LL;
  }
  *a3 = *plsnUndoNext;
  *(_DWORD *)(a1 + 396) |= 0x10u;
  v56 = *plsnUndoNext;
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  v20 = ClfsReadNextLogRecord(
          *ppvReadContext,
          &ppvReadBuffer,
          &pcbBuffer,
          v49,
          a3,
          (PCLFS_LSN)(a2 + 48),
          &plsnPrevious,
          &plsnFirst);
  v48 = v20;
  *(_DWORD *)(a1 + 396) &= ~0x10u;
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( v20 < 0 )
  {
    if ( TxfRmInForcedRecovery(v6) )
    {
      v20 = TxfHandleRecoveryError(a1, v6, 512, v20, (__int16 *)a2);
      v48 = v20;
      if ( v20 == -1073741807 )
        goto LABEL_12;
    }
  }
  if ( v20 < 0 )
  {
    if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 )
    {
      *plsnUndoNext = v56;
      TxfSetupForDeferredAbortPriv(a2, v20, "TxfTransDoNextUndo", "txftrans.c", 13395);
    }
    else
    {
      TxfHardErrorFcn(a1, v6, v20, 0x313457u);
    }
    if ( NtfsStatusDebugFlags )
    {
      v19 = 3224666LL;
      goto LABEL_40;
    }
    return v48;
  }
  if ( !TxfValidateLogRecord((unsigned __int16 *)ppvReadBuffer, pcbBuffer) )
  {
    appended = -1072103376;
    TxfHardErrorFcn(a1, v6, -1072103376, 0x31345Eu);
    if ( !NtfsStatusDebugFlags )
      return (unsigned int)appended;
    v15 = 3224671LL;
    goto LABEL_169;
  }
  if ( (*(_BYTE *)ppvReadBuffer & 2) == 0 || !ClfsLsnEqual((const CLFS_LSN *)(a2 + 64), &plsnFirst) )
  {
    appended = -1072103376;
    TxfHardErrorFcn(a1, v6, -1072103376, 0x31346Au);
    if ( !NtfsStatusDebugFlags )
      return (unsigned int)appended;
    v15 = 3224683LL;
    goto LABEL_169;
  }
  *(CLFS_LSN *)(a2 + 64) = *plsnUndoNext;
  v21 = ((*((_WORD *)ppvReadBuffer + 36) & 2) << 24) | ((*((_WORD *)ppvReadBuffer + 36) & 1) << 24);
  _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFCFFFFFF);
  _InterlockedOr((volatile signed __int32 *)(a2 + 16), v21);
  v17 = ppvReadBuffer;
  v18 = (_QWORD *)(a2 + 80);
LABEL_65:
  appended = v48;
LABEL_66:
  if ( (*(_DWORD *)(a2 + 16) & 0x9000000) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x8000000u);
    appended = v48;
    v17 = ppvReadBuffer;
  }
  *a3 = *plsnUndoNext;
  *v18 = v17[6];
  if ( TxfFindRecordInCancelList((CLFS_LSN *)a2, &plsnFirst) )
  {
    if ( (*(_DWORD *)(a1 + 396) & 0x40) == 0 || !*((_DWORD *)ppvReadBuffer + 17) )
      goto LABEL_166;
    rgcbReservation[0] = *((unsigned int *)ppvReadBuffer + 17);
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    appended = ClfsAlignReservedLog(*(PVOID *)(v6 + 512), 1u, rgcbReservation, &pcbAlignReservation);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( appended < 0 && TxfRmInForcedRecovery(v6) )
      appended = TxfHandleRecoveryError(a1, v6, 0x8000, appended, (__int16 *)a2);
    v14 = a1;
    if ( appended < 0 )
    {
      v13 = 3224823;
      goto LABEL_20;
    }
    rgcbReservation[0] = -rgcbReservation[0];
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    appended = ClfsReserveAndAppendLog(*(PVOID *)(v6 + 512), 0LL, 0, 0LL, 0LL, 1u, rgcbReservation, 0, 0LL);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( appended < 0 && TxfRmInForcedRecovery(v6) )
      appended = TxfHandleRecoveryError(a1, v6, 0x10000, appended, (__int16 *)a2);
    if ( appended >= 0 )
    {
      *(_QWORD *)(a2 + 272) -= *((unsigned int *)ppvReadBuffer + 17);
      *(_QWORD *)(a2 + 280) -= pcbAlignReservation;
      --*(_DWORD *)(a2 + 288);
      goto LABEL_166;
    }
    if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 )
    {
      pcbReadBuffer = 13614;
      goto LABEL_17;
    }
    v13 = 3224882;
LABEL_19:
    v14 = a1;
LABEL_20:
    TxfHardErrorFcn(v14, v6, appended, v13);
    return (unsigned int)appended;
  }
  Handle = 0LL;
  v54 = 0LL;
  _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x10u);
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) != 0 )
  {
    v22 = ppvReadBuffer;
    if ( *((_DWORD *)ppvReadBuffer + 17) )
    {
      v61 = *((unsigned int *)ppvReadBuffer + 17);
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      appended = ClfsAlignReservedLog(*(PVOID *)(v6 + 512), 1u, &v61, &v62);
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( appended < 0 && TxfRmInForcedRecovery(v6) )
        appended = TxfHandleRecoveryError(a1, v6, 0x8000, appended, (__int16 *)a2);
      if ( appended < 0 )
      {
        v13 = 3224953;
        goto LABEL_19;
      }
      v22 = ppvReadBuffer;
      *(_QWORD *)(a2 + 272) += *((unsigned int *)ppvReadBuffer + 17);
      *(_QWORD *)(a2 + 280) += v62;
      ++*(_DWORD *)(a2 + 288);
    }
    TxfGetRequiredAbortReservation((__int64)v22, &v58);
    if ( v58 )
      TxfReserveSpaceForAbortPriv(a1, v6, a2, v58);
  }
  v23 = -1073741608;
  v48 = -1073741608;
  while ( v23 != -1072103376 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = 0;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    if ( Handle )
    {
      ZwClose(Handle);
      Handle = 0LL;
    }
    if ( v54 )
    {
      ZwClose(v54);
      v54 = 0LL;
    }
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( (*(_DWORD *)(a2 + 16) & 0x4000000) != 0 )
      TxfCloseHandlesForTransaction(a1, a2, 0);
    if ( v23 != -1073741608 )
      break;
    NtfsPreRequestProcessingExtend(a1, -1073741608);
    v23 = 0;
    v48 = 0;
    v25 = *((_DWORD *)ppvReadBuffer + 1);
    if ( v25 <= 10 )
    {
      if ( v25 == 10 )
      {
        TxfUndoModifySecurityFile(a1, 0LL, 1);
        goto LABEL_145;
      }
      v26 = v25 - 1;
      if ( !v26 )
      {
        TxfUndoCreateNewFile(a1, 0LL, peRecordType, (__int64)&Handle, (__int64)&v54);
        goto LABEL_145;
      }
      v27 = v26 - 1;
      if ( !v27 )
        goto LABEL_120;
      v28 = v27 - 1;
      if ( !v28 )
      {
        TxfUndoDeleteFile(a1, a2, 0LL, (__int64)&Handle, (__int64)&v54);
        goto LABEL_145;
      }
      v29 = v28 - 1;
      if ( !v29 )
      {
        TxfRedoUndoFileRename(a1, a2, 1, (__int64)ppvReadBuffer, &plsnFirst, 0LL, &Handle, &v54);
        goto LABEL_145;
      }
      v30 = v29 - 1;
      if ( !v30 )
      {
LABEL_120:
        TxfUndoAddFileName(a1, a2, 0LL, peRecordType, (__int64)&Handle, (__int64)&v54);
        goto LABEL_145;
      }
      v31 = v30 - 1;
      if ( !v31 )
      {
        TxfCLRAndUndoWriteFile(a1, (const CLFS_LSN *)a2, (__int64)ppvReadBuffer, &plsnFirst);
        goto LABEL_145;
      }
      v32 = v31 - 1;
      if ( !v32 )
      {
        TxfRedoUndoFcbInfoUpdateFile((_DWORD *)a1, (const CLFS_LSN *)a2, ppvReadBuffer, &plsnFirst);
        goto LABEL_145;
      }
      v33 = v32 - 1;
      if ( !v33 )
      {
        TxfUndoTempBitChangeFile(a1, a2);
        goto LABEL_145;
      }
      if ( v33 == 1 )
      {
        TxfTransSetAttrSizes(a1, *((_QWORD *)ppvReadBuffer + 14), (__int64)&plsnFirst, 1);
        goto LABEL_145;
      }
LABEL_131:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 3225313LL);
      v23 = -1072103376;
      v48 = -1072103376;
      goto LABEL_145;
    }
    v34 = v25 - 11;
    if ( !v34 )
    {
      TxfUndoAddTxfFileId(a1, a2, (__int64)ppvReadBuffer, &plsnFirst, 0LL, (__int64)&Handle);
      goto LABEL_145;
    }
    v35 = v34 - 2;
    if ( v35 )
    {
      v36 = v35 - 1;
      if ( !v36 )
      {
        LOBYTE(v24) = 1;
        TxfUndoCreateBackupFile(a1, a2, (_DWORD)ppvReadBuffer, v24, (__int64)&Handle);
        goto LABEL_145;
      }
      v37 = v36 - 1;
      if ( !v37 )
      {
        TxfUndoMoveAttr(a1, 0LL, 1);
        goto LABEL_145;
      }
      v38 = v37 - 2;
      if ( !v38 )
      {
        TxfUndoCreateAttr(a1, (__int64)&plsnFirst, 0LL);
        goto LABEL_145;
      }
      v39 = v38 - 1;
      if ( !v39 )
      {
        TxfUndoRenameStream(a1, 0LL, 1);
        goto LABEL_145;
      }
      v40 = v39 - 1;
      if ( v40 && v40 != 5 )
        goto LABEL_131;
    }
    else if ( !ClfsLsnGreater((const CLFS_LSN *)ppvReadBuffer + 10, (const CLFS_LSN *)(a2 + 48)) )
    {
      v41 = (CLFS_LSN *)ExAllocateFromNPagedLookasideList(&TxfTransCancelListLookasideList);
      v42.ullOffset = a2 + 88;
      if ( *(_QWORD *)v42.ullOffset == v42.ullOffset )
        *(CLFS_LSN *)(a2 + 72) = plsnFirst;
      v43 = *(_QWORD *)v42.ullOffset;
      if ( *(_QWORD *)(*(_QWORD *)v42.ullOffset + 8LL) != v42.ullOffset )
        __fastfail(3u);
      v41->ullOffset = v43;
      v41[1] = v42;
      *(_QWORD *)(v43 + 8) = v41;
      *(_QWORD *)v42.ullOffset = v41;
      v41[3] = plsnFirst;
      v41[2] = *(CLFS_LSN *)((char *)ppvReadBuffer + 80);
    }
LABEL_145:
    NtfsCleanupIrpContext(a1, 0LL);
  }
  _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFFFFFFEF);
  *(_DWORD *)(a1 + 8) &= ~0x100u;
  appended = v48;
  if ( (v48 & 0x80000000) != 0 )
  {
    if ( TxfRmInForcedRecovery(v6) )
    {
      appended = TxfHandleRecoveryError(a1, v6, 0x4000, v48, (__int16 *)ppvReadBuffer);
      v48 = appended;
    }
    if ( appended < 0 )
    {
      v44 = *(_QWORD *)(a2 + 336);
      if ( v44 )
        TxfMarkTempTxLockAsDoomed(v44);
      v45 = *(_QWORD *)(a2 + 344);
      if ( v45 )
        TxfMarkTempTxLockAsDoomed(v45);
      if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 )
      {
        *(CLFS_LSN *)(a2 + 48) = v56;
        TxfSetupForDeferredAbortPriv(a2, appended, "TxfTransDoNextUndo", "txftrans.c", 14204);
      }
      else
      {
        TxfHardErrorFcn(a1, v6, appended, 0x313780u);
      }
      if ( NtfsStatusDebugFlags )
      {
        v19 = 3225479LL;
LABEL_40:
        NtfsStatusTraceAndDebugInternal(0LL, v48, v19);
      }
      return v48;
    }
  }
  if ( *(_QWORD *)(a2 + 336) )
    TxfReleaseTempTxLock((PVOID *)(a2 + 336));
  if ( *(_QWORD *)(a2 + 344) )
    TxfReleaseTempTxLock((PVOID *)(a2 + 344));
  if ( (*(_BYTE *)(a1 + 396) & 0x40) != 0 && (*(_DWORD *)(a2 + 16) & 0x1000) == 0 )
  {
    TxfGetRequiredAbortReservation((__int64)ppvReadBuffer, &v58);
    if ( v58 )
      TxfReleaseSpaceForAbortPriv(v6, a2, v58);
  }
LABEL_166:
  *(_QWORD *)(a2 + 296) = CLFS_LSN_NULL_EXT;
  ProcessSavepointListForCurrentLogRec((const CLFS_LSN *)a2);
  return (unsigned int)appended;
}
