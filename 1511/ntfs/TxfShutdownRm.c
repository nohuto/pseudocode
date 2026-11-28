/*
 * XREFs of TxfShutdownRm @ 0x1C013FCD4
 * Callers:
 *     TxfInitializeVolume @ 0x1C010F9A4 (TxfInitializeVolume.c)
 *     TxfStartRm @ 0x1C012A7B8 (TxfStartRm.c)
 *     TxfShutdownVolume @ 0x1C013E180 (TxfShutdownVolume.c)
 *     TxfFsctl @ 0x1C0141A24 (TxfFsctl.c)
 *     TxfAsynchronousRmShutdown @ 0x1C01C7634 (TxfAsynchronousRmShutdown.c)
 * Callees:
 *     NtfsConditionallyFixupQuota @ 0x1C0005768 (NtfsConditionallyFixupQuota.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecrementCloseCounts @ 0x1C000CAC0 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C00231E0 (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfMarkRmForShutdown @ 0x1C0027D48 (TxfMarkRmForShutdown.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C003D3B4 (TxfQueueRmRestartWorkItem.c)
 *     WPP_SF_sq_guid_ @ 0x1C003DAD4 (WPP_SF_sq_guid_.c)
 *     WPP_SF_ssq_guid_s @ 0x1C0046B80 (WPP_SF_ssq_guid_s.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C0102624 (NtfsReleaseQuotaControlIfOwned.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0104F90 (NtfsAcquireExclusiveVcb.c)
 *     TxfDereferenceTransaction @ 0x1C01284D0 (TxfDereferenceTransaction.c)
 *     TxfTransMgrCheckpoint @ 0x1C01291BC (TxfTransMgrCheckpoint.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C012D1B4 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C012F5CC (TxfActOnAllDirtyFilesInRm.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C012FB3C (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C012FD50 (TxfDeleteLinks.c)
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x1C0131020 (TxfFreeQueuedTopsVersionsAfterCheckpoint.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1C013108C (TxfComputeTargetLsnsForCheckpoint.c)
 *     TxfTransFreeze @ 0x1C0133BEC (TxfTransFreeze.c)
 *     TxfRemoveTransactionFromList @ 0x1C0133CDC (TxfRemoveTransactionFromList.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C0133FC8 (TxfTransCleanupOnTransEnd.c)
 *     TxfClearRmState @ 0x1C0140CD0 (TxfClearRmState.c)
 *     TxfFreeAllTopsVersionsOnShutdown @ 0x1C0140DE4 (TxfFreeAllTopsVersionsOnShutdown.c)
 *     TxfCloseInternalTxfDirectory @ 0x1C01E9E2C (TxfCloseInternalTxfDirectory.c)
 */

__int64 __fastcall TxfShutdownRm(__int64 a1, __int64 a2, char a3, char a4, char a5, _BYTE *a6)
{
  unsigned __int32 v8; // eax
  char v9; // bl
  struct _KMUTANT *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  void *v13; // rcx
  int v14; // eax
  __int64 v15; // rbx
  __int64 v16; // r12
  _DWORD *v17; // r15
  int v18; // edx
  void *v19; // rcx
  void *v20; // rcx
  int v21; // eax
  __int64 v22; // rcx
  char v23; // al
  CLFS_LSN *v24; // rbx
  BOOLEAN v25; // al
  CLFS_LSN *p_plsn; // r9
  struct _FAST_MUTEX *v27; // rcx
  void *v28; // rcx
  void *v29; // rcx
  FILE_OBJECT *v30; // rcx
  char v31; // bl
  void *v32; // rcx
  void *v33; // rcx
  void *v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // r14
  __int64 v37; // r8
  __int64 v38; // rbx
  __int64 v39; // rbx
  __int64 v40; // rbx
  __int64 v41; // rbx
  __int64 v42; // rdx
  __int64 v43; // rcx
  const char *v44; // r8
  const char *v45; // rdx
  bool v46; // zf
  void *v47; // rcx
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 v50; // r9
  char v51; // cl
  bool v53; // cl
  int v54; // eax
  bool v55; // [rsp+50h] [rbp-88h]
  bool v56; // [rsp+51h] [rbp-87h]
  unsigned __int8 v57; // [rsp+52h] [rbp-86h]
  char v58; // [rsp+54h] [rbp-84h]
  char v59; // [rsp+56h] [rbp-82h] BYREF
  bool v60; // [rsp+57h] [rbp-81h]
  __int16 v61; // [rsp+58h] [rbp-80h]
  char v62; // [rsp+5Ah] [rbp-7Eh] BYREF
  char v63; // [rsp+5Bh] [rbp-7Dh] BYREF
  bool v64; // [rsp+5Ch] [rbp-7Ch]
  char v65; // [rsp+5Dh] [rbp-7Bh] BYREF
  unsigned int v66; // [rsp+60h] [rbp-78h]
  __int64 v67; // [rsp+68h] [rbp-70h] BYREF
  int v68[2]; // [rsp+70h] [rbp-68h] BYREF
  __int64 v69; // [rsp+78h] [rbp-60h]
  __int64 v70; // [rsp+80h] [rbp-58h]
  CLFS_LSN plsn; // [rsp+88h] [rbp-50h] BYREF
  __int64 v72; // [rsp+90h] [rbp-48h] BYREF
  __int64 v73[8]; // [rsp+98h] [rbp-40h] BYREF

  v66 = 0;
  v61 = 0;
  v55 = 0;
  v57 = 0;
  v67 = 0LL;
  v56 = 0;
  v69 = 0LL;
  *(CLFS_LSN *)v68 = CLFS_LSN_INVALID_EXT;
  plsn = CLFS_LSN_INVALID_EXT;
  v59 = 0;
  v58 = 1;
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741608, 2651075);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2651075LL);
  }
  if ( a6 )
    *a6 = 0;
  v64 = (*(_DWORD *)(a1 + 4) & 0x200) != 0;
  if ( !a3 && !TxfMarkRmForShutdown(a2) && (*(_DWORD *)(a2 + 136) & 0x8000) == 0 )
    goto LABEL_163;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 912LL), 1u);
  LOBYTE(v61) = 1;
  if ( (*(_DWORD *)(a2 + 136) & 0x8000) != 0 )
    goto LABEL_10;
  v8 = _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4);
  if ( v8 )
  {
    if ( v8 > 2 )
    {
      if ( v8 != 3 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741823, 2651174);
        v66 = -1073741823;
        goto LABEL_163;
      }
      goto LABEL_10;
    }
  }
  else if ( (*(_DWORD *)(a2 + 136) & 0x8000) == 0 )
  {
    goto LABEL_163;
  }
  if ( (*(_DWORD *)(a2 + 136) & 0x8000) == 0 )
    goto LABEL_163;
LABEL_10:
  _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x2000000u);
  NtfsAcquireSharedVcb(a1, *(_QWORD *)(a2 + 16), 0);
  v9 = a4;
  if ( a4
    || (*(_BYTE *)(a2 + 128) & 2) != 0
    || (*(_DWORD *)(a2 + 136) & 0x8000) != 0
    || (*(_DWORD *)(*(_QWORD *)(a2 + 16) + 4LL) & 0x8000823) != 1 )
  {
    a4 = 1;
    v58 = 0;
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x8000u);
    v9 = 1;
  }
  v60 = (*(_DWORD *)(a2 + 136) & 0x80000) != 0;
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 16) + 2176LL));
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    v44 = "DIRTY!";
    if ( !v9 )
      v44 = "CLEAN.";
    v45 = "default";
    if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6312LL) )
      v45 = "secondary";
    WPP_SF_ssq_guid_s(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      (__int64)v45,
      (__int64)v44,
      (__int64)"secondary",
      v45,
      a2,
      a2 + 672,
      v44);
  }
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(a2 + 24) + 1488LL), Executive, 0, 0, 0LL);
  KeClearEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 24LL));
  KeWaitForSingleObject(*(PVOID *)(a2 + 216), Executive, 0, 0, 0LL);
  _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x100000u);
  v10 = *(struct _KMUTANT **)(a2 + 216);
  if ( *(_WORD *)(a2 + 124) )
  {
    KeReleaseMutex(v10, 0);
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(a2 + 24) + 24LL), Executive, 0, 0, 0LL);
  }
  else
  {
    KeReleaseMutex(v10, 0);
  }
  if ( !a4 )
    TxfProcessDeferredAbortQueue(a2, 0);
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  v11 = *(void **)(a2 + 656);
  if ( v11 )
  {
    ZwClose(v11);
    *(_QWORD *)(a2 + 656) = 0LL;
  }
  v12 = *(void **)(a2 + 648);
  if ( v12 )
  {
    ObfDereferenceObject(v12);
    *(_QWORD *)(a2 + 648) = 0LL;
  }
  v13 = *(void **)(a2 + 664);
  if ( v13 != (void *)-1LL )
  {
    ZwClose(v13);
    *(_QWORD *)(a2 + 664) = -1LL;
  }
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( !a4 )
  {
    v14 = *(_DWORD *)(a2 + 128);
    if ( (v14 & 0x20000) != 0 )
    {
      TxfComputeTargetLsnsForCheckpoint(a2, ~(_BYTE)v14 & 2, (CLFS_LSN *)v68, &plsn);
      KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
      v59 = 1;
      if ( *(_QWORD *)(a2 + 168) == a2 + 168 )
      {
        *(CLFS_LSN *)v68 = CLFS_LSN_INVALID_EXT;
        v58 = 1;
      }
      else
      {
        v58 = 0;
      }
      KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
      v59 = 0;
    }
  }
  if ( v60 )
  {
    KeClearEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 1280LL));
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x4000u);
    *(_DWORD *)(a1 + 396) |= 0x100000u;
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 160), 1u);
  v15 = *(_QWORD *)(a2 + 152);
  v70 = v15;
  while ( v15 )
  {
    v16 = v15 + 24;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v15 + 24) + 80LL), 1u);
    v17 = (_DWORD *)(v15 + 4);
    ++*(_DWORD *)(v15 + 4);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v15 + 24) + 80LL));
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
    TxfTransFreeze(v15, 3);
    v18 = *(_DWORD *)(v15 + 16);
    if ( (v18 & 0x2000) == 0 && (*(_DWORD *)(a2 + 136) & 0x8000) == 0 )
    {
      if ( *(_QWORD *)(v15 + 232) )
      {
        if ( (v18 & 1) == 0 )
          goto LABEL_38;
        v46 = a6 == 0LL;
      }
      else
      {
        if ( !a6 )
          goto LABEL_38;
        v46 = (v18 & 0x4001) == 0;
      }
      if ( !v46 )
        *a6 = 1;
    }
LABEL_38:
    if ( (*(_DWORD *)(v15 + 16) & 0x4000000) != 0 && *(_QWORD *)(a2 + 696) == v15 )
      TxfDereferenceTransaction((__int64 *)(a2 + 696), 0);
    if ( (*(_DWORD *)(v15 + 16) & 0x2000) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v15 + 16), 0x100u);
      v15 = v70;
      TxfTransCleanupOnTransEnd(a1, v70, 0LL, 1, 0);
      TxfRemoveTransactionFromList(v15);
    }
    if ( *(_QWORD *)(v15 + 248) )
    {
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v47 = (void *)_InterlockedExchange64((volatile __int64 *)(v15 + 248), 0LL);
      if ( v47 )
        ZwClose(v47);
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      v15 = v70;
    }
    v19 = *(void **)(v15 + 240);
    if ( v19 )
    {
      ObfDereferenceObject(v19);
      *(_QWORD *)(v15 + 240) = 0LL;
    }
    v20 = *(void **)(v15 + 232);
    if ( v20 )
    {
      ObfDereferenceObject(v20);
      *(_QWORD *)(v15 + 232) = 0LL;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)v16 + 80LL), 1u);
    v21 = *(_DWORD *)(v15 + 12) >> 1;
    if ( v21 )
    {
      *v17 -= v21;
      *(_DWORD *)(v15 + 12) &= 1u;
      *(_DWORD *)(v15 + 12) |= 1u;
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v16 + 80LL));
    v72 = v15;
    TxfDereferenceTransaction(&v72, 1);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 160), 1u);
    v73[0] = v15;
    v15 = *(_QWORD *)(v15 + 104);
    v70 = v15;
    TxfDereferenceTransaction(v73, 0);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
  TxfProcessDeferredAbortQueue(a2, 0);
  if ( (*(_DWORD *)(a2 + 128) & 0x400) != 0 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 16) + 6440LL));
    *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6432LL) -= (*(unsigned int *)(*(_QWORD *)(a2 + 16) + 464LL) + 0x400000LL) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 472LL);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 16) + 6440LL));
    *(_DWORD *)(a2 + 128) &= ~0x400u;
  }
  TxfProcessTxfVscbDereferencesForEOT(a2);
  KeSetEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 448LL), 0, 0);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 208LL));
  _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x2000u);
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 396LL) & 0x800000) != 0 )
  {
    *(_WORD *)(a2 + 120) = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 104) + 396LL) &= ~0x800000u;
  }
  v22 = *(_QWORD *)(a2 + 24);
  if ( *(_WORD *)(a2 + 120) )
  {
    KeClearEvent((PRKEVENT)v22);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 208LL));
    KeWaitForSingleObject(*(PVOID *)(a2 + 24), Executive, 0, 0, 0LL);
  }
  else
  {
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v22 + 208));
  }
  if ( !a4 && (*(_DWORD *)(a2 + 128) & 0x20000) != 0 && *(_QWORD *)(a2 + 280) && *(_QWORD *)(a2 + 288) )
  {
    v66 = TxfActOnAllDirtyFilesInRm(a1, a2, 6, 0LL, 0LL, 0LL);
    v23 = v58;
    if ( v58 )
    {
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a2 + 472));
      *(_QWORD *)v68 = _InterlockedCompareExchange64(
                         (volatile signed __int64 *)(a2 + 464),
                         NtfsLarge0.QuadPart,
                         NtfsLarge0.QuadPart);
      ExReleaseFastMutex(*(PFAST_MUTEX *)(a2 + 472));
      v23 = v58;
    }
    v24 = (CLFS_LSN *)((unsigned __int64)v68 & -(__int64)(v23 != 0));
    v25 = ClfsLsnInvalid(&plsn);
    p_plsn = &plsn;
    if ( v25 )
      p_plsn = 0LL;
    v66 = TxfTransMgrCheckpoint(a1, a2, (CLFS_LSN *)v68, p_plsn, v24, 0, &v59, 1, 1, 0);
    if ( v66 )
    {
      a4 = 1;
      _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x8000u);
    }
  }
  TxfDeleteLinks(a2, 0, 1, 0);
  if ( a4 )
    v66 = TxfActOnAllDirtyFilesInRm(a1, a2, 1, 0LL, 0LL, 0LL);
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  KeClearEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 48LL));
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 264LL));
  _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x40000u);
  v27 = (struct _FAST_MUTEX *)(*(_QWORD *)(a2 + 24) + 264LL);
  if ( *(_WORD *)(a2 + 122) )
  {
    ExReleaseFastMutexUnsafe(v27);
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(a2 + 24) + 48LL), Executive, 0, 0, 0LL);
  }
  else
  {
    ExReleaseFastMutexUnsafe(v27);
  }
  v28 = *(void **)(a2 + 520);
  if ( v28 )
  {
    ClfsTerminateReadLog(v28);
    *(_QWORD *)(a2 + 520) = 0LL;
  }
  v29 = *(void **)(a2 + 512);
  if ( v29 )
  {
    ClfsDeleteMarshallingArea(v29);
    *(_QWORD *)(a2 + 512) = 0LL;
  }
  if ( *(_BYTE *)(a2 + 572) )
  {
    ClfsMgmtDeregisterManagedClient(*(CLFS_MGMT_CLIENT *)(a2 + 560));
    *(_BYTE *)(a2 + 572) = 0;
  }
  v30 = *(FILE_OBJECT **)(a2 + 496);
  if ( v30 )
  {
    ClfsCloseLogFileObject(v30);
    *(_QWORD *)(a2 + 496) = 0LL;
  }
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  TxfFreeAllTopsVersionsOnShutdown(a2);
  TxfFreeQueuedTopsVersionsAfterCheckpoint(a2, 0LL);
  NtfsAcquireExclusiveVcb(a1, *(_QWORD *)(a2 + 16), 0);
  v31 = 1;
  if ( *(_QWORD *)(a2 + 80) )
  {
    if ( *(_QWORD *)(a2 + 72) )
    {
      *(_QWORD *)(a2 + 80) = 0LL;
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 16) + 2176LL));
      v31 = 0;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      ZwClose(*(HANDLE *)(a2 + 72));
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      *(_QWORD *)(a2 + 72) = 0LL;
    }
    else
    {
      TxfCloseInternalTxfDirectory(a2);
    }
  }
  if ( v31 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 16) + 2176LL));
  v32 = *(void **)(a2 + 312);
  if ( v32 )
  {
    ExFreePoolWithTag(v32, 0);
    *(_QWORD *)(a2 + 312) = 0LL;
    *(_DWORD *)(a2 + 304) = 0;
  }
  v33 = *(void **)(a2 + 328);
  if ( v33 )
  {
    ExFreePoolWithTag(v33, 0);
    *(_QWORD *)(a2 + 328) = 0LL;
    *(_DWORD *)(a2 + 320) = 0;
  }
  v34 = *(void **)(a2 + 344);
  if ( v34 )
  {
    ExFreePoolWithTag(v34, 0);
    *(_QWORD *)(a2 + 344) = 0LL;
    *(_DWORD *)(a2 + 336) = 0;
  }
  *(_DWORD *)(a2 + 300) = 0;
  v35 = *(_QWORD *)(a2 + 16);
  if ( a2 == *(_QWORD *)(v35 + 6312) )
    v36 = *(_QWORD *)(v35 + 6304);
  else
    v36 = *(_QWORD *)(a2 + 96);
  v69 = v36;
  NtfsAcquireSharedVcb(a1, v35, 0);
  v38 = *(_QWORD *)(a2 + 280);
  if ( v38 )
  {
    v63 = 0;
    v39 = *(_QWORD *)(v38 + 168);
    v67 = v39;
    NtfsAcquireExclusiveFcb(a1, v39, 0LL, 0);
    NtfsConditionallyFixupQuota(a1, v39);
    HIBYTE(v61) = 1;
    if ( *(_DWORD *)(a1 + 20) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseQuotaControlIfOwned(a1);
    }
    *(_DWORD *)(v39 + 4) &= ~0x20000u;
    NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 280), 0, 1, 0, 0, &v63);
    *(_QWORD *)(a2 + 280) = 0LL;
    if ( v63 || *(_QWORD *)(a2 + 288) )
    {
      v56 = v63 == 0;
    }
    else
    {
      *(_DWORD *)(v39 + 4) |= 0x20000u;
      NtfsReleaseFcb(a1, v39);
      v56 = 0;
      v67 = 0LL;
      if ( !a4 )
      {
        NtfsAcquireExclusiveScbEx(a1, v36, 0);
        v57 = 1;
        v55 = a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6312LL);
        v66 = TxfFlushAndInvalidateExistingStructures(a1, v36, v48, v49, &v67);
        if ( v67 )
        {
          NtfsReleaseFcb(a1, v67);
          v56 = 0;
        }
      }
    }
  }
  v40 = *(_QWORD *)(a2 + 288);
  if ( v40 )
  {
    v65 = 0;
    v41 = *(_QWORD *)(v40 + 168);
    v67 = v41;
    if ( !v56 )
      NtfsAcquireExclusiveFcb(a1, v41, 0LL, 0);
    if ( !HIBYTE(v61) )
    {
      NtfsConditionallyFixupQuota(a1, v41);
      if ( *(_DWORD *)(a1 + 20) )
      {
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseQuotaControlIfOwned(a1);
      }
    }
    *(_DWORD *)(v41 + 4) &= ~0x20000u;
    NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 288), 0, 1, 0, 0, &v65);
    *(_QWORD *)(a2 + 288) = 0LL;
    if ( v65 )
    {
LABEL_103:
      v56 = 0;
    }
    else
    {
      *(_DWORD *)(v41 + 4) |= 0x20000u;
      NtfsReleaseFcb(a1, v41);
      v56 = 0;
      v67 = 0LL;
      if ( !a4 )
      {
        if ( !v57 )
        {
          NtfsAcquireExclusiveScbEx(a1, v36, 0);
          v57 = 1;
          v51 = v55;
          if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6312LL) )
            v51 = 1;
          v55 = v51;
        }
        v66 = TxfFlushAndInvalidateExistingStructures(a1, v36, v37, v50, &v67);
        if ( v67 )
        {
          NtfsReleaseFcb(a1, v67);
          goto LABEL_103;
        }
      }
    }
  }
  v42 = *(_QWORD *)(a2 + 96);
  if ( v42 )
  {
    v62 = 0;
    if ( !v55 )
      NtfsAcquireExclusiveScbEx(a1, v42, 0);
    NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 96), 0, a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6312LL), 0, 0, &v62);
    if ( !v62 )
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL));
    v55 = 0;
    *(_QWORD *)(a2 + 96) = 0LL;
    v42 = v57;
    if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6312LL) )
      v42 = 0LL;
    v57 = v42;
  }
  LOBYTE(v37) = a5;
  LOBYTE(v42) = v60;
  TxfClearRmState(a2, v42, v37);
  _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 0, 3);
  _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFDFFFFFF);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 16) + 6320LL));
  --*(_DWORD *)(*(_QWORD *)(a2 + 16) + 6496LL);
  v43 = *(_QWORD *)(a2 + 16);
  if ( !*(_DWORD *)(v43 + 6496) )
    KeSetEvent((PRKEVENT)(v43 + 6504), 0, 0);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 16) + 6320LL));
  if ( v60 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_sq_guid_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x2Du,
        (__int64)&WPP_38894d9db8d1abd3b698d7bb883a0208_Traceguids,
        "TxfShutdownRm",
        a2,
        a2 + 672);
    }
    TxfQueueRmRestartWorkItem(*(_QWORD *)(a2 + 16), a2, 0);
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 16) + 2176LL));
LABEL_163:
  if ( v57 )
  {
    NtfsReleaseFcb(a1, *(_QWORD *)(v69 + 168));
    v53 = v55;
    if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6312LL) )
      v53 = 0;
    v55 = v53;
  }
  if ( v56 && v67 )
  {
    v54 = *(_DWORD *)(v67 + 4);
    if ( (v54 & 0x20001) == 0 )
      *(_DWORD *)(v67 + 4) = v54 | 0x20000;
    NtfsReleaseFcb(a1, v67);
  }
  if ( v55 )
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL));
  if ( v59 )
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
  if ( (_BYTE)v61 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 912LL));
  if ( !v64 )
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  return v66;
}
