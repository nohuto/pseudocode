/*
 * XREFs of TxfShutdownRm @ 0x1C01E9A8C
 * Callers:
 *     TxfInitializeVolume @ 0x1C0121CB0 (TxfInitializeVolume.c)
 *     TxfStartRm @ 0x1C0146DCC (TxfStartRm.c)
 *     TxfFsctl @ 0x1C0156920 (TxfFsctl.c)
 *     TxfAsynchronousRmShutdown @ 0x1C01E3D8C (TxfAsynchronousRmShutdown.c)
 *     TxfShutdownVolume @ 0x1C01EABC8 (TxfShutdownVolume.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecrementCloseCounts @ 0x1C0009100 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C00270E8 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C003EDFC (TxfQueueRmRestartWorkItem.c)
 *     WPP_SF_sq_guid_ @ 0x1C003F800 (WPP_SF_sq_guid_.c)
 *     TxfMarkRmForShutdown @ 0x1C00489C8 (TxfMarkRmForShutdown.c)
 *     WPP_SF_ssq_guid_s @ 0x1C004A434 (WPP_SF_ssq_guid_s.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C004F848 (TxfWaitForEnlistmentCompletion.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C00EF280 (NtfsReleaseQuotaControlIfOwned.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C010C5F4 (NtfsAcquireExclusiveVcb.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C0136334 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C0136C0C (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C0136DF8 (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C013700C (TxfDeleteLinks.c)
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x1C01382D8 (TxfFreeQueuedTopsVersionsAfterCheckpoint.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1C0138348 (TxfComputeTargetLsnsForCheckpoint.c)
 *     TxfDereferenceTransaction @ 0x1C0144B14 (TxfDereferenceTransaction.c)
 *     TxfTransMgrCheckpoint @ 0x1C01457E4 (TxfTransMgrCheckpoint.c)
 *     TxfTransFreeze @ 0x1C014C43C (TxfTransFreeze.c)
 *     TxfRemoveTransactionFromList @ 0x1C014C530 (TxfRemoveTransactionFromList.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C014C82C (TxfTransCleanupOnTransEnd.c)
 *     NtfsFixupQuota @ 0x1C01CAC18 (NtfsFixupQuota.c)
 *     TxfClearRmState @ 0x1C01E4D2C (TxfClearRmState.c)
 *     TxfFreeAllTopsVersionsOnShutdown @ 0x1C01F2630 (TxfFreeAllTopsVersionsOnShutdown.c)
 *     TxfCloseInternalTxfDirectory @ 0x1C020B828 (TxfCloseInternalTxfDirectory.c)
 */

__int64 __fastcall TxfShutdownRm(__int64 a1, __int64 a2, char a3, char a4, char a5, _BYTE *a6)
{
  __int64 v8; // r8
  unsigned __int32 v9; // eax
  char v10; // bl
  const char *v11; // r9
  __int64 v12; // rdx
  const char *v13; // rax
  struct _KMUTANT *v14; // rcx
  void *v15; // rcx
  void *v16; // rcx
  void *v17; // rcx
  int v18; // edx
  __int64 v19; // rbx
  __int64 v20; // r14
  _DWORD *v21; // r12
  int v22; // edx
  bool v23; // zf
  char v24; // cl
  void *v25; // rcx
  void *v26; // rcx
  void *v27; // rcx
  unsigned int v28; // eax
  __int64 v29; // rcx
  char v30; // al
  CLFS_LSN *v31; // rbx
  BOOLEAN v32; // al
  CLFS_LSN *p_plsn; // r9
  struct _FAST_MUTEX *v34; // rcx
  void *v35; // rcx
  void *v36; // rcx
  FILE_OBJECT *v37; // rcx
  char v38; // bl
  void *v39; // rcx
  void *v40; // rcx
  void *v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // r14
  __int64 v44; // rbx
  __int64 v45; // rbx
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // r8
  __int64 v49; // r8
  __int64 v50; // r9
  __int64 v51; // r8
  __int64 v52; // rbx
  __int64 v53; // rbx
  __int64 v54; // rdx
  __int64 v55; // r8
  __int64 v56; // r8
  __int64 v57; // r8
  __int64 v58; // r9
  char v59; // cl
  __int64 v60; // r8
  __int64 v61; // rdx
  __int64 v62; // r8
  char v63; // dl
  __int64 v64; // rcx
  bool v65; // cl
  int v66; // eax
  bool v68; // [rsp+50h] [rbp-78h]
  bool v69; // [rsp+51h] [rbp-77h]
  char v70; // [rsp+52h] [rbp-76h]
  char v71; // [rsp+53h] [rbp-75h]
  char v72; // [rsp+55h] [rbp-73h] BYREF
  char v73; // [rsp+56h] [rbp-72h] BYREF
  char v74; // [rsp+57h] [rbp-71h] BYREF
  char v75; // [rsp+58h] [rbp-70h]
  char v76; // [rsp+59h] [rbp-6Fh]
  char v77; // [rsp+5Ah] [rbp-6Eh] BYREF
  char v78; // [rsp+5Bh] [rbp-6Dh]
  char v79; // [rsp+5Ch] [rbp-6Ch] BYREF
  char v80; // [rsp+5Dh] [rbp-6Bh] BYREF
  bool v81; // [rsp+5Eh] [rbp-6Ah]
  unsigned int v82; // [rsp+60h] [rbp-68h]
  __int64 v83; // [rsp+68h] [rbp-60h] BYREF
  int v84[2]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v85; // [rsp+78h] [rbp-50h]
  __int64 v86; // [rsp+80h] [rbp-48h]
  CLFS_LSN plsn; // [rsp+88h] [rbp-40h] BYREF
  __int64 v88; // [rsp+90h] [rbp-38h] BYREF
  __int64 v89[6]; // [rsp+98h] [rbp-30h] BYREF

  v82 = 0;
  v72 = 0;
  v76 = 0;
  v68 = 0;
  v70 = 0;
  v83 = 0LL;
  v69 = 0;
  v85 = 0LL;
  v78 = 0;
  *(CLFS_LSN *)v84 = CLFS_LSN_INVALID_EXT;
  plsn = CLFS_LSN_INVALID_EXT;
  v73 = 0;
  v71 = 1;
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 2651053LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2651053LL);
  }
  if ( a6 )
    *a6 = 0;
  v81 = (*(_DWORD *)(a1 + 4) & 0x200) != 0;
  if ( !a3 && !TxfMarkRmForShutdown(a2) && (*(_DWORD *)(a2 + 136) & 0x8000) == 0 )
    goto LABEL_174;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 912LL), 1u);
  v76 = 1;
  if ( (*(_DWORD *)(a2 + 136) & 0x8000) != 0 )
    goto LABEL_20;
  v9 = _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4);
  if ( v9 )
  {
    if ( v9 > 2 )
    {
      if ( v9 != 3 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 2651152LL);
        v82 = -1073741823;
        goto LABEL_174;
      }
      goto LABEL_20;
    }
  }
  else if ( (*(_DWORD *)(a2 + 136) & 0x8000) == 0 )
  {
    goto LABEL_174;
  }
  if ( (*(_DWORD *)(a2 + 136) & 0x8000) == 0 )
    goto LABEL_174;
LABEL_20:
  _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x2000000u);
  NtfsAcquireSharedVcb(a1, *(_QWORD *)(a2 + 16), 0);
  v10 = a4;
  if ( a4
    || (*(_BYTE *)(a2 + 128) & 2) != 0
    || (*(_DWORD *)(a2 + 136) & 0x8000) != 0
    || (*(_DWORD *)(*(_QWORD *)(a2 + 16) + 4LL) & 0x8000823) != 1 )
  {
    a4 = 1;
    v71 = 0;
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x8000u);
    v10 = 1;
  }
  v75 = (*(_DWORD *)(a2 + 136) & 0x80000) != 0;
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 16) + 2232LL));
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    v11 = "DIRTY!";
    if ( !v10 )
      v11 = "CLEAN.";
    v12 = *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6368LL);
    v13 = "default";
    if ( a2 != v12 )
      v13 = "secondary";
    WPP_SF_ssq_guid_s(*((_QWORD *)WPP_GLOBAL_Control + 3), v12, a2 + 672, (__int64)v11, v13, a2, a2 + 672, v11);
  }
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(a2 + 24) + 1488LL), Executive, 0, 0, 0LL);
  KeClearEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 24LL));
  KeWaitForSingleObject(*(PVOID *)(a2 + 216), Executive, 0, 0, 0LL);
  _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x100000u);
  v14 = *(struct _KMUTANT **)(a2 + 216);
  if ( *(_WORD *)(a2 + 124) )
  {
    KeReleaseMutex(v14, 0);
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(a2 + 24) + 24LL), Executive, 0, 0, 0LL);
  }
  else
  {
    KeReleaseMutex(v14, 0);
  }
  if ( !a4 )
    TxfProcessDeferredAbortQueue(a2, 0);
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  v15 = *(void **)(a2 + 656);
  if ( v15 )
  {
    ZwClose(v15);
    *(_QWORD *)(a2 + 656) = 0LL;
  }
  v16 = *(void **)(a2 + 648);
  if ( v16 )
  {
    ObfDereferenceObject(v16);
    *(_QWORD *)(a2 + 648) = 0LL;
  }
  v17 = *(void **)(a2 + 664);
  if ( v17 != (void *)-1LL )
  {
    ZwClose(v17);
    *(_QWORD *)(a2 + 664) = -1LL;
  }
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( !a4 )
  {
    v18 = *(_DWORD *)(a2 + 128);
    if ( (v18 & 0x20000) != 0 )
    {
      TxfComputeTargetLsnsForCheckpoint(a2, ~(_BYTE)v18 & 2, (CLFS_LSN *)v84, &plsn);
      KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
      v73 = 1;
      if ( *(_QWORD *)(a2 + 168) == a2 + 168 )
      {
        *(CLFS_LSN *)v84 = CLFS_LSN_INVALID_EXT;
        v71 = 1;
      }
      else
      {
        v71 = 0;
      }
      KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
      v73 = 0;
    }
  }
  if ( v75 )
  {
    KeClearEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 1280LL));
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x4000u);
    *(_DWORD *)(a1 + 396) |= 0x100000u;
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 160), 1u);
  v72 = 1;
  v19 = *(_QWORD *)(a2 + 152);
  v86 = v19;
  while ( v19 )
  {
    v20 = v19 + 24;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v19 + 24) + 80LL), 1u);
    v21 = (_DWORD *)(v19 + 4);
    ++*(_DWORD *)(v19 + 4);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v19 + 24) + 80LL));
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
    v72 = 0;
    TxfTransFreeze(v19, 3);
    v22 = *(_DWORD *)(v19 + 16);
    if ( (v22 & 0x2000) != 0 || (*(_DWORD *)(a2 + 136) & 0x8000) != 0 )
      goto LABEL_67;
    if ( *(_QWORD *)(v19 + 232) )
    {
      if ( (v22 & 1) == 0 )
        goto LABEL_67;
      v23 = a6 == 0LL;
      goto LABEL_65;
    }
    if ( (v22 & 0x20000) != 0 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)v20 + 80LL), 1u);
      v24 = 1;
      v74 = 1;
      if ( (*(_DWORD *)(v19 + 16) & 0x20000) != 0 )
      {
        TxfWaitForEnlistmentCompletion(a1, v19, &v74, a2 + 144, &v72);
        v24 = v74;
      }
      if ( v24 )
      {
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v20 + 80LL));
        v74 = 0;
      }
    }
    if ( a6 )
    {
      v23 = (*(_DWORD *)(v19 + 16) & 0x4001) == 0;
LABEL_65:
      if ( !v23 )
        *a6 = 1;
    }
LABEL_67:
    if ( (*(_DWORD *)(v19 + 16) & 0x4000000) != 0 && *(_QWORD *)(a2 + 696) == v19 )
      TxfDereferenceTransaction((__int64 *)(a2 + 696), 0);
    if ( (*(_DWORD *)(v19 + 16) & 0x2000) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v19 + 16), 0x100u);
      v19 = v86;
      TxfTransCleanupOnTransEnd(a1, v86, 0LL, 1, 0);
      TxfRemoveTransactionFromList(v19);
    }
    if ( *(_QWORD *)(v19 + 248) )
    {
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v25 = (void *)_InterlockedExchange64((volatile __int64 *)(v19 + 248), 0LL);
      if ( v25 )
        ZwClose(v25);
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      v19 = v86;
    }
    v26 = *(void **)(v19 + 240);
    if ( v26 )
    {
      ObfDereferenceObject(v26);
      *(_QWORD *)(v19 + 240) = 0LL;
    }
    v27 = *(void **)(v19 + 232);
    if ( v27 )
    {
      ObfDereferenceObject(v27);
      *(_QWORD *)(v19 + 232) = 0LL;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)v20 + 80LL), 1u);
    v28 = *(_DWORD *)(v19 + 12);
    if ( v28 >= 2 )
    {
      *v21 -= v28 >> 1;
      *(_DWORD *)(v19 + 12) &= 1u;
      *(_DWORD *)(v19 + 12) |= 1u;
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v20 + 80LL));
    v88 = v19;
    TxfDereferenceTransaction(&v88, 1);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 160), 1u);
    v72 = 1;
    v89[0] = v19;
    v19 = *(_QWORD *)(v19 + 104);
    v86 = v19;
    TxfDereferenceTransaction(v89, 0);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
  v72 = 0;
  TxfProcessDeferredAbortQueue(a2, 0);
  if ( (*(_DWORD *)(a2 + 128) & 0x400) != 0 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 16) + 6496LL));
    *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6488LL) -= (*(unsigned int *)(*(_QWORD *)(a2 + 16) + 472LL) + 0x400000LL) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 480LL);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 16) + 6496LL));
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
  v29 = *(_QWORD *)(a2 + 24);
  if ( *(_WORD *)(a2 + 120) )
  {
    KeClearEvent((PRKEVENT)v29);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 208LL));
    KeWaitForSingleObject(*(PVOID *)(a2 + 24), Executive, 0, 0, 0LL);
  }
  else
  {
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v29 + 208));
  }
  if ( !a4 && (*(_DWORD *)(a2 + 128) & 0x20000) != 0 && *(_QWORD *)(a2 + 280) && *(_QWORD *)(a2 + 288) )
  {
    v82 = TxfActOnAllDirtyFilesInRm(a1, a2, 6, 0LL, 0LL, 0LL);
    v30 = v71;
    if ( v71 )
    {
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a2 + 472));
      *(_QWORD *)v84 = _InterlockedCompareExchange64(
                         (volatile signed __int64 *)(a2 + 464),
                         NtfsLarge0.QuadPart,
                         NtfsLarge0.QuadPart);
      ExReleaseFastMutex(*(PFAST_MUTEX *)(a2 + 472));
      v30 = v71;
    }
    v31 = (CLFS_LSN *)((unsigned __int64)v84 & -(__int64)(v30 != 0));
    v32 = ClfsLsnInvalid(&plsn);
    p_plsn = &plsn;
    if ( v32 )
      p_plsn = 0LL;
    v82 = TxfTransMgrCheckpoint(a1, a2, (CLFS_LSN *)v84, p_plsn, v31, 0, &v73, 1, 1, 0);
    if ( v82 )
    {
      a4 = 1;
      _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x8000u);
    }
  }
  TxfDeleteLinks(a2, 0, 1, 0);
  if ( a4 )
    v82 = TxfActOnAllDirtyFilesInRm(a1, a2, 1, 0LL, 0LL, 0LL);
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  KeClearEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 48LL));
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 264LL));
  _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x40000u);
  v34 = (struct _FAST_MUTEX *)(*(_QWORD *)(a2 + 24) + 264LL);
  if ( *(_WORD *)(a2 + 122) )
  {
    ExReleaseFastMutexUnsafe(v34);
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(a2 + 24) + 48LL), Executive, 0, 0, 0LL);
  }
  else
  {
    ExReleaseFastMutexUnsafe(v34);
  }
  v35 = *(void **)(a2 + 520);
  if ( v35 )
  {
    ClfsTerminateReadLog(v35);
    *(_QWORD *)(a2 + 520) = 0LL;
  }
  v36 = *(void **)(a2 + 512);
  if ( v36 )
  {
    ClfsDeleteMarshallingArea(v36);
    *(_QWORD *)(a2 + 512) = 0LL;
  }
  if ( *(_BYTE *)(a2 + 572) )
  {
    ClfsMgmtDeregisterManagedClient(*(CLFS_MGMT_CLIENT *)(a2 + 560));
    *(_BYTE *)(a2 + 572) = 0;
  }
  v37 = *(FILE_OBJECT **)(a2 + 496);
  if ( v37 )
  {
    ClfsCloseLogFileObject(v37);
    *(_QWORD *)(a2 + 496) = 0LL;
  }
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  TxfFreeAllTopsVersionsOnShutdown(a2);
  TxfFreeQueuedTopsVersionsAfterCheckpoint(a2, 0LL);
  NtfsAcquireExclusiveVcb(a1, *(_QWORD *)(a2 + 16), 0);
  v38 = 1;
  if ( *(_QWORD *)(a2 + 80) )
  {
    if ( *(_QWORD *)(a2 + 72) )
    {
      *(_QWORD *)(a2 + 80) = 0LL;
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 16) + 2232LL));
      v38 = 0;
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
  if ( v38 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 16) + 2232LL));
  v39 = *(void **)(a2 + 312);
  if ( v39 )
  {
    ExFreePoolWithTag(v39, 0);
    *(_QWORD *)(a2 + 312) = 0LL;
    *(_DWORD *)(a2 + 304) = 0;
  }
  v40 = *(void **)(a2 + 328);
  if ( v40 )
  {
    ExFreePoolWithTag(v40, 0);
    *(_QWORD *)(a2 + 328) = 0LL;
    *(_DWORD *)(a2 + 320) = 0;
  }
  v41 = *(void **)(a2 + 344);
  if ( v41 )
  {
    ExFreePoolWithTag(v41, 0);
    *(_QWORD *)(a2 + 344) = 0LL;
    *(_DWORD *)(a2 + 336) = 0;
  }
  *(_DWORD *)(a2 + 300) = 0;
  v42 = *(_QWORD *)(a2 + 16);
  if ( a2 == *(_QWORD *)(v42 + 6368) )
    v43 = *(_QWORD *)(v42 + 6360);
  else
    v43 = *(_QWORD *)(a2 + 96);
  v85 = v43;
  NtfsAcquireSharedVcb(a1, v42, 0);
  v44 = *(_QWORD *)(a2 + 280);
  if ( v44 )
  {
    v77 = 0;
    v45 = *(_QWORD *)(v44 + 168);
    v83 = v45;
    NtfsAcquireExclusiveFcb(a1, v45, 0LL, 0);
    if ( (*(_DWORD *)(*(_QWORD *)(v45 + 88) + 4512LL) & 0x10) != 0 )
      NtfsFixupQuota(a1, v45);
    v78 = 1;
    if ( *(_DWORD *)(a1 + 20) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseQuotaControlIfOwned(a1, v46, v47);
    }
    *(_DWORD *)(v45 + 4) &= ~0x20000u;
    NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 280), 0, 1, 0, 0, &v77);
    *(_QWORD *)(a2 + 280) = 0LL;
    if ( v77 || *(_QWORD *)(a2 + 288) )
    {
      v69 = v77 == 0;
    }
    else
    {
      *(_DWORD *)(v45 + 4) |= 0x20000u;
      NtfsReleaseFcb(a1, v45, v48);
      v69 = 0;
      v83 = 0LL;
      if ( !a4 )
      {
        NtfsAcquireExclusiveScbEx(a1, v43, 0);
        v70 = 1;
        v68 = a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6368LL);
        v82 = TxfFlushAndInvalidateExistingStructures(a1, v43, v49, v50, &v83);
        if ( v83 )
        {
          NtfsReleaseFcb(a1, v83, v51);
          v69 = 0;
        }
      }
    }
  }
  v52 = *(_QWORD *)(a2 + 288);
  if ( v52 )
  {
    v79 = 0;
    v53 = *(_QWORD *)(v52 + 168);
    v83 = v53;
    if ( !v69 )
      NtfsAcquireExclusiveFcb(a1, v53, 0LL, 0);
    if ( !v78 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v53 + 88) + 4512LL) & 0x10) != 0 )
        NtfsFixupQuota(a1, v53);
      if ( *(_DWORD *)(a1 + 20) )
      {
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseQuotaControlIfOwned(a1, v54, v55);
      }
    }
    *(_DWORD *)(v53 + 4) &= ~0x20000u;
    NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 288), 0, 1, 0, 0, &v79);
    *(_QWORD *)(a2 + 288) = 0LL;
    if ( v79 )
    {
LABEL_155:
      v69 = 0;
    }
    else
    {
      *(_DWORD *)(v53 + 4) |= 0x20000u;
      NtfsReleaseFcb(a1, v53, v56);
      v69 = 0;
      v83 = 0LL;
      if ( !a4 )
      {
        if ( !v70 )
        {
          NtfsAcquireExclusiveScbEx(a1, v43, 0);
          v70 = 1;
          v59 = v68;
          if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6368LL) )
            v59 = 1;
          v68 = v59;
        }
        v82 = TxfFlushAndInvalidateExistingStructures(a1, v43, v57, v58, &v83);
        if ( v83 )
        {
          NtfsReleaseFcb(a1, v83, v60);
          goto LABEL_155;
        }
      }
    }
  }
  v61 = *(_QWORD *)(a2 + 96);
  if ( v61 )
  {
    v80 = 0;
    if ( !v68 )
      NtfsAcquireExclusiveScbEx(a1, v61, 0);
    NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 96), 0, a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6368LL), 0, 0, &v80);
    if ( !v80 )
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL), v62);
    v68 = 0;
    *(_QWORD *)(a2 + 96) = 0LL;
    v63 = v70;
    if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6368LL) )
      v63 = 0;
    v70 = v63;
  }
  TxfClearRmState(a2, v75, a5);
  _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 0, 3);
  _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFDFFFFFF);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 16) + 6376LL));
  --*(_DWORD *)(*(_QWORD *)(a2 + 16) + 6552LL);
  v64 = *(_QWORD *)(a2 + 16);
  if ( !*(_DWORD *)(v64 + 6552) )
    KeSetEvent((PRKEVENT)(v64 + 6560), 0, 0);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 16) + 6376LL));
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
        (__int64)&WPP_db93c13ec66b39c847a15980b8e9df59_Traceguids,
        "TxfShutdownRm",
        a2,
        a2 + 672);
    }
    TxfQueueRmRestartWorkItem(*(_QWORD *)(a2 + 16), a2, 0);
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 16) + 2232LL));
LABEL_174:
  if ( v70 )
  {
    NtfsReleaseFcb(a1, *(_QWORD *)(v85 + 168), v8);
    v65 = v68;
    if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6368LL) )
      v65 = 0;
    v68 = v65;
  }
  if ( v69 && v83 )
  {
    v66 = *(_DWORD *)(v83 + 4);
    if ( (v66 & 0x20000) == 0 && (v66 & 1) == 0 )
      *(_DWORD *)(v83 + 4) = v66 | 0x20000;
    NtfsReleaseFcb(a1, v83, v8);
  }
  if ( v68 )
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL), v8);
  if ( v73 )
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
  if ( v76 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 912LL));
  if ( !v81 )
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  return v82;
}
