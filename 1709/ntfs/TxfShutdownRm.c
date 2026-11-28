/*
 * XREFs of TxfShutdownRm @ 0x1C0143210
 * Callers:
 *     TxfInitializeVolume @ 0x1C011D86C (TxfInitializeVolume.c)
 *     TxfStartRm @ 0x1C01267D0 (TxfStartRm.c)
 *     TxfShutdownVolume @ 0x1C0141F54 (TxfShutdownVolume.c)
 *     TxfFsctl @ 0x1C0150C94 (TxfFsctl.c)
 *     TxfAsynchronousRmShutdown @ 0x1C01F57C4 (TxfAsynchronousRmShutdown.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C000D430 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0027250 (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfMarkRmForShutdown @ 0x1C0027AE4 (TxfMarkRmForShutdown.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C00436F8 (TxfQueueRmRestartWorkItem.c)
 *     WPP_SF_sq_guid_ @ 0x1C00442F4 (WPP_SF_sq_guid_.c)
 *     WPP_SF_ssq_guid_s @ 0x1C004D784 (WPP_SF_ssq_guid_s.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C0052D04 (TxfWaitForEnlistmentCompletion.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C00E9F34 (NtfsReleaseQuotaControlIfOwned.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     TxfTransMgrCheckpoint @ 0x1C0122F90 (TxfTransMgrCheckpoint.c)
 *     TxfDereferenceTransaction @ 0x1C0125558 (TxfDereferenceTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0136338 (NtfsAcquireExclusiveVcb.c)
 *     TxfTransFreeze @ 0x1C0142240 (TxfTransFreeze.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C0142334 (TxfTransCleanupOnTransEnd.c)
 *     TxfRemoveTransactionFromList @ 0x1C0142E78 (TxfRemoveTransactionFromList.c)
 *     TxfFreeAllTopsVersionsOnShutdown @ 0x1C0143080 (TxfFreeAllTopsVersionsOnShutdown.c)
 *     TxfClearRmState @ 0x1C01430F4 (TxfClearRmState.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C0146354 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C0146BF4 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C0146DE4 (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C0146FF8 (TxfDeleteLinks.c)
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x1C01482C8 (TxfFreeQueuedTopsVersionsAfterCheckpoint.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1C01483A4 (TxfComputeTargetLsnsForCheckpoint.c)
 *     NtfsFixupQuota @ 0x1C01DE6CC (NtfsFixupQuota.c)
 *     TxfCloseInternalTxfDirectory @ 0x1C021A580 (TxfCloseInternalTxfDirectory.c)
 */

__int64 __fastcall TxfShutdownRm(__int64 a1, __int64 a2, char a3, char a4, char a5, _BYTE *a6)
{
  unsigned __int32 v8; // eax
  char v9; // bl
  struct _KMUTANT *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  int v13; // edx
  __int64 v14; // rbx
  __int64 v15; // r14
  _DWORD *v16; // r12
  int v17; // edx
  bool v18; // zf
  void *v19; // rcx
  void *v20; // rcx
  int v21; // eax
  void *v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // r8
  char v25; // al
  CLFS_LSN *v26; // rbx
  BOOLEAN v27; // al
  CLFS_LSN *p_plsn; // r9
  struct _FAST_MUTEX *v29; // rcx
  void *v30; // rcx
  void *v31; // rcx
  FILE_OBJECT *v32; // rcx
  char v33; // bl
  void *v34; // rcx
  void *v35; // rcx
  void *v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // r14
  __int64 v39; // rbx
  __int64 v40; // rbx
  __int64 v41; // rbx
  __int64 v42; // rbx
  __int64 v43; // r8
  __int64 v44; // r9
  char v45; // cl
  __int64 v46; // rdx
  char v47; // r8
  __int64 v48; // rcx
  const char *v49; // r9
  __int64 v50; // rdx
  const char *v51; // rax
  char v52; // cl
  void *v53; // rcx
  __int64 v54; // r8
  __int64 v55; // r9
  bool v56; // cl
  int v58; // eax
  bool v59; // [rsp+50h] [rbp-88h]
  bool v60; // [rsp+51h] [rbp-87h]
  char v61; // [rsp+52h] [rbp-86h]
  char v62; // [rsp+53h] [rbp-85h]
  char v63; // [rsp+55h] [rbp-83h] BYREF
  char v64; // [rsp+56h] [rbp-82h] BYREF
  char v65; // [rsp+57h] [rbp-81h] BYREF
  char v66; // [rsp+58h] [rbp-80h]
  char v67; // [rsp+59h] [rbp-7Fh] BYREF
  char v68; // [rsp+5Ah] [rbp-7Eh]
  char v69; // [rsp+5Bh] [rbp-7Dh] BYREF
  char v70; // [rsp+5Ch] [rbp-7Ch] BYREF
  bool v71; // [rsp+5Dh] [rbp-7Bh]
  char v72; // [rsp+5Eh] [rbp-7Ah]
  unsigned int v73; // [rsp+60h] [rbp-78h]
  __int64 v74; // [rsp+68h] [rbp-70h] BYREF
  int v75; // [rsp+70h] [rbp-68h]
  int v76[2]; // [rsp+78h] [rbp-60h] BYREF
  __int64 v77; // [rsp+80h] [rbp-58h]
  __int64 v78; // [rsp+88h] [rbp-50h]
  CLFS_LSN plsn; // [rsp+90h] [rbp-48h] BYREF
  __int64 v80; // [rsp+98h] [rbp-40h] BYREF
  __int64 v81[7]; // [rsp+A0h] [rbp-38h] BYREF

  v73 = 0;
  v63 = 0;
  v66 = 0;
  v59 = 0;
  v61 = 0;
  v74 = 0LL;
  v60 = 0;
  v77 = 0LL;
  v68 = 0;
  *(CLFS_LSN *)v76 = CLFS_LSN_INVALID_EXT;
  plsn = CLFS_LSN_INVALID_EXT;
  v64 = 0;
  v62 = 1;
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2651068LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2651068LL);
  }
  if ( a6 )
    *a6 = 0;
  v71 = (*(_DWORD *)(a1 + 4) & 0x200) != 0;
  if ( !a3 && !TxfMarkRmForShutdown(a2) && (*(_DWORD *)(a2 + 136) & 0x8000) == 0 )
    goto LABEL_174;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 912LL), 1u);
  v66 = 1;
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
          NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 2651167LL);
        v73 = -1073741823;
        goto LABEL_174;
      }
      goto LABEL_10;
    }
  }
  else if ( (*(_DWORD *)(a2 + 136) & 0x8000) == 0 )
  {
    goto LABEL_174;
  }
  if ( (*(_DWORD *)(a2 + 136) & 0x8000) == 0 )
    goto LABEL_174;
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
    v62 = 0;
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x8000u);
    v9 = 1;
  }
  v18 = (*(_DWORD *)(a2 + 136) & 0x80000) == 0;
  v75 = *(_DWORD *)(a2 + 136) & 0x80000;
  v72 = !v18;
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 16) + 2232LL));
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    v49 = "DIRTY!";
    if ( !v9 )
      v49 = "CLEAN.";
    v50 = *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6304LL);
    v51 = "default";
    if ( a2 != v50 )
      v51 = "secondary";
    WPP_SF_ssq_guid_s(*((_QWORD *)WPP_GLOBAL_Control + 3), v50, a2 + 672, (__int64)v49, v51, a2, a2 + 672, v49);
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
    TxfProcessDeferredAbortQueue(a2, 0LL);
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  v11 = *(void **)(a2 + 656);
  if ( v11 )
  {
    ZwClose(v11);
    *(_QWORD *)(a2 + 656) = 0LL;
  }
  v12 = *(void **)(a2 + 664);
  if ( v12 != (void *)-1LL )
  {
    ZwClose(v12);
    *(_QWORD *)(a2 + 664) = -1LL;
  }
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( !a4 )
  {
    v13 = *(_DWORD *)(a2 + 128);
    if ( (v13 & 0x20000) != 0 )
    {
      TxfComputeTargetLsnsForCheckpoint(a2, ~(_BYTE)v13 & 2, v76, &plsn);
      KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
      v64 = 1;
      if ( *(_QWORD *)(a2 + 168) == a2 + 168 )
      {
        *(CLFS_LSN *)v76 = CLFS_LSN_INVALID_EXT;
        v62 = 1;
      }
      else
      {
        v62 = 0;
      }
      KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
      v64 = 0;
    }
  }
  if ( v75 )
  {
    KeClearEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 1280LL));
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x4000u);
    *(_DWORD *)(a1 + 396) |= 0x100000u;
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 160), 1u);
  v63 = 1;
  v14 = *(_QWORD *)(a2 + 152);
  v78 = v14;
  while ( v14 )
  {
    v15 = v14 + 24;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v14 + 24) + 80LL), 1u);
    v16 = (_DWORD *)(v14 + 4);
    ++*(_DWORD *)(v14 + 4);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v14 + 24) + 80LL));
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
    v63 = 0;
    TxfTransFreeze(v14, 3);
    v17 = *(_DWORD *)(v14 + 16);
    if ( (*(_DWORD *)(a2 + 136) & 0x8000) != 0 || (v17 & 0x2000) != 0 )
      goto LABEL_39;
    if ( *(_QWORD *)(v14 + 232) )
    {
      if ( (v17 & 1) == 0 )
        goto LABEL_39;
      v18 = a6 == 0LL;
      goto LABEL_37;
    }
    if ( (v17 & 0x20000) != 0 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)v15 + 80LL), 1u);
      v52 = 1;
      v65 = 1;
      if ( (*(_DWORD *)(v14 + 16) & 0x20000) != 0 )
      {
        TxfWaitForEnlistmentCompletion(a1, v14, &v65, a2 + 144, &v63);
        v52 = v65;
      }
      if ( v52 )
      {
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v15 + 80LL));
        v65 = 0;
      }
    }
    if ( a6 )
    {
      v18 = (*(_DWORD *)(v14 + 16) & 0x4001) == 0;
LABEL_37:
      if ( !v18 )
        *a6 = 1;
    }
LABEL_39:
    if ( (*(_DWORD *)(v14 + 16) & 0x4000000) != 0 && *(_QWORD *)(a2 + 696) == v14 )
      TxfDereferenceTransaction((__int64 *)(a2 + 696), 0);
    if ( (*(_DWORD *)(v14 + 16) & 0x2000) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v14 + 16), 0x100u);
      v14 = v78;
      TxfTransCleanupOnTransEnd(a1, v78, 0LL, 1, 0);
      TxfRemoveTransactionFromList(v14);
    }
    if ( *(_QWORD *)(v14 + 248) )
    {
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v53 = (void *)_InterlockedExchange64((volatile __int64 *)(v14 + 248), 0LL);
      if ( v53 )
        ZwClose(v53);
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      v14 = v78;
    }
    v19 = *(void **)(v14 + 240);
    if ( v19 )
    {
      ObfDereferenceObject(v19);
      *(_QWORD *)(v14 + 240) = 0LL;
    }
    v20 = *(void **)(v14 + 232);
    if ( v20 )
    {
      ObfDereferenceObject(v20);
      *(_QWORD *)(v14 + 232) = 0LL;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)v15 + 80LL), 1u);
    v21 = *(_DWORD *)(v14 + 12) >> 1;
    if ( v21 )
    {
      *v16 -= v21;
      *(_DWORD *)(v14 + 12) &= 1u;
      *(_DWORD *)(v14 + 12) = 1;
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v15 + 80LL));
    v80 = v14;
    TxfDereferenceTransaction(&v80, 1);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 160), 1u);
    v63 = 1;
    v81[0] = v14;
    v14 = *(_QWORD *)(v14 + 104);
    v78 = v14;
    TxfDereferenceTransaction(v81, 0);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
  v63 = 0;
  TxfProcessDeferredAbortQueue(a2, 0LL);
  if ( (*(_DWORD *)(a2 + 128) & 0x400) != 0 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 16) + 6432LL));
    *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6424LL) -= (*(unsigned int *)(*(_QWORD *)(a2 + 16) + 472LL) + 0x400000LL) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 480LL);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 16) + 6432LL));
    *(_DWORD *)(a2 + 128) &= ~0x400u;
  }
  v22 = *(void **)(a2 + 648);
  if ( v22 )
  {
    ObfDereferenceObject(v22);
    *(_QWORD *)(a2 + 648) = 0LL;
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
  v23 = *(_QWORD *)(a2 + 24);
  if ( *(_WORD *)(a2 + 120) )
  {
    KeClearEvent((PRKEVENT)v23);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 208LL));
    KeWaitForSingleObject(*(PVOID *)(a2 + 24), Executive, 0, 0, 0LL);
  }
  else
  {
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v23 + 208));
  }
  if ( !a4 && (*(_DWORD *)(a2 + 128) & 0x20000) != 0 && *(_QWORD *)(a2 + 280) && *(_QWORD *)(a2 + 288) )
  {
    v73 = TxfActOnAllDirtyFilesInRm(a1, a2, 0LL, 0LL);
    v25 = v62;
    if ( v62 )
    {
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a2 + 472));
      *(_QWORD *)v76 = _InterlockedCompareExchange64(
                         (volatile signed __int64 *)(a2 + 464),
                         NtfsLarge0.QuadPart,
                         NtfsLarge0.QuadPart);
      ExReleaseFastMutex(*(PFAST_MUTEX *)(a2 + 472));
      v25 = v62;
    }
    v26 = (CLFS_LSN *)((unsigned __int64)v76 & -(__int64)(v25 != 0));
    v27 = ClfsLsnInvalid(&plsn);
    p_plsn = &plsn;
    if ( v27 )
      p_plsn = 0LL;
    v73 = TxfTransMgrCheckpoint(a1, a2, (CLFS_LSN *)v76, p_plsn, v26, 0, &v64, 1, 1, 0);
    if ( v73 )
    {
      a4 = 1;
      _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x8000u);
    }
  }
  LOBYTE(v24) = 1;
  TxfDeleteLinks(a2, 0LL, v24, 0LL);
  if ( a4 )
    v73 = TxfActOnAllDirtyFilesInRm(a1, a2, 0LL, 0LL);
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  KeClearEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 48LL));
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 264LL));
  _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x40000u);
  v29 = (struct _FAST_MUTEX *)(*(_QWORD *)(a2 + 24) + 264LL);
  if ( *(_WORD *)(a2 + 122) )
  {
    ExReleaseFastMutexUnsafe(v29);
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(a2 + 24) + 48LL), Executive, 0, 0, 0LL);
  }
  else
  {
    ExReleaseFastMutexUnsafe(v29);
  }
  v30 = *(void **)(a2 + 520);
  if ( v30 )
  {
    ClfsTerminateReadLog(v30);
    *(_QWORD *)(a2 + 520) = 0LL;
  }
  v31 = *(void **)(a2 + 512);
  if ( v31 )
  {
    ClfsDeleteMarshallingArea(v31);
    *(_QWORD *)(a2 + 512) = 0LL;
  }
  if ( *(_BYTE *)(a2 + 572) )
  {
    ClfsMgmtDeregisterManagedClient(*(CLFS_MGMT_CLIENT *)(a2 + 560));
    *(_BYTE *)(a2 + 572) = 0;
  }
  v32 = *(FILE_OBJECT **)(a2 + 496);
  if ( v32 )
  {
    ClfsCloseLogFileObject(v32);
    *(_QWORD *)(a2 + 496) = 0LL;
  }
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  TxfFreeAllTopsVersionsOnShutdown(a2);
  TxfFreeQueuedTopsVersionsAfterCheckpoint(a2, 0LL);
  NtfsAcquireExclusiveVcb(a1, *(_QWORD *)(a2 + 16), 0);
  v33 = 1;
  if ( *(_QWORD *)(a2 + 80) )
  {
    if ( *(_QWORD *)(a2 + 72) )
    {
      *(_QWORD *)(a2 + 80) = 0LL;
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 16) + 2232LL));
      v33 = 0;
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
  if ( v33 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 16) + 2232LL));
  v34 = *(void **)(a2 + 312);
  if ( v34 )
  {
    ExFreePoolWithTag(v34, 0);
    *(_QWORD *)(a2 + 312) = 0LL;
    *(_DWORD *)(a2 + 304) = 0;
  }
  v35 = *(void **)(a2 + 328);
  if ( v35 )
  {
    ExFreePoolWithTag(v35, 0);
    *(_QWORD *)(a2 + 328) = 0LL;
    *(_DWORD *)(a2 + 320) = 0;
  }
  v36 = *(void **)(a2 + 344);
  if ( v36 )
  {
    ExFreePoolWithTag(v36, 0);
    *(_QWORD *)(a2 + 344) = 0LL;
    *(_DWORD *)(a2 + 336) = 0;
  }
  *(_DWORD *)(a2 + 300) = 0;
  v37 = *(_QWORD *)(a2 + 16);
  if ( a2 == *(_QWORD *)(v37 + 6304) )
    v38 = *(_QWORD *)(v37 + 6296);
  else
    v38 = *(_QWORD *)(a2 + 96);
  v77 = v38;
  NtfsAcquireSharedVcb(a1, v37, 0);
  v39 = *(_QWORD *)(a2 + 280);
  if ( v39 )
  {
    v67 = 0;
    v40 = *(_QWORD *)(v39 + 168);
    v74 = v40;
    NtfsAcquireExclusiveFcb(a1, v40, 0LL, 0);
    if ( (*(_DWORD *)(*(_QWORD *)(v40 + 88) + 4512LL) & 0x10) != 0 )
      NtfsFixupQuota(a1, v40);
    v68 = 1;
    if ( *(_DWORD *)(a1 + 20) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseQuotaControlIfOwned(a1);
    }
    *(_DWORD *)(v40 + 4) &= ~0x20000u;
    NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 280), 0, 1, 0, 0, &v67);
    *(_QWORD *)(a2 + 280) = 0LL;
    if ( v67 || *(_QWORD *)(a2 + 288) )
    {
      v60 = v67 == 0;
    }
    else
    {
      *(_DWORD *)(v40 + 4) |= 0x20000u;
      NtfsReleaseFcb(a1, v40);
      v60 = 0;
      v74 = 0LL;
      if ( !a4 )
      {
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, v38, 0);
        v61 = 1;
        v59 = a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6304LL);
        v73 = TxfFlushAndInvalidateExistingStructures(a1, v38, v54, v55, &v74);
        if ( v74 )
        {
          NtfsReleaseFcb(a1, v74);
          v60 = 0;
        }
      }
    }
  }
  v41 = *(_QWORD *)(a2 + 288);
  if ( v41 )
  {
    v69 = 0;
    v42 = *(_QWORD *)(v41 + 168);
    v74 = v42;
    if ( !v60 )
      NtfsAcquireExclusiveFcb(a1, v42, 0LL, 0);
    if ( !v68 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v42 + 88) + 4512LL) & 0x10) != 0 )
        NtfsFixupQuota(a1, v42);
      if ( *(_DWORD *)(a1 + 20) )
      {
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseQuotaControlIfOwned(a1);
      }
    }
    *(_DWORD *)(v42 + 4) &= ~0x20000u;
    NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 288), 0, 1, 0, 0, &v69);
    *(_QWORD *)(a2 + 288) = 0LL;
    if ( !v69 )
    {
      *(_DWORD *)(v42 + 4) |= 0x20000u;
      NtfsReleaseFcb(a1, v42);
      v60 = 0;
      v74 = 0LL;
      if ( a4 )
        goto LABEL_114;
      if ( !v61 )
      {
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, v38, 0);
        v61 = 1;
        v45 = v59;
        if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6304LL) )
          v45 = 1;
        v59 = v45;
      }
      v73 = TxfFlushAndInvalidateExistingStructures(a1, v38, v43, v44, &v74);
      if ( !v74 )
        goto LABEL_114;
      NtfsReleaseFcb(a1, v74);
    }
    v60 = 0;
  }
LABEL_114:
  v46 = *(_QWORD *)(a2 + 96);
  if ( v46 )
  {
    v70 = 0;
    if ( !v59 )
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v46, 0);
    NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 96), 0, a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6304LL), 0, 0, &v70);
    if ( !v70 )
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL));
    v59 = 0;
    *(_QWORD *)(a2 + 96) = 0LL;
    v47 = v61;
    if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6304LL) )
      v47 = 0;
    v61 = v47;
  }
  TxfClearRmState(a2, v72, a5);
  _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 0, 3);
  _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFDFFFFFF);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 16) + 6312LL));
  --*(_DWORD *)(*(_QWORD *)(a2 + 16) + 6488LL);
  v48 = *(_QWORD *)(a2 + 16);
  if ( !*(_DWORD *)(v48 + 6488) )
    KeSetEvent((PRKEVENT)(v48 + 6496), 0, 0);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 16) + 6312LL));
  if ( v75 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_sq_guid_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x2Du,
        (__int64)&WPP_b35a5f1732c63068cf3c033abadcd9b1_Traceguids,
        "TxfShutdownRm",
        a2,
        a2 + 672);
    }
    TxfQueueRmRestartWorkItem(*(_QWORD *)(a2 + 16), a2, 0);
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 16) + 2232LL));
LABEL_174:
  if ( v61 )
  {
    NtfsReleaseFcb(a1, *(_QWORD *)(v77 + 168));
    v56 = v59;
    if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6304LL) )
      v56 = 0;
    v59 = v56;
  }
  if ( v60 && v74 )
  {
    v58 = *(_DWORD *)(v74 + 4);
    if ( (v58 & 0x20000) == 0 && (v58 & 1) == 0 )
      *(_DWORD *)(v74 + 4) = v58 | 0x20000;
    NtfsReleaseFcb(a1, v74);
  }
  if ( v59 )
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL));
  if ( v64 )
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
  if ( v66 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 912LL));
  if ( !v71 )
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  return v73;
}
