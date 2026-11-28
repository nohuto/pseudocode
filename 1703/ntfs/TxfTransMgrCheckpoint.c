/*
 * XREFs of TxfTransMgrCheckpoint @ 0x1C01457E4
 * Callers:
 *     TxfFsctlRollforwardUndo @ 0x1C004AE3C (TxfFsctlRollforwardUndo.c)
 *     TxfAdvanceBaseLsn @ 0x1C004E38C (TxfAdvanceBaseLsn.c)
 *     TxfRollforwardRedo @ 0x1C0135190 (TxfRollforwardRedo.c)
 *     TxfStartRm @ 0x1C0146DCC (TxfStartRm.c)
 *     TxfShutdownRm @ 0x1C01E9A8C (TxfShutdownRm.c)
 *     TxfCreateNewRMGuid @ 0x1C01EBE14 (TxfCreateNewRMGuid.c)
 *     TxfAsyncCheckpoint @ 0x1C01F5B50 (TxfAsyncCheckpoint.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C002694C (TxfQueueDelayedRmWorkItem.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     TxfHardErrorFcn @ 0x1C00484C0 (TxfHardErrorFcn.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C009FFE8 (NtfsCheckpointForLogFileFull.c)
 *     LfsFlushToLsn @ 0x1C00AF740 (LfsFlushToLsn.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01460E4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0146818 (TxfUpdateTopsMetadataStream.c)
 */

__int64 __fastcall TxfTransMgrCheckpoint(
        __int64 a1,
        __int64 a2,
        CLFS_LSN *a3,
        CLFS_LSN *a4,
        CLFS_LSN *a5,
        ULONG fFlags,
        char *a7,
        char a8,
        char a9,
        char a10)
{
  __int64 v12; // r12
  int v13; // eax
  char *v14; // r15
  CLFS_LSN *v15; // r13
  CLFS_LSN *v16; // r15
  CLFS_LSN *v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // r8
  signed __int64 v20; // rcx
  signed __int64 v21; // rcx
  int v22; // ebx
  NTSTATUS v23; // eax
  char v24; // al
  signed __int64 v25; // rcx
  volatile signed __int64 *v26; // rbx
  signed __int64 v27; // rdx
  BOOLEAN v28; // al
  char *v29; // r15
  unsigned __int64 v31; // rax
  __int64 v32; // rcx
  unsigned __int64 v33; // rax
  __int64 v34; // rcx
  int v35; // ecx
  int Timeout; // [rsp+20h] [rbp-1A8h]
  char v37; // [rsp+90h] [rbp-138h]
  bool v38; // [rsp+91h] [rbp-137h]
  unsigned __int32 v39; // [rsp+94h] [rbp-134h]
  char v40; // [rsp+98h] [rbp-130h]
  char v41; // [rsp+99h] [rbp-12Fh] BYREF
  PCLFS_LSN plsnBase; // [rsp+A0h] [rbp-128h]
  CLFS_LSN *plsn1; // [rsp+A8h] [rbp-120h]
  char *v44; // [rsp+B0h] [rbp-118h]
  int v45; // [rsp+BCh] [rbp-10Ch]
  CLFS_LSN *v46; // [rsp+C0h] [rbp-108h]
  __int64 v47; // [rsp+C8h] [rbp-100h]
  __int64 v48; // [rsp+D0h] [rbp-F8h]
  CLFS_LSN plsnNext; // [rsp+D8h] [rbp-F0h] BYREF
  ULONG pcbWritten; // [rsp+E4h] [rbp-E4h] BYREF
  __int64 v51; // [rsp+E8h] [rbp-E0h] BYREF
  __int64 v52[4]; // [rsp+F0h] [rbp-D8h] BYREF
  _QWORD pvRestartBuffer[14]; // [rsp+110h] [rbp-B8h] BYREF

  v48 = a1;
  v47 = a2;
  plsn1 = a3;
  plsnBase = a4;
  v46 = a5;
  v52[1] = (__int64)a5;
  v12 = (__int64)a7;
  v44 = a7;
  v37 = 0;
  v41 = 0;
  v40 = 0;
  v38 = 0;
  v13 = *(_DWORD *)(a1 + 8);
  v45 = ~v13 & 0x10000;
  *(_DWORD *)(a1 + 8) = v13 | 0x10000;
  if ( !a3 )
    plsn1 = (CLFS_LSN *)(a2 + 408);
  if ( !plsnBase )
    plsnBase = (PCLFS_LSN)(a2 + 416);
  if ( (*(_DWORD *)(a2 + 136) & 0x20000) != 0 && a8 && ClfsLsnGreater(plsnBase, (const CLFS_LSN *)(a2 + 416)) )
  {
    _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFFFDFFFF);
    v12 = (__int64)v44;
  }
  v14 = &v41;
  if ( v12 )
    v14 = (char *)v12;
  v44 = v14;
  if ( *v14 )
  {
    if ( !ClfsLsnInvalid((const CLFS_LSN *)(a2 + 408))
      && !ClfsLsnInvalid((const CLFS_LSN *)(a2 + 416))
      && !ClfsLsnGreater(plsn1, (const CLFS_LSN *)(a2 + 408))
      && !ClfsLsnGreater(plsnBase, (const CLFS_LSN *)(a2 + 416))
      && !a10 )
    {
      v22 = 0;
      v39 = 0;
      goto LABEL_56;
    }
    goto LABEL_12;
  }
  KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
  *v14 = 1;
  if ( ClfsLsnInvalid((const CLFS_LSN *)(a2 + 408))
    || ClfsLsnInvalid((const CLFS_LSN *)(a2 + 416))
    || ClfsLsnGreater(plsn1, (const CLFS_LSN *)(a2 + 408)) )
  {
LABEL_12:
    v15 = v46;
    goto LABEL_13;
  }
  v28 = ClfsLsnGreater(plsnBase, (const CLFS_LSN *)(a2 + 416));
  v15 = v46;
  if ( !v28 )
  {
    if ( !v46 )
    {
LABEL_47:
      v22 = 0;
      v39 = 0;
      goto LABEL_56;
    }
    a8 = 0;
  }
LABEL_13:
  if ( !a9 && _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4) == 3 )
  {
    v40 = 1;
    goto LABEL_47;
  }
  KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
  *v44 = 0;
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL), 0LL, 0);
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 288), 0);
  KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
  *v44 = 1;
  if ( !ClfsLsnInvalid((const CLFS_LSN *)(a2 + 408)) && !ClfsLsnInvalid((const CLFS_LSN *)(a2 + 416)) )
  {
    v16 = plsn1;
    if ( ClfsLsnLess(plsn1, (const CLFS_LSN *)(a2 + 408)) )
      v16 = (CLFS_LSN *)(a2 + 408);
    plsn1 = v16;
    v17 = plsnBase;
    if ( ClfsLsnLess(plsnBase, (const CLFS_LSN *)(a2 + 416)) )
      v17 = (CLFS_LSN *)(a2 + 416);
    plsnBase = v17;
  }
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
  v52[0] = *(_QWORD *)(a2 + 688);
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
  KeWaitForSingleObject(*(PVOID *)(a2 + 544), Executive, 0, 0, 0LL);
  v51 = *(_QWORD *)(a2 + 536);
  KeReleaseMutex(*(PRKMUTEX *)(a2 + 544), 0);
  KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
  *v44 = 0;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(a2 + 160), 1u);
  v18 = *(_QWORD *)(a2 + 152);
  if ( v18 )
    v38 = *(_QWORD *)(v18 + 104) != 0LL;
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
  TxfUpdateTopsMetadataStream(
    a1,
    (__int64)plsn1,
    (__int64)v52,
    (__int64)&v51,
    v15,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL),
    Timeout,
    v38 ? 0x100000 : 0,
    !v38 ? 0x100000 : 0,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  NtfsCheckpointCurrentTransaction(a1);
  NtfsCleanupIrpContext(a1, 0LL, v19);
  v39 = 0;
  *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = 0;
  LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 224LL), NtfsLargeMax);
  KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
  *v44 = 1;
  do
    v20 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 408), NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
  while ( v20 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 408), plsn1->ullOffset, v20) );
  if ( v15 )
  {
    do
      v21 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(a2 + 432),
              NtfsLarge0.QuadPart,
              NtfsLarge0.QuadPart);
    while ( v21 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 432), v15->ullOffset, v21) );
  }
  if ( !a8 || (*(_DWORD *)(a2 + 136) & 0x20000) != 0 )
  {
    v22 = 0;
  }
  else
  {
    memset(pvRestartBuffer, 0, sizeof(pvRestartBuffer));
    LOWORD(pvRestartBuffer[0]) = 32;
    LODWORD(pvRestartBuffer[8]) = 112;
    LODWORD(pvRestartBuffer[13]) = 44;
    pvRestartBuffer[10] = plsn1->ullOffset;
    *(_OWORD *)&pvRestartBuffer[11] = *(_OWORD *)(a2 + 672);
    if ( (fFlags & 4) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 504));
      v37 = 1;
    }
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    v23 = ClfsWriteRestartArea(*(PVOID *)(a2 + 512), pvRestartBuffer, 0x70u, plsnBase, fFlags, &pcbWritten, &plsnNext);
    v22 = v23;
    v39 = v23;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( v23 < 0 )
    {
      if ( (fFlags & 4) != 0 || v23 != -1072037859 )
        TxfHardErrorFcn(a1, a2, v23, 0x311286u);
    }
    else
    {
      v24 = v37;
      if ( (fFlags & 4) != 0 )
        v24 = 0;
      v37 = v24;
      do
        v25 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(a2 + 416),
                NtfsLarge0.QuadPart,
                NtfsLarge0.QuadPart);
      while ( v25 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 416), plsnBase->ullOffset, v25) );
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a2 + 472));
      v26 = (volatile signed __int64 *)(a2 + 464);
      if ( ClfsLsnGreater(&plsnNext, (const CLFS_LSN *)(a2 + 464)) )
      {
        do
          v27 = _InterlockedCompareExchange64(v26, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
        while ( v27 != _InterlockedCompareExchange64(v26, plsnNext.ullOffset, v27) );
      }
      ExReleaseFastMutex(*(PFAST_MUTEX *)(a2 + 472));
      v22 = v39;
    }
  }
LABEL_56:
  if ( v37 )
  {
    if ( v22 == -1073741801
      || (v31 = (unsigned int)(v22 + 1073741697), (unsigned int)v31 <= 0x22)
      && (v32 = 0x408000001LL, _bittest64(&v32, v31)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v22 == -1072037845
           || v22 == -1073741202
           || v22 == -1073741435
           || v22 == -1073741496
           || (v33 = (unsigned int)(v22 + 1073741667), (unsigned int)v33 <= 0x23)
           && (v34 = 0x800000041LL, _bittest64(&v34, v33))
           || (unsigned int)(v22 + 1073741811) <= 0x15 && (v35 = 2097219, _bittest(&v35, v22 + 1073741811))
           || v22 == -2147483626
           || v22 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    _InterlockedAdd((volatile signed __int32 *)(a2 + 504), 1u);
    v22 = v39;
  }
  v29 = v44;
  if ( *v44 )
  {
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
    *v29 = 0;
  }
  *(_DWORD *)(a1 + 8) &= ~v45;
  if ( v22 >= 0 && !v40 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x20u);
    TxfQueueDelayedRmWorkItem(a2);
    return v39;
  }
  return (unsigned int)v22;
}
