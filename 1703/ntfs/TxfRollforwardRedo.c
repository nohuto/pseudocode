/*
 * XREFs of TxfRollforwardRedo @ 0x1C0135190
 * Callers:
 *     TxfInitializeVolume @ 0x1C0121CB0 (TxfInitializeVolume.c)
 *     TxfFsctlRollforwardRedo @ 0x1C01ED7F4 (TxfFsctlRollforwardRedo.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     TxfUpdateHighestFlushedLsn @ 0x1C00254C4 (TxfUpdateHighestFlushedLsn.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     TxfHardErrorFcn @ 0x1C00484C0 (TxfHardErrorFcn.c)
 *     TxfRmInForcedRecovery @ 0x1C004915C (TxfRmInForcedRecovery.c)
 *     TxfHandleRecoveryError @ 0x1C004BCF0 (TxfHandleRecoveryError.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C009FFE8 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C0136334 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfValidateLogRecord @ 0x1C01367B4 (TxfValidateLogRecord.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C0136D04 (TxfCreateIrpContextForRecovery.c)
 *     TxfDeleteLinks @ 0x1C013700C (TxfDeleteLinks.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1C0138348 (TxfComputeTargetLsnsForCheckpoint.c)
 *     TxfDereferenceTransaction @ 0x1C0144B14 (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C0144CD8 (TxfTransMgrSearchAddTrans.c)
 *     TxfTransMgrCheckpoint @ 0x1C01457E4 (TxfTransMgrCheckpoint.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0146818 (TxfUpdateTopsMetadataStream.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C01F0FA4 (TxfProcessTransactionSummaryRecord.c)
 *     TxfTransDoNextRedo @ 0x1C020403C (TxfTransDoNextRedo.c)
 */

__int64 __fastcall TxfRollforwardRedo(__int64 a1, CLFS_LSN *plsn1, _QWORD *a3)
{
  int v6; // eax
  int v7; // ecx
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r8
  int v11; // r15d
  __int16 v12; // cx
  volatile signed __int64 *v13; // rbx
  signed __int64 v14; // rdx
  __int16 *v15; // r15
  signed __int32 v16; // ebx
  __int64 v17; // r13
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  unsigned int v20; // r9d
  unsigned __int32 v21; // r9d
  int v22; // r8d
  int v23; // eax
  unsigned __int64 v24; // rax
  __int64 v25; // rcx
  unsigned __int64 v26; // rax
  __int64 v27; // rcx
  unsigned int v28; // r9d
  unsigned int v29; // r15d
  const CLFS_LSN *v30; // rbx
  __int64 v31; // rdx
  unsigned __int64 v32; // rax
  __int64 v33; // rcx
  unsigned __int64 v34; // rax
  __int64 v35; // rcx
  int v36; // ecx
  unsigned __int64 v37; // rax
  __int64 v38; // rcx
  unsigned __int64 v39; // rax
  __int64 v40; // rcx
  int v41; // ecx
  __int64 v42; // rax
  unsigned __int64 v43; // rax
  __int64 v44; // rcx
  unsigned __int64 v45; // rax
  __int64 v46; // rcx
  int v47; // ebx
  __int64 v49; // r8
  unsigned __int64 v50; // rax
  __int64 v51; // rcx
  int v52; // [rsp+90h] [rbp-348h]
  char v53; // [rsp+94h] [rbp-344h]
  CLS_RECORD_TYPE peRecordType; // [rsp+95h] [rbp-343h] BYREF
  char v55; // [rsp+96h] [rbp-342h]
  PVOID ppvReadBuffer; // [rsp+98h] [rbp-340h] BYREF
  const CLFS_LSN *v57; // [rsp+A0h] [rbp-338h] BYREF
  ULONG pcbBuffer; // [rsp+A8h] [rbp-330h] BYREF
  CLFS_LSN plsn1a; // [rsp+B0h] [rbp-328h] BYREF
  PVOID pvReadContext; // [rsp+C0h] [rbp-318h] BYREF
  CLFS_LSN v61; // [rsp+C8h] [rbp-310h] BYREF
  __int64 v62; // [rsp+D0h] [rbp-308h]
  CLFS_LSN plsnFirst; // [rsp+D8h] [rbp-300h] BYREF
  int *p_Context; // [rsp+E0h] [rbp-2F8h]
  __int64 v65; // [rsp+E8h] [rbp-2F0h]
  CLFS_LSN plsnUndoNext; // [rsp+F0h] [rbp-2E8h] BYREF
  CLFS_LSN *plsn2; // [rsp+F8h] [rbp-2E0h]
  _QWORD *v68; // [rsp+100h] [rbp-2D8h]
  CLFS_LSN plsnPrevious; // [rsp+108h] [rbp-2D0h] BYREF
  int v70[2]; // [rsp+110h] [rbp-2C8h] BYREF
  CLFS_LSN *v71; // [rsp+118h] [rbp-2C0h]
  _QWORD *v72; // [rsp+120h] [rbp-2B8h]
  __int64 v73; // [rsp+128h] [rbp-2B0h] BYREF
  _BYTE v74[40]; // [rsp+138h] [rbp-2A0h] BYREF
  int Context; // [rsp+160h] [rbp-278h] BYREF
  int v76; // [rsp+164h] [rbp-274h]
  int v77; // [rsp+168h] [rbp-270h]
  __int64 v78; // [rsp+1C8h] [rbp-210h]
  int v79; // [rsp+2ECh] [rbp-ECh]

  v68 = a3;
  plsn2 = plsn1;
  v65 = a1;
  v71 = plsn1;
  v72 = a3;
  memset(v74, 0, sizeof(v74));
  p_Context = &Context;
  pvReadContext = 0LL;
  ppvReadBuffer = 0LL;
  pcbBuffer = 0;
  plsnFirst.ullOffset = CLFS_LSN_NULL_EXT;
  plsnUndoNext.ullOffset = CLFS_LSN_NULL_EXT;
  plsnPrevious.ullOffset = CLFS_LSN_NULL_EXT;
  plsn1a.ullOffset = CLFS_LSN_NULL_EXT;
  *(_QWORD *)v70 = CLFS_LSN_NULL_EXT;
  v73 = CLFS_LSN_NULL_EXT;
  v61.ullOffset = CLFS_LSN_NULL_EXT;
  v57 = 0LL;
  v55 = 0;
  v53 = 0;
  v62 = 0LL;
  v6 = *(_DWORD *)(a1 + 128);
  if ( (v6 & 4) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 3145963LL);
    return 3221225485LL;
  }
  if ( (v6 & 2) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0x40190034u, 3145971LL);
    return 1075380276LL;
  }
  v7 = TxfCreateIrpContextForRecovery(a1, &Context, v74);
  if ( plsn1 || a3 )
  {
    if ( v7 == -1073741432 )
      NtfsCheckpointForLogFileFull((__int64)&Context);
    NtfsAcquireExclusiveScbEx((__int64)&Context, *(_QWORD *)(a1 + 288), 0);
    TxfUpdateTopsMetadataStream(
      (int)&Context,
      0LL,
      0LL,
      (__int64)a3,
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
    NtfsCheckpointCurrentTransaction((__int64)&Context);
    NtfsCleanupIrpContext((__int64)&Context, 0LL, v49);
    v7 = 0;
    *(_DWORD *)(v78 + 16) = 0;
    if ( plsn1 )
      *(CLFS_LSN *)(a1 + 432) = *plsn1;
    else
      *(_QWORD *)(a1 + 440) = *a3;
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
    v53 = 1;
  }
  v79 |= 0x10u;
  NtfsPurgeFileRecordCache((__int64)&Context);
  v76 |= 0x200u;
  peRecordType = 3;
  v8 = ClfsReadLogRecord(
         *(PVOID *)(a1 + 512),
         &plsnFirst,
         ClfsContextForward,
         &ppvReadBuffer,
         &pcbBuffer,
         &peRecordType,
         &plsnUndoNext,
         &plsnPrevious,
         &pvReadContext);
  v52 = v8;
  v76 &= ~0x200u;
  v79 &= ~0x10u;
  if ( v8 < 0 && TxfRmInForcedRecovery(a1) )
  {
    if ( v8 == -1073741801
      || (v18 = (unsigned int)(v8 + 1073741697), (unsigned int)v18 <= 0x22)
      && (v19 = 0x408000001LL, _bittest64(&v19, v18)) )
    {
      ++*((_DWORD *)TxfData + 3);
      v17 = 0x800000041LL;
      v11 = 2097219;
      goto LABEL_56;
    }
    if ( v8 == -1072037845 || v8 == -1073741202 || v8 == -1073741435 || v8 == -1073741496 )
    {
      v17 = 0x800000041LL;
    }
    else
    {
      v17 = 0x800000041LL;
      if ( (unsigned int)(v8 + 1073741667) > 0x23 || !_bittest64(&v17, v8 + 1073741667) )
      {
        v11 = 2097219;
        if ( ((unsigned int)(v8 + 1073741811) > 0x15 || !_bittest(&v11, v8 + 1073741811))
          && v8 != -2147483626
          && v8 != -1072037841 )
        {
          DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 390, "Status", v8);
LABEL_56:
          v8 = TxfHandleRecoveryError((__int64)&Context, a1, 2, v8, 0LL);
          v52 = v8;
          goto LABEL_181;
        }
LABEL_54:
        ++*((_DWORD *)TxfData + 4);
        goto LABEL_56;
      }
    }
    v11 = 2097219;
    goto LABEL_54;
  }
  if ( v8 < 0 )
  {
    v20 = 3146131;
    goto LABEL_59;
  }
  _InterlockedAdd((volatile signed __int32 *)(a1 + 528), 1u);
  plsn1a = plsnFirst;
  if ( !(unsigned __int8)TxfValidateLogRecord(ppvReadBuffer, pcbBuffer) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 3146140LL);
    v8 = -1072103376;
    v52 = -1072103376;
    v20 = 3146141;
LABEL_59:
    TxfHardErrorFcn((__int64)&Context, a1, v8, v20);
    v11 = 2097219;
    goto LABEL_31;
  }
  v11 = 2097219;
  do
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 3 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 3146159LL);
      v8 = -1072103419;
      goto LABEL_30;
    }
    if ( v53 )
    {
      v53 = 0;
      goto LABEL_23;
    }
    if ( plsn2 && ClfsLsnGreater(&plsn1a, plsn2)
      || (v12 = *(_WORD *)ppvReadBuffer, ((*(_WORD *)ppvReadBuffer - 4) & 0xFFF3) == 0)
      && v12 != 12
      && v68
      && *((_QWORD *)ppvReadBuffer + 10) > *v68 )
    {
      if ( ClfsLsnLess(&v61, (const CLFS_LSN *)(a1 + 432)) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 3146194LL);
        v8 = -1073741811;
        v52 = -1073741811;
        if ( !TxfRmInForcedRecovery(a1) )
          goto LABEL_31;
        DbgPrintEx(
          0x82u,
          0,
          "%s:%d -- TxF corruption detected, %s == 0x%x",
          "TxfRecovery.c",
          470,
          "Status",
          -1073741811);
        goto LABEL_77;
      }
      if ( v62 < *(_QWORD *)(a1 + 440) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 3146208LL);
        v8 = -1073741811;
        v52 = -1073741811;
        if ( !TxfRmInForcedRecovery(a1) )
          goto LABEL_31;
        DbgPrintEx(
          0x82u,
          0,
          "%s:%d -- TxF corruption detected, %s == 0x%x",
          "TxfRecovery.c",
          484,
          "Status",
          -1073741811);
        ++*((_DWORD *)TxfData + 4);
        v21 = -1073741811;
        v22 = 0x2000;
        goto LABEL_80;
      }
      if ( ClfsLsnLess(&v61, (const CLFS_LSN *)(a1 + 408)) && TxfRmInForcedRecovery(a1) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 3146231LL);
        DbgPrintEx(
          0x82u,
          0,
          "%s:%d -- TxF corruption detected, %s == 0x%x",
          "TxfRecovery.c",
          505,
          "Status",
          -1073741811);
LABEL_77:
        ++*((_DWORD *)TxfData + 4);
        v21 = -1073741811;
        v22 = 128;
LABEL_80:
        TxfHandleRecoveryError((__int64)&Context, a1, v22, v21, (__int16 *)ppvReadBuffer);
        goto LABEL_23;
      }
      v55 = 1;
      *(CLFS_LSN *)(a1 + 456) = v61;
LABEL_29:
      v8 = 0;
LABEL_30:
      v52 = v8;
      goto LABEL_31;
    }
    if ( v12 == 32 || (v23 = *((_DWORD *)ppvReadBuffer + 1), v23 == 24) )
    {
      *(CLFS_LSN *)(a1 + 448) = plsn1a;
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a1 + 472));
      v13 = (volatile signed __int64 *)(a1 + 464);
      if ( ClfsLsnGreater(&plsn1a, (const CLFS_LSN *)(a1 + 464)) )
      {
        do
          v14 = _InterlockedCompareExchange64(v13, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
        while ( v14 != _InterlockedCompareExchange64(v13, plsn1a.ullOffset, v14) );
      }
      ExReleaseFastMutex(*(PFAST_MUTEX *)(a1 + 472));
      v15 = (__int16 *)ppvReadBuffer;
      if ( *(_WORD *)ppvReadBuffer == 32 )
      {
        v16 = TxfActOnAllDirtyFilesInRm((unsigned int)&Context, a1, 0LL, 0LL);
        if ( v16 < 0 )
        {
          if ( TxfRmInForcedRecovery(a1) )
          {
            DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 562, "Status", v16);
            if ( v16 == -1073741801
              || (v37 = (unsigned int)(v16 + 1073741697), (unsigned int)v37 <= 0x22)
              && (v38 = 0x408000001LL, _bittest64(&v38, v37)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v16 == -1072037845
                   || v16 == -1073741202
                   || v16 == -1073741435
                   || v16 == -1073741496
                   || (v39 = (unsigned int)(v16 + 1073741667), (unsigned int)v39 <= 0x23)
                   && (v40 = 0x800000041LL, _bittest64(&v40, v39))
                   || (unsigned int)(v16 + 1073741811) <= 0x15 && (v41 = 2097219, _bittest(&v41, v16 + 1073741811))
                   || v16 == -2147483626
                   || v16 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            TxfHandleRecoveryError((__int64)&Context, a1, 64, v16, v15);
          }
        }
      }
    }
    else if ( v12 == 1 && v23 == 22 )
    {
      v8 = TxfProcessTransactionSummaryRecord(&Context, a1, ppvReadBuffer, &plsn1a);
      v52 = v8;
      if ( v8 )
        goto LABEL_31;
    }
    else
    {
      v8 = TxfTransMgrSearchAddTrans(a1, (char *)ppvReadBuffer + 32, 0LL, 19LL, 0LL, &v57);
      v52 = v8;
      if ( (v8 < 0 || !v57) && TxfRmInForcedRecovery(a1) )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 601, "Status", v8);
        if ( v8 == -1073741801
          || (v24 = (unsigned int)(v8 + 1073741697), (unsigned int)v24 <= 0x22)
          && (v25 = 0x408000001LL, _bittest64(&v25, v24)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v8 == -1072037845
               || v8 == -1073741202
               || v8 == -1073741435
               || v8 == -1073741496
               || (v26 = (unsigned int)(v8 + 1073741667), (unsigned int)v26 <= 0x23)
               && (v27 = 0x800000041LL, _bittest64(&v27, v26))
               || (unsigned int)(v8 + 1073741811) <= 0x15 && _bittest(&v11, v8 + 1073741811)
               || v8 == -2147483626
               || v8 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        v21 = v8;
        v22 = 256;
        goto LABEL_80;
      }
      if ( v8 )
      {
        v28 = 3146337;
        goto LABEL_180;
      }
      v29 = (*((_WORD *)ppvReadBuffer + 36) & 3) << 24;
      if ( (*((_WORD *)ppvReadBuffer + 36) & 0x10) != 0 )
        _InterlockedOr((volatile signed __int32 *)&v57[2], 0x40000u);
      v30 = v57;
      ClfsLsnNull(v57 + 5);
      _InterlockedAnd((volatile signed __int32 *)&v30[2], 0xFCFFFFFF);
      _InterlockedOr((volatile signed __int32 *)&v30[2], v29);
      v8 = TxfTransDoNextRedo(&Context, (__int64)ppvReadBuffer);
      v52 = v8;
      if ( v8 < 0 && TxfRmInForcedRecovery(a1) )
      {
        if ( v8 == -1073741801
          || (v32 = (unsigned int)(v8 + 1073741697), (unsigned int)v32 <= 0x22)
          && (v33 = 0x408000001LL, _bittest64(&v33, v32)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v8 == -1072037845
               || v8 == -1073741202
               || v8 == -1073741435
               || v8 == -1073741496
               || (v34 = (unsigned int)(v8 + 1073741667), (unsigned int)v34 <= 0x23)
               && (v35 = 0x800000041LL, _bittest64(&v35, v34))
               || (unsigned int)(v8 + 1073741811) <= 0x15 && (v36 = 2097219, _bittest(&v36, v8 + 1073741811))
               || v8 == -2147483626
               || v8 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        else
        {
          DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 723, "Status", v8);
        }
        v8 = TxfHandleRecoveryError((__int64)&Context, a1, 4096, v8, (__int16 *)ppvReadBuffer);
        v52 = v8;
      }
      if ( v8 < 0 )
      {
        v20 = 3146466;
        goto LABEL_59;
      }
      LOBYTE(v31) = 1;
      TxfDereferenceTransaction(&v57, v31);
    }
    v61 = plsn1a;
    if ( ((*(_WORD *)ppvReadBuffer - 4) & 0xFFF3) == 0 && *(_WORD *)ppvReadBuffer != 12 )
    {
      v42 = v62;
      if ( *((_QWORD *)ppvReadBuffer + 10) > v62 )
        v42 = *((_QWORD *)ppvReadBuffer + 10);
      v62 = v42;
    }
    v11 = 2097219;
LABEL_23:
    v79 |= 0x10u;
    NtfsPurgeFileRecordCache((__int64)&Context);
    v76 |= 0x200u;
    peRecordType = 3;
    v8 = ClfsReadNextLogRecord(
           pvReadContext,
           &ppvReadBuffer,
           &pcbBuffer,
           &peRecordType,
           0LL,
           &plsnUndoNext,
           &plsnPrevious,
           &plsn1a);
    v52 = v8;
    v76 &= ~0x200u;
    v79 &= ~0x10u;
    if ( (int)(v8 + 0x80000000) >= 0 )
    {
      if ( v8 == -1073741807 )
        goto LABEL_29;
      if ( TxfRmInForcedRecovery(a1) )
      {
        if ( v8 == -1073741801
          || (v43 = (unsigned int)(v8 + 1073741697), (unsigned int)v43 <= 0x22)
          && (v44 = 0x408000001LL, _bittest64(&v44, v43)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v8 == -1072037845
               || v8 == -1073741202
               || v8 == -1073741435
               || v8 == -1073741496
               || (v45 = (unsigned int)(v8 + 1073741667), (unsigned int)v45 <= 0x23)
               && (v46 = 0x800000041LL, _bittest64(&v46, v45))
               || (unsigned int)(v8 + 1073741811) <= 0x15 && _bittest(&v11, v8 + 1073741811)
               || v8 == -2147483626
               || v8 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        else
        {
          DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 797, "Status", v8);
        }
        v8 = TxfHandleRecoveryError((__int64)&Context, a1, 512, v8, 0LL);
        v52 = v8;
      }
    }
    if ( v8 == -1073741807 )
      goto LABEL_29;
    if ( v8 < 0 )
    {
      v28 = 3146543;
      goto LABEL_180;
    }
  }
  while ( (unsigned __int8)TxfValidateLogRecord(ppvReadBuffer, pcbBuffer) );
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 3146550LL);
  v8 = -1072103376;
  v52 = -1072103376;
  v28 = 3146551;
LABEL_180:
  TxfHardErrorFcn((__int64)&Context, a1, v8, v28);
LABEL_31:
  v17 = 0x800000041LL;
LABEL_181:
  v79 &= ~0x10u;
  if ( v57 )
  {
    LOBYTE(v9) = 1;
    TxfDereferenceTransaction(&v57, v9);
  }
  if ( pvReadContext )
  {
    NtfsPurgeFileRecordCache((__int64)&Context);
    v76 |= 0x200u;
    ClfsTerminateReadLog(pvReadContext);
    v76 &= ~0x200u;
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 528));
    v8 = v52;
  }
  if ( v8 < 0 )
  {
    if ( v8 != -1072103419 )
      TxfHardErrorFcn((__int64)&Context, a1, v8, 0x3003FDu);
  }
  else
  {
    TxfUpdateHighestFlushedLsn(a1, &v61);
    v47 = TxfActOnAllDirtyFilesInRm((unsigned int)&Context, a1, (__int64)&v61, 0LL);
    if ( v47 < 0 && TxfRmInForcedRecovery(a1) )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 914, "Status", v47);
      if ( v47 == -1073741801
        || (v50 = (unsigned int)(v47 + 1073741697), (unsigned int)v50 <= 0x22)
        && (v51 = 0x408000001LL, _bittest64(&v51, v50)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v47 == -1072037845
             || v47 == -1073741202
             || v47 == -1073741435
             || v47 == -1073741496
             || (unsigned int)(v47 + 1073741667) <= 0x23 && _bittest64(&v17, v47 + 1073741667)
             || (unsigned int)(v47 + 1073741811) <= 0x15 && _bittest(&v11, v47 + 1073741811)
             || v47 == -2147483626
             || v47 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      v47 = TxfHandleRecoveryError((__int64)&Context, a1, 1024, v47, 0LL);
    }
    if ( v47 < 0 )
      TxfHardErrorFcn((__int64)&Context, a1, v47, 0x30039Fu);
    else
      *(_DWORD *)(a1 + 128) &= ~4u;
    if ( v55 )
      *(_DWORD *)(a1 + 128) |= 0x200u;
    else
      *(_DWORD *)(a1 + 128) &= ~0x200u;
    TxfComputeTargetLsnsForCheckpoint(a1, 1LL, v70, &v73);
    KeWaitForSingleObject(*(PVOID *)(a1 + 544), Executive, 0, 0, 0LL);
    if ( v62 > *(_QWORD *)(a1 + 536) )
      *(_QWORD *)(a1 + 536) = v62;
    KeReleaseMutex(*(PRKMUTEX *)(a1 + 544), 0);
    v8 = TxfTransMgrCheckpoint((int)&Context, a1, (int)v70, 0, a1 + 448, 0, 0LL, 0, 0, 0);
    if ( v8 < 0 )
    {
      if ( TxfRmInForcedRecovery(a1) )
        v8 = TxfHandleRecoveryError((__int64)&Context, a1, 2048, v8, 0LL);
    }
    *(_QWORD *)(a1 + 440) = v62;
    TxfDeleteLinks(a1, 0LL, 0LL, 0LL);
  }
  v77 &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)&Context, 0LL, v10);
  return (unsigned int)v8;
}
