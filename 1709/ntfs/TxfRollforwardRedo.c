/*
 * XREFs of TxfRollforwardRedo @ 0x1C0145198
 * Callers:
 *     TxfInitializeVolume @ 0x1C011D86C (TxfInitializeVolume.c)
 *     TxfFsctlRollforwardRedo @ 0x1C01FC844 (TxfFsctlRollforwardRedo.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     TxfUpdateHighestFlushedLsn @ 0x1C0027B34 (TxfUpdateHighestFlushedLsn.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     TxfHardErrorFcn @ 0x1C004BC10 (TxfHardErrorFcn.c)
 *     TxfRmInForcedRecovery @ 0x1C004C7BC (TxfRmInForcedRecovery.c)
 *     TxfHandleRecoveryError @ 0x1C004F03C (TxfHandleRecoveryError.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     TxfTransMgrCheckpoint @ 0x1C0122F90 (TxfTransMgrCheckpoint.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0123FEC (TxfUpdateTopsMetadataStream.c)
 *     TxfDereferenceTransaction @ 0x1C0125558 (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C0125B88 (TxfTransMgrSearchAddTrans.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C0146354 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfValidateLogRecord @ 0x1C01467D8 (TxfValidateLogRecord.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C0146CEC (TxfCreateIrpContextForRecovery.c)
 *     TxfDeleteLinks @ 0x1C0146FF8 (TxfDeleteLinks.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1C01483A4 (TxfComputeTargetLsnsForCheckpoint.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01556B4 (NtfsCheckpointForLogFileFull.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C01FFE48 (TxfProcessTransactionSummaryRecord.c)
 *     TxfTransDoNextRedo @ 0x1C0212D48 (TxfTransDoNextRedo.c)
 */

__int64 __fastcall TxfRollforwardRedo(__int64 a1, CLFS_LSN *plsn1, CLFS_LSN *a3)
{
  int v6; // eax
  int v7; // ecx
  int Redo; // ebx
  int v9; // r15d
  __int16 v10; // cx
  volatile signed __int64 *v11; // rbx
  __int16 *v12; // r15
  signed int v13; // ebx
  __int64 v14; // r13
  signed __int64 v15; // rdx
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  unsigned int v18; // r9d
  unsigned int v19; // r9d
  unsigned int v20; // r8d
  int v21; // eax
  unsigned __int64 v22; // rax
  __int64 v23; // rcx
  unsigned __int64 v24; // rax
  __int64 v25; // rcx
  unsigned int v26; // r9d
  unsigned int v27; // r15d
  const CLFS_LSN *v28; // rbx
  unsigned __int64 v29; // rax
  __int64 v30; // rcx
  unsigned __int64 v31; // rax
  __int64 v32; // rcx
  int v33; // ecx
  unsigned __int64 v34; // rax
  __int64 v35; // rcx
  unsigned __int64 v36; // rax
  __int64 v37; // rcx
  int v38; // ecx
  __int64 v39; // rax
  unsigned __int64 v40; // rax
  __int64 v41; // rcx
  unsigned __int64 v42; // rax
  __int64 v43; // rcx
  int v44; // ebx
  unsigned __int64 v46; // rax
  __int64 v47; // rcx
  int v48; // [rsp+90h] [rbp-348h]
  char v49; // [rsp+94h] [rbp-344h]
  CLS_RECORD_TYPE peRecordType; // [rsp+95h] [rbp-343h] BYREF
  char v51; // [rsp+96h] [rbp-342h]
  PVOID ppvReadBuffer; // [rsp+98h] [rbp-340h] BYREF
  const CLFS_LSN *v53; // [rsp+A0h] [rbp-338h] BYREF
  ULONG pcbBuffer; // [rsp+A8h] [rbp-330h] BYREF
  CLFS_LSN plsn1a; // [rsp+B0h] [rbp-328h] BYREF
  PVOID pvReadContext; // [rsp+C0h] [rbp-318h] BYREF
  CLFS_LSN v57; // [rsp+C8h] [rbp-310h] BYREF
  __int64 v58; // [rsp+D0h] [rbp-308h]
  CLFS_LSN plsnFirst; // [rsp+D8h] [rbp-300h] BYREF
  __int64 *v60; // [rsp+E0h] [rbp-2F8h]
  __int64 v61; // [rsp+E8h] [rbp-2F0h]
  CLFS_LSN plsnUndoNext; // [rsp+F0h] [rbp-2E8h] BYREF
  CLFS_LSN *plsn2; // [rsp+F8h] [rbp-2E0h]
  ULONGLONG *p_ullOffset; // [rsp+100h] [rbp-2D8h]
  CLFS_LSN plsnPrevious; // [rsp+108h] [rbp-2D0h] BYREF
  int v66[2]; // [rsp+110h] [rbp-2C8h] BYREF
  CLFS_LSN *v67; // [rsp+118h] [rbp-2C0h]
  CLFS_LSN *v68; // [rsp+120h] [rbp-2B8h]
  __int64 v69; // [rsp+128h] [rbp-2B0h] BYREF
  _BYTE v70[40]; // [rsp+138h] [rbp-2A0h] BYREF
  __int64 v71; // [rsp+160h] [rbp-278h] BYREF
  int v72; // [rsp+168h] [rbp-270h]
  __int64 v73; // [rsp+1C8h] [rbp-210h]
  int v74; // [rsp+2ECh] [rbp-ECh]

  p_ullOffset = &a3->ullOffset;
  plsn2 = plsn1;
  v61 = a1;
  v67 = plsn1;
  v68 = a3;
  memset(v70, 0, sizeof(v70));
  v60 = &v71;
  pvReadContext = 0LL;
  ppvReadBuffer = 0LL;
  pcbBuffer = 0;
  plsnFirst.ullOffset = CLFS_LSN_NULL_EXT;
  plsnUndoNext.ullOffset = CLFS_LSN_NULL_EXT;
  plsnPrevious.ullOffset = CLFS_LSN_NULL_EXT;
  plsn1a.ullOffset = CLFS_LSN_NULL_EXT;
  *(_QWORD *)v66 = CLFS_LSN_NULL_EXT;
  v69 = CLFS_LSN_NULL_EXT;
  v57.ullOffset = CLFS_LSN_NULL_EXT;
  v53 = 0LL;
  v51 = 0;
  v49 = 0;
  v58 = 0LL;
  v6 = *(_DWORD *)(a1 + 128);
  if ( (v6 & 4) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 3145963LL);
    return 3221225485LL;
  }
  if ( (v6 & 2) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 1075380276LL, 3145971LL);
    return 1075380276LL;
  }
  v7 = TxfCreateIrpContextForRecovery(a1, &v71, v70);
  if ( plsn1 || a3 )
  {
    if ( v7 == -1073741432 )
      NtfsCheckpointForLogFileFull(&v71);
    NtfsAcquireExclusiveScbEx(&v71, *(_QWORD *)(a1 + 288), 0);
    TxfUpdateTopsMetadataStream(
      (__int64)&v71,
      *(_QWORD *)(a1 + 288),
      0LL,
      0LL,
      0LL,
      0LL,
      a3,
      plsn1,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsCheckpointCurrentTransaction((__int64)&v71);
    NtfsCleanupIrpContext((__int64)&v71, 0LL);
    v7 = 0;
    *(_DWORD *)(v73 + 16) = 0;
    if ( plsn1 )
      *(CLFS_LSN *)(a1 + 432) = *plsn1;
    else
      *(CLFS_LSN *)(a1 + 440) = *a3;
  }
  *(_DWORD *)(a1 + 128) |= 4u;
  if ( v7 < 0 )
    return (unsigned int)v7;
  if ( ClfsLsnNull((const CLFS_LSN *)(a1 + 448)) )
  {
    plsnFirst = *(CLFS_LSN *)(a1 + 408);
  }
  else
  {
    plsnFirst = *(CLFS_LSN *)(a1 + 448);
    v49 = 1;
  }
  v74 |= 0x10u;
  NtfsPurgeFileRecordCache((__int64)&v71);
  HIDWORD(v71) |= 0x200u;
  peRecordType = 3;
  Redo = ClfsReadLogRecord(
           *(PVOID *)(a1 + 512),
           &plsnFirst,
           ClfsContextForward,
           &ppvReadBuffer,
           &pcbBuffer,
           &peRecordType,
           &plsnUndoNext,
           &plsnPrevious,
           &pvReadContext);
  v48 = Redo;
  HIDWORD(v71) &= ~0x200u;
  v74 &= ~0x10u;
  if ( Redo < 0 && TxfRmInForcedRecovery(a1) )
  {
    if ( Redo == -1073741801
      || (v16 = (unsigned int)(Redo + 1073741697), (unsigned int)v16 <= 0x22)
      && (v17 = 0x408000001LL, _bittest64(&v17, v16)) )
    {
      ++*((_DWORD *)TxfData + 3);
      v14 = 0x800000041LL;
      v9 = 2097219;
      goto LABEL_57;
    }
    if ( Redo == -1072037845 || Redo == -1073741202 || Redo == -1073741435 || Redo == -1073741496 )
    {
      v14 = 0x800000041LL;
    }
    else
    {
      v14 = 0x800000041LL;
      if ( (unsigned int)(Redo + 1073741667) > 0x23 || !_bittest64(&v14, Redo + 1073741667) )
      {
        v9 = 2097219;
        if ( ((unsigned int)(Redo + 1073741811) > 0x15 || !_bittest(&v9, Redo + 1073741811))
          && Redo != -2147483626
          && Redo != -1072037841 )
        {
          DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 390, "Status", Redo);
LABEL_57:
          Redo = TxfHandleRecoveryError((__int64)&v71, a1, 2u, Redo, 0LL);
          v48 = Redo;
          goto LABEL_182;
        }
LABEL_55:
        ++*((_DWORD *)TxfData + 4);
        goto LABEL_57;
      }
    }
    v9 = 2097219;
    goto LABEL_55;
  }
  if ( Redo < 0 )
  {
    v18 = 3146131;
    goto LABEL_60;
  }
  _InterlockedAdd((volatile signed __int32 *)(a1 + 528), 1u);
  plsn1a = plsnFirst;
  if ( !(unsigned __int8)TxfValidateLogRecord(ppvReadBuffer, pcbBuffer) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, 3146140LL);
    Redo = -1072103376;
    v48 = -1072103376;
    v18 = 3146141;
LABEL_60:
    TxfHardErrorFcn((__int64)&v71, a1, Redo, v18);
    v9 = 2097219;
    goto LABEL_30;
  }
  v9 = 2097219;
  do
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 3 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863877LL, 3146159LL);
      Redo = -1072103419;
      goto LABEL_29;
    }
    if ( v49 )
    {
      v49 = 0;
      goto LABEL_22;
    }
    if ( plsn2 && ClfsLsnGreater(&plsn1a, plsn2)
      || (v10 = *(_WORD *)ppvReadBuffer, ((*(_WORD *)ppvReadBuffer - 4) & 0xFFF3) == 0)
      && v10 != 12
      && p_ullOffset
      && *((_QWORD *)ppvReadBuffer + 10) > (signed __int64)*p_ullOffset )
    {
      if ( ClfsLsnLess(&v57, (const CLFS_LSN *)(a1 + 432)) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 3146194LL);
        Redo = -1073741811;
        v48 = -1073741811;
        if ( !TxfRmInForcedRecovery(a1) )
          goto LABEL_30;
        DbgPrintEx(
          0x82u,
          0,
          "%s:%d -- TxF corruption detected, %s == 0x%x",
          "TxfRecovery.c",
          470,
          "Status",
          -1073741811);
        goto LABEL_78;
      }
      if ( v58 < *(_QWORD *)(a1 + 440) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 3146208LL);
        Redo = -1073741811;
        v48 = -1073741811;
        if ( !TxfRmInForcedRecovery(a1) )
          goto LABEL_30;
        DbgPrintEx(
          0x82u,
          0,
          "%s:%d -- TxF corruption detected, %s == 0x%x",
          "TxfRecovery.c",
          484,
          "Status",
          -1073741811);
        ++*((_DWORD *)TxfData + 4);
        v19 = -1073741811;
        v20 = 0x2000;
        goto LABEL_81;
      }
      if ( ClfsLsnLess(&v57, (const CLFS_LSN *)(a1 + 408)) && TxfRmInForcedRecovery(a1) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 3146231LL);
        DbgPrintEx(
          0x82u,
          0,
          "%s:%d -- TxF corruption detected, %s == 0x%x",
          "TxfRecovery.c",
          505,
          "Status",
          -1073741811);
LABEL_78:
        ++*((_DWORD *)TxfData + 4);
        v19 = -1073741811;
        v20 = 128;
LABEL_81:
        TxfHandleRecoveryError((__int64)&v71, a1, v20, v19, (__int16 *)ppvReadBuffer);
        goto LABEL_22;
      }
      v51 = 1;
      *(CLFS_LSN *)(a1 + 456) = v57;
LABEL_28:
      Redo = 0;
LABEL_29:
      v48 = Redo;
      goto LABEL_30;
    }
    if ( v10 == 32 || (v21 = *((_DWORD *)ppvReadBuffer + 1), v21 == 24) )
    {
      *(CLFS_LSN *)(a1 + 448) = plsn1a;
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a1 + 472));
      v11 = (volatile signed __int64 *)(a1 + 464);
      if ( ClfsLsnGreater(&plsn1a, (const CLFS_LSN *)(a1 + 464)) )
      {
        do
          v15 = _InterlockedCompareExchange64(v11, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
        while ( v15 != _InterlockedCompareExchange64(v11, plsn1a.ullOffset, v15) );
      }
      ExReleaseFastMutex(*(PFAST_MUTEX *)(a1 + 472));
      v12 = (__int16 *)ppvReadBuffer;
      if ( *(_WORD *)ppvReadBuffer == 32 )
      {
        v13 = TxfActOnAllDirtyFilesInRm((unsigned int)&v71, a1, 0LL, 0LL);
        if ( v13 < 0 )
        {
          if ( TxfRmInForcedRecovery(a1) )
          {
            DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 562, "Status", v13);
            if ( v13 == -1073741801
              || (v34 = (unsigned int)(v13 + 1073741697), (unsigned int)v34 <= 0x22)
              && (v35 = 0x408000001LL, _bittest64(&v35, v34)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v13 == -1072037845
                   || v13 == -1073741202
                   || v13 == -1073741435
                   || v13 == -1073741496
                   || (v36 = (unsigned int)(v13 + 1073741667), (unsigned int)v36 <= 0x23)
                   && (v37 = 0x800000041LL, _bittest64(&v37, v36))
                   || (unsigned int)(v13 + 1073741811) <= 0x15 && (v38 = 2097219, _bittest(&v38, v13 + 1073741811))
                   || v13 == -2147483626
                   || v13 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            TxfHandleRecoveryError((__int64)&v71, a1, 0x40u, v13, v12);
          }
        }
      }
    }
    else if ( v10 == 1 && v21 == 22 )
    {
      Redo = TxfProcessTransactionSummaryRecord(&v71, a1, ppvReadBuffer, &plsn1a);
      v48 = Redo;
      if ( Redo )
        goto LABEL_30;
    }
    else
    {
      Redo = TxfTransMgrSearchAddTrans(a1, (GUID *)ppvReadBuffer + 2, 0LL, 19, 0LL, (volatile signed __int32 **)&v53);
      v48 = Redo;
      if ( (Redo < 0 || !v53) && TxfRmInForcedRecovery(a1) )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 601, "Status", Redo);
        if ( Redo == -1073741801
          || (v22 = (unsigned int)(Redo + 1073741697), (unsigned int)v22 <= 0x22)
          && (v23 = 0x408000001LL, _bittest64(&v23, v22)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( Redo == -1072037845
               || Redo == -1073741202
               || Redo == -1073741435
               || Redo == -1073741496
               || (v24 = (unsigned int)(Redo + 1073741667), (unsigned int)v24 <= 0x23)
               && (v25 = 0x800000041LL, _bittest64(&v25, v24))
               || (unsigned int)(Redo + 1073741811) <= 0x15 && _bittest(&v9, Redo + 1073741811)
               || Redo == -2147483626
               || Redo == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        v19 = Redo;
        v20 = 256;
        goto LABEL_81;
      }
      if ( Redo )
      {
        v26 = 3146337;
        goto LABEL_181;
      }
      v27 = ((*((_WORD *)ppvReadBuffer + 36) & 2) << 24) | ((*((_WORD *)ppvReadBuffer + 36) & 1) << 24);
      if ( (*((_WORD *)ppvReadBuffer + 36) & 0x10) != 0 )
        _InterlockedOr((volatile signed __int32 *)&v53[2], 0x40000u);
      v28 = v53;
      ClfsLsnNull(v53 + 5);
      _InterlockedAnd((volatile signed __int32 *)&v28[2], 0xFCFFFFFF);
      _InterlockedOr((volatile signed __int32 *)&v28[2], v27);
      Redo = TxfTransDoNextRedo((int)&v71, (int)ppvReadBuffer);
      v48 = Redo;
      if ( Redo < 0 && TxfRmInForcedRecovery(a1) )
      {
        if ( Redo == -1073741801
          || (v29 = (unsigned int)(Redo + 1073741697), (unsigned int)v29 <= 0x22)
          && (v30 = 0x408000001LL, _bittest64(&v30, v29)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( Redo == -1072037845
               || Redo == -1073741202
               || Redo == -1073741435
               || Redo == -1073741496
               || (v31 = (unsigned int)(Redo + 1073741667), (unsigned int)v31 <= 0x23)
               && (v32 = 0x800000041LL, _bittest64(&v32, v31))
               || (unsigned int)(Redo + 1073741811) <= 0x15 && (v33 = 2097219, _bittest(&v33, Redo + 1073741811))
               || Redo == -2147483626
               || Redo == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        else
        {
          DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 723, "Status", Redo);
        }
        Redo = TxfHandleRecoveryError((__int64)&v71, a1, 0x1000u, Redo, (__int16 *)ppvReadBuffer);
        v48 = Redo;
      }
      if ( Redo < 0 )
      {
        v18 = 3146466;
        goto LABEL_60;
      }
      TxfDereferenceTransaction((__int64 *)&v53, 1);
    }
    v57 = plsn1a;
    if ( ((*(_WORD *)ppvReadBuffer - 4) & 0xFFF3) == 0 && *(_WORD *)ppvReadBuffer != 12 )
    {
      v39 = v58;
      if ( *((_QWORD *)ppvReadBuffer + 10) > v58 )
        v39 = *((_QWORD *)ppvReadBuffer + 10);
      v58 = v39;
    }
    v9 = 2097219;
LABEL_22:
    v74 |= 0x10u;
    NtfsPurgeFileRecordCache((__int64)&v71);
    HIDWORD(v71) |= 0x200u;
    peRecordType = 3;
    Redo = ClfsReadNextLogRecord(
             pvReadContext,
             &ppvReadBuffer,
             &pcbBuffer,
             &peRecordType,
             0LL,
             &plsnUndoNext,
             &plsnPrevious,
             &plsn1a);
    v48 = Redo;
    HIDWORD(v71) &= ~0x200u;
    v74 &= ~0x10u;
    if ( (int)(Redo + 0x80000000) >= 0 )
    {
      if ( Redo == -1073741807 )
        goto LABEL_28;
      if ( TxfRmInForcedRecovery(a1) )
      {
        if ( Redo == -1073741801
          || (v40 = (unsigned int)(Redo + 1073741697), (unsigned int)v40 <= 0x22)
          && (v41 = 0x408000001LL, _bittest64(&v41, v40)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( Redo == -1072037845
               || Redo == -1073741202
               || Redo == -1073741435
               || Redo == -1073741496
               || (v42 = (unsigned int)(Redo + 1073741667), (unsigned int)v42 <= 0x23)
               && (v43 = 0x800000041LL, _bittest64(&v43, v42))
               || (unsigned int)(Redo + 1073741811) <= 0x15 && _bittest(&v9, Redo + 1073741811)
               || Redo == -2147483626
               || Redo == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        else
        {
          DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 797, "Status", Redo);
        }
        Redo = TxfHandleRecoveryError((__int64)&v71, a1, 0x200u, Redo, 0LL);
        v48 = Redo;
      }
    }
    if ( Redo == -1073741807 )
      goto LABEL_28;
    if ( Redo < 0 )
    {
      v26 = 3146543;
      goto LABEL_181;
    }
  }
  while ( (unsigned __int8)TxfValidateLogRecord(ppvReadBuffer, pcbBuffer) );
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, 3146550LL);
  Redo = -1072103376;
  v48 = -1072103376;
  v26 = 3146551;
LABEL_181:
  TxfHardErrorFcn((__int64)&v71, a1, Redo, v26);
LABEL_30:
  v14 = 0x800000041LL;
LABEL_182:
  v74 &= ~0x10u;
  if ( v53 )
    TxfDereferenceTransaction((__int64 *)&v53, 1);
  if ( pvReadContext )
  {
    NtfsPurgeFileRecordCache((__int64)&v71);
    HIDWORD(v71) |= 0x200u;
    ClfsTerminateReadLog(pvReadContext);
    HIDWORD(v71) &= ~0x200u;
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 528));
    Redo = v48;
  }
  if ( Redo < 0 )
  {
    if ( Redo != -1072103419 )
      TxfHardErrorFcn((__int64)&v71, a1, Redo, 0x3003FDu);
  }
  else
  {
    TxfUpdateHighestFlushedLsn(a1, &v57);
    v44 = TxfActOnAllDirtyFilesInRm((unsigned int)&v71, a1, (__int64)&v57, 0LL);
    if ( v44 < 0 && TxfRmInForcedRecovery(a1) )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 914, "Status", v44);
      if ( v44 == -1073741801
        || (v46 = (unsigned int)(v44 + 1073741697), (unsigned int)v46 <= 0x22)
        && (v47 = 0x408000001LL, _bittest64(&v47, v46)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v44 == -1072037845
             || v44 == -1073741202
             || v44 == -1073741435
             || v44 == -1073741496
             || (unsigned int)(v44 + 1073741667) <= 0x23 && _bittest64(&v14, v44 + 1073741667)
             || (unsigned int)(v44 + 1073741811) <= 0x15 && _bittest(&v9, v44 + 1073741811)
             || v44 == -2147483626
             || v44 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      v44 = TxfHandleRecoveryError((__int64)&v71, a1, 0x400u, v44, 0LL);
    }
    if ( v44 < 0 )
      TxfHardErrorFcn((__int64)&v71, a1, v44, 0x30039Fu);
    else
      *(_DWORD *)(a1 + 128) &= ~4u;
    if ( v51 )
      *(_DWORD *)(a1 + 128) |= 0x200u;
    else
      *(_DWORD *)(a1 + 128) &= ~0x200u;
    TxfComputeTargetLsnsForCheckpoint(a1, 1LL, v66, &v69);
    KeWaitForSingleObject(*(PVOID *)(a1 + 544), Executive, 0, 0, 0LL);
    if ( v58 > *(_QWORD *)(a1 + 536) )
      *(_QWORD *)(a1 + 536) = v58;
    KeReleaseMutex(*(PRKMUTEX *)(a1 + 544), 0);
    Redo = TxfTransMgrCheckpoint((__int64)&v71, a1, (CLFS_LSN *)v66, 0LL, (CLFS_LSN *)(a1 + 448), 0, 0LL, 0, 0, 0);
    if ( Redo < 0 )
    {
      if ( TxfRmInForcedRecovery(a1) )
        Redo = TxfHandleRecoveryError((__int64)&v71, a1, 0x800u, Redo, 0LL);
    }
    *(_QWORD *)(a1 + 440) = v58;
    TxfDeleteLinks(a1, 0LL, 0LL, 0LL);
  }
  v72 &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)&v71, 0LL);
  return (unsigned int)Redo;
}
