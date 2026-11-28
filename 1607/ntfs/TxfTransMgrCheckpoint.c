/*
 * XREFs of TxfTransMgrCheckpoint @ 0x1C012D774
 * Callers:
 *     TxfFsctlRollforwardUndo @ 0x1C004968C (TxfFsctlRollforwardUndo.c)
 *     TxfAdvanceBaseLsn @ 0x1C004CBEC (TxfAdvanceBaseLsn.c)
 *     TxfStartRm @ 0x1C012ED24 (TxfStartRm.c)
 *     TxfRollforwardRedo @ 0x1C013DAB8 (TxfRollforwardRedo.c)
 *     TxfShutdownRm @ 0x1C01D31EC (TxfShutdownRm.c)
 *     TxfCreateNewRMGuid @ 0x1C01D60AC (TxfCreateNewRMGuid.c)
 *     TxfAsyncCheckpoint @ 0x1C01E4F48 (TxfAsyncCheckpoint.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsCleanupIrpContext @ 0x1C000DA30 (NtfsCleanupIrpContext.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020958 (NtfsExceptionFilter.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C00247B8 (TxfQueueDelayedRmWorkItem.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     TxfHardErrorFcn @ 0x1C0046524 (TxfHardErrorFcn.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     LfsFlushToLsn @ 0x1C00FB710 (LfsFlushToLsn.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C012E048 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C012E778 (TxfUpdateTopsMetadataStream.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01A8EB4 (NtfsCheckpointForLogFileFull.c)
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
  CLFS_LSN *v15; // r15
  CLFS_LSN *v16; // rbx
  __int64 v17; // rcx
  CLFS_LSN *v18; // r15
  int v19; // r8d
  signed __int64 v20; // rcx
  signed __int64 v21; // rcx
  int v22; // ebx
  NTSTATUS v23; // eax
  char v24; // al
  signed __int64 v25; // rcx
  volatile signed __int64 *v26; // rbx
  signed __int64 v27; // rdx
  char *v28; // r15
  unsigned __int64 v30; // rax
  __int64 v31; // rcx
  unsigned __int64 v32; // rax
  __int64 v33; // rcx
  int v34; // ecx
  int Timeout; // [rsp+20h] [rbp-1A8h]
  char v36; // [rsp+90h] [rbp-138h]
  bool v37; // [rsp+91h] [rbp-137h]
  unsigned __int32 v38; // [rsp+94h] [rbp-134h]
  char v39; // [rsp+98h] [rbp-130h]
  char v40; // [rsp+99h] [rbp-12Fh] BYREF
  PCLFS_LSN plsnBase; // [rsp+A0h] [rbp-128h]
  CLFS_LSN *plsn1; // [rsp+A8h] [rbp-120h]
  char *v43; // [rsp+B0h] [rbp-118h]
  int v44; // [rsp+BCh] [rbp-10Ch]
  int v45; // [rsp+C0h] [rbp-108h]
  CLFS_LSN *v46; // [rsp+C8h] [rbp-100h]
  __int64 v47; // [rsp+D0h] [rbp-F8h]
  __int64 v48; // [rsp+D8h] [rbp-F0h]
  CLFS_LSN plsnNext; // [rsp+E0h] [rbp-E8h] BYREF
  ULONG pcbWritten; // [rsp+ECh] [rbp-DCh] BYREF
  __int64 v51; // [rsp+F0h] [rbp-D8h] BYREF
  __int64 v52[3]; // [rsp+F8h] [rbp-D0h] BYREF
  _QWORD pvRestartBuffer[14]; // [rsp+110h] [rbp-B8h] BYREF

  v48 = a1;
  v47 = a2;
  plsn1 = a3;
  plsnBase = a4;
  v46 = a5;
  v12 = (__int64)a7;
  v43 = a7;
  v36 = 0;
  v40 = 0;
  v39 = 0;
  v37 = 0;
  v45 = 0x100000;
  v13 = *(_DWORD *)(a1 + 8);
  v44 = ~v13 & 0x10000;
  *(_DWORD *)(a1 + 8) = v13 | 0x10000;
  if ( !a3 )
    plsn1 = (CLFS_LSN *)(a2 + 408);
  if ( !plsnBase )
    plsnBase = (PCLFS_LSN)(a2 + 416);
  if ( (*(_DWORD *)(a2 + 136) & 0x20000) != 0 && a8 && ClfsLsnGreater(plsnBase, (const CLFS_LSN *)(a2 + 416)) )
  {
    _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFFFDFFFF);
    v12 = (__int64)v43;
  }
  v14 = &v40;
  if ( v12 )
    v14 = (char *)v12;
  v43 = v14;
  if ( *v14 )
  {
    if ( !ClfsLsnInvalid((const CLFS_LSN *)(a2 + 408))
      && !ClfsLsnInvalid((const CLFS_LSN *)(a2 + 416))
      && !ClfsLsnGreater(plsn1, (const CLFS_LSN *)(a2 + 408))
      && !ClfsLsnGreater(plsnBase, (const CLFS_LSN *)(a2 + 416))
      && !a10 )
    {
      v22 = 0;
      v38 = 0;
      goto LABEL_57;
    }
  }
  else
  {
    KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
    *v14 = 1;
    if ( !ClfsLsnInvalid((const CLFS_LSN *)(a2 + 408))
      && !ClfsLsnInvalid((const CLFS_LSN *)(a2 + 416))
      && !ClfsLsnGreater(plsn1, (const CLFS_LSN *)(a2 + 408))
      && !ClfsLsnGreater(plsnBase, (const CLFS_LSN *)(a2 + 416)) )
    {
      if ( !v46 )
      {
LABEL_35:
        v22 = 0;
        v38 = 0;
        goto LABEL_57;
      }
      a8 = 0;
    }
  }
  if ( !a9 && _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4) == 3 )
  {
    v39 = 1;
    goto LABEL_35;
  }
  KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
  *v43 = 0;
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL), 0LL, 0);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(a2 + 288), 0);
  KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
  *v43 = 1;
  if ( !ClfsLsnInvalid((const CLFS_LSN *)(a2 + 408)) && !ClfsLsnInvalid((const CLFS_LSN *)(a2 + 416)) )
  {
    v15 = plsn1;
    if ( ClfsLsnLess(plsn1, (const CLFS_LSN *)(a2 + 408)) )
      v15 = (CLFS_LSN *)(a2 + 408);
    plsn1 = v15;
    v16 = plsnBase;
    if ( ClfsLsnLess(plsnBase, (const CLFS_LSN *)(a2 + 416)) )
      v16 = (CLFS_LSN *)(a2 + 416);
    plsnBase = v16;
  }
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
  v52[0] = *(_QWORD *)(a2 + 688);
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
  KeWaitForSingleObject(*(PVOID *)(a2 + 544), Executive, 0, 0, 0LL);
  v51 = *(_QWORD *)(a2 + 536);
  KeReleaseMutex(*(PRKMUTEX *)(a2 + 544), 0);
  KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
  *v43 = 0;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(a2 + 160), 1u);
  v17 = *(_QWORD *)(a2 + 152);
  if ( v17 )
    v37 = *(_QWORD *)(v17 + 104) != 0LL;
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
  v18 = v46;
  TxfUpdateTopsMetadataStream(
    a1,
    (__int64)plsn1,
    (__int64)v52,
    (__int64)&v51,
    v46,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  v19 = v45;
  if ( v37 )
    v19 = 0;
  TxfUpdateTxfDataAttributeMembers(
    a1,
    *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL),
    Timeout,
    v37 ? v45 : 0,
    v19,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  NtfsCheckpointCurrentTransaction(a1);
  NtfsCleanupIrpContext(a1, 0LL);
  v38 = 0;
  *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = 0;
  LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 224LL), NtfsLargeMax);
  KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
  *v43 = 1;
  do
    v20 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 408), NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
  while ( v20 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 408), plsn1->ullOffset, v20) );
  if ( v18 )
  {
    do
      v21 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(a2 + 432),
              NtfsLarge0.QuadPart,
              NtfsLarge0.QuadPart);
    while ( v21 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 432), v18->ullOffset, v21) );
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
      v36 = 1;
    }
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    v23 = ClfsWriteRestartArea(*(PVOID *)(a2 + 512), pvRestartBuffer, 0x70u, plsnBase, fFlags, &pcbWritten, &plsnNext);
    v22 = v23;
    v38 = v23;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( v23 < 0 )
    {
      if ( (fFlags & 4) != 0 || v23 != -1072037859 )
        TxfHardErrorFcn(a1, a2, v23, 0x311287u);
    }
    else
    {
      v24 = v36;
      if ( (fFlags & 4) != 0 )
        v24 = 0;
      v36 = v24;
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
      v22 = v38;
    }
  }
LABEL_57:
  if ( v36 )
  {
    if ( v22 == -1073741801
      || (v30 = (unsigned int)(v22 + 1073741697), (unsigned int)v30 <= 0x22)
      && (v31 = 0x408000001LL, _bittest64(&v31, v30)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v22 == -1072037845
           || v22 == -1073741202
           || v22 == -1073741435
           || v22 == -1073741496
           || (v32 = (unsigned int)(v22 + 1073741667), (unsigned int)v32 <= 0x23)
           && (v33 = 0x800000041LL, _bittest64(&v33, v32))
           || (unsigned int)(v22 + 1073741811) <= 0x15 && (v34 = 2097219, _bittest(&v34, v22 + 1073741811))
           || v22 == -2147483626
           || v22 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    _InterlockedAdd((volatile signed __int32 *)(a2 + 504), 1u);
    v22 = v38;
  }
  v28 = v43;
  if ( *v43 )
  {
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
    *v28 = 0;
  }
  *(_DWORD *)(a1 + 8) &= ~v44;
  if ( v22 >= 0 && !v39 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x20u);
    TxfQueueDelayedRmWorkItem(a2);
    return v38;
  }
  return (unsigned int)v22;
}
