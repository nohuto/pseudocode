/*
 * XREFs of TxfTransMgrCheckpoint @ 0x1C0122F90
 * Callers:
 *     TxfFsctlRollforwardUndo @ 0x1C004E18C (TxfFsctlRollforwardUndo.c)
 *     TxfAdvanceBaseLsn @ 0x1C005183C (TxfAdvanceBaseLsn.c)
 *     TxfCreateNewRMGuid @ 0x1C00A6A24 (TxfCreateNewRMGuid.c)
 *     TxfStartRm @ 0x1C01267D0 (TxfStartRm.c)
 *     TxfShutdownRm @ 0x1C0143210 (TxfShutdownRm.c)
 *     TxfRollforwardRedo @ 0x1C0145198 (TxfRollforwardRedo.c)
 *     TxfAsyncCheckpoint @ 0x1C02049A4 (TxfAsyncCheckpoint.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C00201F4 (TxfQueueDelayedRmWorkItem.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     TxfHardErrorFcn @ 0x1C004BC10 (TxfHardErrorFcn.c)
 *     LfsFlushToLsn @ 0x1C00B1050 (LfsFlushToLsn.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0123AD4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0123FEC (TxfUpdateTopsMetadataStream.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01556B4 (NtfsCheckpointForLogFileFull.c)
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
  int v19; // r9d
  signed __int64 v20; // rcx
  NTSTATUS v21; // eax
  int v22; // ebx
  char v23; // al
  signed __int64 v24; // rcx
  volatile signed __int64 *v25; // rbx
  signed __int64 v26; // rdx
  signed __int64 v27; // rcx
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
    goto LABEL_10;
  }
  KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
  *v14 = 1;
  if ( ClfsLsnInvalid((const CLFS_LSN *)(a2 + 408))
    || ClfsLsnInvalid((const CLFS_LSN *)(a2 + 416))
    || ClfsLsnGreater(plsn1, (const CLFS_LSN *)(a2 + 408)) )
  {
LABEL_10:
    v15 = v46;
    goto LABEL_11;
  }
  v28 = ClfsLsnGreater(plsnBase, (const CLFS_LSN *)(a2 + 416));
  v15 = v46;
  if ( !v28 )
  {
    if ( !v46 )
    {
LABEL_52:
      v22 = 0;
      v39 = 0;
      goto LABEL_56;
    }
    a8 = 0;
  }
LABEL_11:
  if ( !a9 && _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4) == 3 )
  {
    v40 = 1;
    goto LABEL_52;
  }
  KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
  *v44 = 0;
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL), 0LL, 0);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(a2 + 288), 0);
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
    *(_QWORD *)(a2 + 288),
    0,
    0,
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
    !v38 ? 0x100000 : 0,
    v19,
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
  NtfsCleanupIrpContext(a1, 0LL);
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
      v27 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(a2 + 432),
              NtfsLarge0.QuadPart,
              NtfsLarge0.QuadPart);
    while ( v27 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 432), v15->ullOffset, v27) );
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
    v21 = ClfsWriteRestartArea(*(PVOID *)(a2 + 512), pvRestartBuffer, 0x70u, plsnBase, fFlags, &pcbWritten, &plsnNext);
    v22 = v21;
    v39 = v21;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( v21 < 0 )
    {
      if ( (fFlags & 4) != 0 || v21 != -1072037859 )
        TxfHardErrorFcn(a1, a2, v21, 0x311286u);
    }
    else
    {
      v23 = v37;
      if ( (fFlags & 4) != 0 )
        v23 = 0;
      v37 = v23;
      do
        v24 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(a2 + 416),
                NtfsLarge0.QuadPart,
                NtfsLarge0.QuadPart);
      while ( v24 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 416), plsnBase->ullOffset, v24) );
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a2 + 472));
      v25 = (volatile signed __int64 *)(a2 + 464);
      if ( ClfsLsnGreater(&plsnNext, (const CLFS_LSN *)(a2 + 464)) )
      {
        do
          v26 = _InterlockedCompareExchange64(v25, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
        while ( v26 != _InterlockedCompareExchange64(v25, plsnNext.ullOffset, v26) );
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
