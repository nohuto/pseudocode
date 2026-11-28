/*
 * XREFs of NtfsPerformDismountOnVcb @ 0x1C013E4D0
 * Callers:
 *     NtfsUnlockVolumeInternal @ 0x1C003CF3C (NtfsUnlockVolumeInternal.c)
 *     NtfsVerifyVolumeRequest @ 0x1C003D014 (NtfsVerifyVolumeRequest.c)
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 *     NtfsCommonPnp @ 0x1C011EDE0 (NtfsCommonPnp.c)
 *     NtfsDismountVolume @ 0x1C013DB50 (NtfsDismountVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C019DC68 (NtfsLockVolumeInternal.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     NtfsGetNextChildScb @ 0x1C000C038 (NtfsGetNextChildScb.c)
 *     NtfsDecrementCloseCounts @ 0x1C000CAC0 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000DC00 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsClearCancelRoutine @ 0x1C0015654 (NtfsClearCancelRoutine.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsIncrementCloseCounts @ 0x1C0016500 (NtfsIncrementCloseCounts.c)
 *     NtfsDecrementCleanupCounts @ 0x1C00168E0 (NtfsDecrementCleanupCounts.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsWakeupDeallocatedClustersWaiters @ 0x1C001A2B4 (NtfsWakeupDeallocatedClustersWaiters.c)
 *     NtfsPerformDismountOnVcbNonpaged @ 0x1C0027B60 (NtfsPerformDismountOnVcbNonpaged.c)
 *     Template_phzr1jhzr4hzr6 @ 0x1C0027C68 (Template_phzr1jhzr4hzr6.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_q @ 0x1C0037D2C (WPP_SF_q.c)
 *     WPP_SF_qqZZ @ 0x1C003D7D8 (WPP_SF_qqZZ.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00A726C (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCheckpointVolume @ 0x1C00ABC20 (NtfsCheckpointVolume.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00C9F10 (NtfsCommitCurrentTransaction.c)
 *     NtfsDeviceIoControl @ 0x1C00FC5D8 (NtfsDeviceIoControl.c)
 *     NtfsFspCloseInternal @ 0x1C01002FC (NtfsFspCloseInternal.c)
 *     NtfsGetNextFcbTableEntry @ 0x1C010466C (NtfsGetNextFcbTableEntry.c)
 *     NtfsRepairGetVolumeId @ 0x1C01086FC (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C010E4A8 (NtfsFillVcbVolumeGuid.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C0121B0C (TxfSearchAddTxfFcbCleanupList.c)
 *     NtOfsCloseIndexSafe @ 0x1C013F498 (NtOfsCloseIndexSafe.c)
 *     NtfsCloseCorruptLog @ 0x1C013F4F8 (NtfsCloseCorruptLog.c)
 *     NtfsStopLogFile @ 0x1C013F574 (NtfsStopLogFile.c)
 *     NtOfsCloseAttributeSafe @ 0x1C013F608 (NtOfsCloseAttributeSafe.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C013F640 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 */

void __fastcall NtfsPerformDismountOnVcb(unsigned int *Context1, __int64 a2, char a3, char a4, __int64 a5)
{
  unsigned __int64 v5; // rbp
  char v6; // r14
  struct _FAST_MUTEX *v9; // r14
  void *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // r13
  __int64 v15; // r14
  __int64 v16; // rdx
  void *v17; // rcx
  int v18; // eax
  __int64 v19; // r13
  _QWORD *NextFcbTableEntry; // rax
  struct _FAST_MUTEX *v21; // rcx
  __int64 v22; // r14
  _QWORD *NextChildScb; // rax
  __int64 v24; // rax
  __int64 v25; // rcx
  char v26; // r14
  char v27; // r12
  PDEVICE_OBJECT v28; // rcx
  char *v29; // r8
  char *v30; // r12
  char **v31; // rdx
  void **v32; // rax
  struct _KEVENT *v33; // rax
  struct _KEVENT *v34; // r14
  _QWORD *v35; // r8
  _QWORD *v36; // rcx
  _QWORD *v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // r9
  _LIST_ENTRY *v41; // rcx
  _LIST_ENTRY *Flink; // rax
  __int64 v43; // rdx
  __int64 v44; // r14
  __int64 v45; // r9
  __int64 v46; // rdx
  _QWORD *v47; // rcx
  __int64 v48; // r14
  __int64 v49; // rdx
  _QWORD *v50; // rcx
  __int64 *v51; // rax
  __int64 v52; // rcx
  __int64 **v53; // rdx
  SECTION_OBJECT_POINTERS *v54; // rcx
  PDEVICE_OBJECT v55; // rcx
  unsigned __int64 v56; // r14
  __int64 v57; // r12
  __int64 v58; // rcx
  unsigned __int16 v59; // ax
  unsigned __int64 v60; // r14
  _OWORD *ActivityIdThread; // rax
  __int16 v62; // dx
  __int16 v63; // r8
  _DWORD *v64; // rax
  __int64 v65; // rdx
  unsigned __int16 v66; // ax
  signed __int32 v67[8]; // [rsp+78h] [rbp-A0h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+98h] [rbp-80h]
  int v69[2]; // [rsp+A0h] [rbp-78h]
  __int64 v70; // [rsp+A8h] [rbp-70h]
  __int64 v71; // [rsp+B0h] [rbp-68h]
  __int64 v72; // [rsp+B8h] [rbp-60h]
  __int64 v73; // [rsp+C0h] [rbp-58h]
  __int64 v74; // [rsp+C8h] [rbp-50h]
  char v75; // [rsp+118h] [rbp+0h] BYREF

  v5 = (unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL;
  v6 = a4;
  *(_QWORD *)(v5 + 32) = Context1;
  *(_QWORD *)(v5 + 8) = a2;
  *(_QWORD *)(v5 + 112) = a5;
  *(_QWORD *)(v5 + 64) = 0LL;
  *(_BYTE *)(v5 + 2) = *(_BYTE *)(a2 + 4) & 1;
  if ( (*(_DWORD *)(a2 + 6500) & 2) != 0 )
  {
    v9 = (struct _FAST_MUTEX *)(a2 + 6320);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6320));
    if ( *(_DWORD *)(a2 + 6496) )
    {
      v64 = TxfSearchAddTxfFcbCleanupList(*((_QWORD *)Context1 + 13), 0LL, 5, 0, 1);
      v64[4] |= 0x100000u;
      ExReleaseFastMutexUnsafe(v9);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, -1073741608, 2294620);
      NtfsRaiseStatusInternal((__int64)Context1, -1073741608, 0, 0, 2294620LL);
    }
    ExReleaseFastMutexUnsafe(v9);
    v6 = a4;
  }
  v10 = *(void **)(a2 + 7968);
  if ( v10 )
  {
    IoUnregisterPlugPlayNotification(v10);
    *(_QWORD *)(a2 + 7968) = 0LL;
  }
  if ( *(_QWORD *)(a2 + 8320) != a2 + 8320 || *(_QWORD *)(a2 + 8352) != a2 + 8352 )
    NtfsFspCloseInternal(a2, 1, 0);
  NtfsCommitCurrentTransaction((__int64)Context1);
  if ( v6 )
  {
    v11 = *(_QWORD *)(a2 + 128);
    if ( v11 )
    {
      NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(v11 + 168), *(_QWORD *)(a2 + 128), 4);
      NtfsDecrementCloseCounts((int)Context1, *(_QWORD *)(a2 + 128), 0, 1, 0, 0, (char *)(v5 + 5));
      *(_QWORD *)(a2 + 128) = 0LL;
    }
  }
  *(_BYTE *)(a2 + 5569) = 1;
  if ( !Context1[4] && (*(_DWORD *)(a2 + 4) & 0x18001000) == 0x10001000 )
    NtfsCheckpointVolume(Context1, a2, 1, 1, 0, 5, NtfsLarge0.QuadPart);
  NtOfsCloseIndexSafe(Context1, a2 + 160);
  NtOfsCloseIndexSafe(Context1, a2 + 152);
  NtOfsCloseIndexSafe(Context1, a2 + 144);
  NtOfsCloseIndexSafe(Context1, a2 + 136);
  NtOfsCloseIndexSafe(Context1, a2 + 112);
  NtOfsCloseIndexSafe(Context1, a2 + 120);
  v12 = *(_QWORD *)(a2 + 104);
  if ( v12 )
  {
    NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(v12 + 168), *(_QWORD *)(a2 + 104), 4);
    NtfsDecrementCloseCounts((int)Context1, *(_QWORD *)(a2 + 104), 0, 1, 0, 1, 0LL);
  }
  v13 = *(_QWORD *)(a2 + 80);
  if ( v13 )
  {
    NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(v13 + 168), *(_QWORD *)(a2 + 80), 4);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 80) + 168LL) + 272LL) = v5;
    *(_BYTE *)v5 = 0;
    NtfsDecrementCloseCounts((int)Context1, *(_QWORD *)(a2 + 80), 0, 1, 0, 1, 0LL);
    if ( !*(_BYTE *)v5 )
    {
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 80) + 168LL) + 272LL) = 0LL;
      NtfsReleaseFcb((__int64)Context1, *(_QWORD *)(*(_QWORD *)(a2 + 80) + 168LL));
    }
    *(_QWORD *)(a2 + 80) = 0LL;
  }
  v14 = *(_QWORD *)(a2 + 40);
  if ( v14 )
  {
    NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(v14 + 168), *(_QWORD *)(a2 + 40), 4);
    FsRtlAcquireHeaderMutex(v14 + 104);
    _InterlockedAdd((volatile signed __int32 *)(v14 + 144), 1u);
    v33 = (struct _KEVENT *)(v14 + 552);
    v34 = *(struct _KEVENT **)(v14 + 552);
    while ( v34 != v33 )
    {
      *(_QWORD *)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = *(_QWORD *)&v34->Header.Lock;
      if ( NtfsClearCancelRoutine(*(_QWORD *)&v34[2].Header.Lock) )
      {
        if ( (HIDWORD(v34[2].Header.WaitListHead.Blink) & 1) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v14 + 196));
          v41 = *(_LIST_ENTRY **)&v34->Header.Lock;
          Flink = v34->Header.WaitListHead.Flink;
          if ( *(struct _KEVENT **)(*(_QWORD *)&v34->Header.Lock + 8LL) != v34 || (struct _KEVENT *)Flink->Flink != v34 )
            __fastfail(3u);
          Flink->Flink = v41;
          v41->Blink = Flink;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 2294802);
          v43 = *(_QWORD *)&v34[2].Header.Lock;
          LOBYTE(v40) = v43 != 0;
          NtfsExtendedCompleteRequestInternal(0LL, v43, -1073741202, v40, 0);
          if ( Context1 && *((_QWORD *)Context1 + 9) == *(_QWORD *)&v34[2].Header.Lock )
            *((_QWORD *)Context1 + 9) = 0LL;
          *(_QWORD *)&v34[2].Header.Lock = 0LL;
          ExFreePoolWithTag(v34, 0);
        }
        else
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 2294812);
          LODWORD(v34[2].Header.WaitListHead.Blink) = -1073741202;
          KeSetEvent(v34 + 1, 0, 0);
        }
      }
      v34 = *(struct _KEVENT **)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50);
      v33 = (struct _KEVENT *)(v14 + 552);
    }
    _InterlockedAdd((volatile signed __int32 *)(v14 + 144), 1u);
    FsRtlReleaseHeaderMutex(v14 + 104);
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 536));
  *(_QWORD *)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = *(_QWORD *)(a2 + 1968);
  while ( 1 )
  {
    v15 = *(_QWORD *)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
    if ( v15 == a2 + 1968 )
      break;
    v44 = v15 - 168;
    *(_QWORD *)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) = v44;
    *(_QWORD *)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = **(_QWORD **)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                       + 0x30);
    if ( NtfsClearCancelRoutine(v44) )
    {
      v46 = *(_QWORD *)(v44 + 168);
      v47 = *(_QWORD **)(v44 + 176);
      if ( *(_QWORD *)(v46 + 8) != v44 + 168 || *v47 != v44 + 168 )
        __fastfail(3u);
      *v47 = v46;
      *(_QWORD *)(v46 + 8) = v47;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 2294855);
      v48 = *(_QWORD *)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78);
      LOBYTE(v45) = v48 != 0;
      NtfsExtendedCompleteRequestInternal(0LL, v48, -1073741202, v45, 0);
      if ( Context1 && *((_QWORD *)Context1 + 9) == v48 )
        *((_QWORD *)Context1 + 9) = 0LL;
    }
  }
  *(_DWORD *)(a2 + 4) &= ~0x80000u;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 536));
  NtOfsCloseAttributeSafe(Context1, *(_QWORD *)(a2 + 40));
  v16 = *(_QWORD *)(a2 + 5704);
  if ( v16 )
  {
    NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(v16 + 168), *(_QWORD *)(a2 + 5704), 4);
    NtfsDeleteInternalAttributeStream(v38, *(_QWORD *)(a2 + 5704), 1);
    NtfsDecrementCleanupCounts(v39, *(unsigned __int16 **)(a2 + 5704), 0LL, 0, 0);
    NtfsDecrementCloseCounts((int)Context1, *(_QWORD *)(a2 + 5704), 0, 1, 0, 1, 0LL);
    NtfsReleaseFcb((__int64)Context1, *(_QWORD *)(*(_QWORD *)(a2 + 5704) + 168LL));
    *(_QWORD *)(a2 + 5704) = 0LL;
  }
  NtfsCloseCorruptLog(Context1, a2 + 176);
  NtfsCloseCorruptLog(Context1, a2 + 168);
  v17 = *(void **)(a2 + 4648);
  if ( v17 )
  {
    ExFreePoolWithTag(v17, 0);
    *(_QWORD *)(a2 + 4648) = 0LL;
  }
  NtfsStopLogFile(a2);
  v18 = *(_DWORD *)(a2 + 4);
  if ( (v18 & 1) != 0 )
  {
    *(_DWORD *)(a2 + 4) = v18 & 0xFFFFFFFE;
    _InterlockedOr(v67, 0);
    NtfsUpdateCorruptionHandlingVolumeSetting(Context1, a2, 0LL);
  }
  *(_QWORD *)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = 0LL;
  do
  {
    v19 = *(_QWORD *)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
    *(_QWORD *)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v19;
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 616));
    NextFcbTableEntry = NtfsGetNextFcbTableEntry((_RTL_AVL_TABLE *)a2, (PVOID *)(v5 + 104));
    *(_QWORD *)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = NextFcbTableEntry;
    if ( NextFcbTableEntry )
      ++*((_DWORD *)NextFcbTableEntry + 7);
    v21 = (struct _FAST_MUTEX *)(a2 + 616);
    if ( v19 )
    {
      --*(_DWORD *)(v19 + 28);
      KeReleaseGuardedMutex(v21);
      v22 = 0LL;
      *(_QWORD *)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = 0LL;
      while ( 1 )
      {
        do
        {
          if ( !v19 )
            goto LABEL_36;
          NextChildScb = NtfsGetNextChildScb(v19, v22, 1);
          v22 = (__int64)NextChildScb;
          *(_QWORD *)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = NextChildScb;
          if ( !NextChildScb )
            goto LABEL_36;
          v24 = NextChildScb[33];
        }
        while ( !v24 );
        v27 = 1;
        *(_BYTE *)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL) + 3) = 1;
        if ( v22 == *(_QWORD *)(a2 + 184) || v22 == *(_QWORD *)(a2 + 88) )
          break;
        if ( v24 == *(_QWORD *)(a2 + 200) )
        {
          NtfsDecrementCloseCounts((int)Context1, *(_QWORD *)(a2 + 64), 0, 1, 0, 1, 0LL);
          *(_QWORD *)(v22 + 264) = 0LL;
          goto LABEL_58;
        }
        if ( v22 == *(_QWORD *)(a2 + 40) )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(a2 + 2000));
          v35 = (_QWORD *)(a2 + 1984);
          v36 = *(_QWORD **)(a2 + 1984);
          v37 = v36;
          *(_QWORD *)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v36;
          while ( v36 != v35 )
          {
            v49 = *v37;
            v50 = (_QWORD *)v37[1];
            if ( *(_QWORD **)(*v37 + 8LL) != v37 || (_QWORD *)*v50 != v37 )
              __fastfail(3u);
            *v50 = v49;
            *(_QWORD *)(v49 + 8) = v50;
            *v37 = 0LL;
            v51 = v37 - 2;
            v52 = *v51;
            if ( *v51 )
            {
              v53 = (__int64 **)v51[1];
              if ( *(__int64 **)(v52 + 8) != v51 || *v53 != v51 )
                __fastfail(3u);
              *v53 = (__int64 *)v52;
              *(_QWORD *)(v52 + 8) = v53;
            }
            v36 = (_QWORD *)*v35;
            v37 = (_QWORD *)*v35;
            *(_QWORD *)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = *v35;
          }
          ExReleaseFastMutex((PFAST_MUTEX)(a2 + 2000));
        }
        NtfsAcquireExclusiveFcb((__int64)Context1, v19, v22, 1);
        if ( v22 == *(_QWORD *)(a2 + 72) )
        {
          v29 = (char *)(a2 + 1616);
          v30 = *(char **)(a2 + 1616);
          if ( *(_QWORD *)(a2 + 1488) )
          {
            *(_QWORD *)(a2 + 5416) = 0x7FFFFFFFFFFFFFFFLL;
            *(_QWORD *)(a2 + 5424) = 0LL;
            *(_QWORD *)(a2 + 1488) = 0LL;
          }
          v28 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!Context1 || (Context1[3] & 0x100000) == 0) )
          {
            WPP_SF_q(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xAu,
              (__int64)&WPP_40d946903ef61ab6c460b45103dddeb3_Traceguids,
              a2);
            goto LABEL_116;
          }
          while ( v30 != v29 )
          {
            v31 = *(char ***)v30;
            *(_QWORD *)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = *(_QWORD *)v30;
            if ( (*((_DWORD *)v30 + 14) & 1) != 0 )
            {
              if ( v28 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)v28 + 11) & 0x100000) != 0
                && *((_BYTE *)v28 + 41) >= 4u
                && (!Context1 || (Context1[3] & 0x100000) == 0) )
              {
                WPP_SF_q(*((_QWORD *)v28 + 3), 0xBu, (__int64)&WPP_40d946903ef61ab6c460b45103dddeb3_Traceguids, a2);
                v29 = (char *)(a2 + 1616);
              }
              break;
            }
            v32 = (void **)*((_QWORD *)v30 + 1);
            if ( v31[1] != v30 || *v32 != v30 )
              __fastfail(3u);
            *v32 = v31;
            v31[1] = (char *)v32;
            *(_QWORD *)(a2 + 296) -= *((_QWORD *)v30 + 6);
            if ( (*((_DWORD *)v30 + 14) & 2) == 0 )
            {
              FsRtlUninitializeBaseMcb((PBASE_MCB)(v30 + 16));
              *((_DWORD *)v30 + 14) |= 2u;
            }
            if ( v30 != (char *)(a2 + 1696) && v30 != (char *)(a2 + 1632) )
              ExFreeToNPagedLookasideList(&NtfsDeallocatedClustersLookasideList, v30);
            v30 = *(char **)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50);
LABEL_116:
            v29 = (char *)(a2 + 1616);
            v28 = WPP_GLOBAL_Control;
          }
          if ( *(char **)v29 != v29 )
          {
            NtfsIncrementCloseCounts(v22, 1, 1);
            *(_DWORD *)(v22 + 496) |= 0x8000000u;
            NtfsWakeupDeallocatedClustersWaiters(a2, 0LL);
            NtfsReleaseFcb((__int64)Context1, v19);
            NtfsMarkUnusedContextPreTrimProcessing((__int64)Context1);
            KeInitializeEvent((PRKEVENT)(a2 + 1560), SynchronizationEvent, 0);
            _InterlockedAdd((volatile signed __int32 *)(a2 + 1548), 1u);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 1544), 0) )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (!Context1 || (Context1[3] & 0x100000) == 0) )
              {
                WPP_SF_q(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0xCu,
                  (__int64)&WPP_40d946903ef61ab6c460b45103dddeb3_Traceguids,
                  a2);
              }
              KeWaitForSingleObject((PVOID)(a2 + 1560), Executive, 0, 0, 0LL);
            }
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (!Context1 || (Context1[3] & 0x100000) == 0) )
            {
              WPP_SF_q(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0xDu,
                (__int64)&WPP_40d946903ef61ab6c460b45103dddeb3_Traceguids,
                a2);
            }
            *(_BYTE *)(a2 + 1552) = 1;
            v22 = *(_QWORD *)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38);
            v19 = *(_QWORD *)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
            NtfsAcquireExclusiveFcb((__int64)Context1, v19, v22, 1);
            *(_BYTE *)(a2 + 1552) = 0;
          }
        }
        *(_QWORD *)(v19 + 272) = v5;
        *(_BYTE *)v5 = 0;
        if ( !*(_DWORD *)(*(_QWORD *)(v22 + 168) + 8LL) )
          NtfsPurgeFileRecordCache((__int64)Context1);
        v27 = NtfsDeleteInternalAttributeStream((__int64)v28, v22, 1);
        *(_BYTE *)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL) + 3) = v27;
        if ( !*(_BYTE *)v5 )
          goto LABEL_57;
        v19 = 0LL;
        *(_QWORD *)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0LL;
        if ( v22 == *(_QWORD *)(a2 + 72) )
          *(_QWORD *)(a2 + 1584) = 0LL;
LABEL_58:
        if ( v27 )
        {
          if ( v22 == *(_QWORD *)(a2 + 48) )
          {
            *(_QWORD *)(a2 + 48) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(a2 + 56) )
          {
            *(_QWORD *)(a2 + 56) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(a2 + 64) )
          {
            *(_QWORD *)(a2 + 64) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(a2 + 184) )
          {
            *(_QWORD *)(a2 + 184) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(a2 + 80) )
          {
            *(_QWORD *)(a2 + 80) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(a2 + 128) )
          {
            *(_QWORD *)(a2 + 128) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(a2 + 32) )
          {
            *(_QWORD *)(a2 + 32) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(a2 + 72) )
          {
            *(_QWORD *)(a2 + 72) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(a2 + 88) )
          {
            *(_QWORD *)(a2 + 88) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(a2 + 136) )
          {
            *(_QWORD *)(a2 + 136) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(a2 + 192) )
          {
            *(_QWORD *)(a2 + 192) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(a2 + 112) )
          {
            *(_QWORD *)(a2 + 112) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(a2 + 120) )
          {
            *(_QWORD *)(a2 + 120) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(a2 + 104) )
          {
            *(_QWORD *)(a2 + 104) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(a2 + 96) )
          {
            *(_QWORD *)(a2 + 96) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(a2 + 40) )
          {
            *(_QWORD *)(a2 + 40) = 0LL;
          }
          v22 = 0LL;
          *(_QWORD *)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = 0LL;
        }
      }
      NtfsAcquireExclusiveFcb((__int64)Context1, v19, v22, 1);
      *(_QWORD *)(v22 + 264) = 0LL;
      *(_QWORD *)(v19 + 272) = v5;
      *(_BYTE *)v5 = 0;
      NtfsDecrementCloseCounts((int)Context1, v22, 0, 1, 0, 0, 0LL);
      if ( *(_BYTE *)v5 )
      {
        v19 = 0LL;
        *(_QWORD *)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0LL;
        goto LABEL_58;
      }
LABEL_57:
      NtfsReleaseFcb((__int64)Context1, v19);
      *(_QWORD *)(v19 + 272) = 0LL;
      goto LABEL_58;
    }
    KeReleaseGuardedMutex(v21);
LABEL_36:
    ;
  }
  while ( *(_QWORD *)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) );
  *(_QWORD *)(a2 + 32) = 0LL;
  if ( *(_QWORD *)(a2 + 8320) != a2 + 8320 || *(_QWORD *)(a2 + 8352) != a2 + 8352 )
    NtfsFspCloseInternal(a2, 1, 0);
  v25 = *(unsigned int *)(a2 + 4848);
  if ( *(_DWORD *)(a2 + 244) == (_DWORD)v25 && *(_QWORD *)(a2 + 200) && (*(_DWORD *)(a2 + 528) & 8) == 0 )
  {
    KeInitializeEvent((PRKEVENT)(v5 + 136), SynchronizationEvent, 0);
    v26 = a4;
    if ( a4 )
    {
      v54 = *(SECTION_OBJECT_POINTERS **)(*(_QWORD *)(a2 + 200) + 40LL);
      if ( v54 )
        CcFlushCache(v54, 0LL, 0, (PIO_STATUS_BLOCK)(v5 + 160));
    }
    CcUninitializeCacheMap(*(PFILE_OBJECT *)(a2 + 200), &NtfsLarge0, (PCACHE_UNINITIALIZE_EVENT)(v5 + 128));
    KeWaitForSingleObject((PVOID)(v5 + 136), Executive, 0, 0, 0LL);
    *(_DWORD *)(a2 + 528) |= 8u;
    ObfDereferenceObject(*(PVOID *)(a2 + 200));
  }
  else
  {
    v26 = a4;
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x8010000) == 0x10000 )
  {
    *(_DWORD *)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = Context1[4];
    *(_BYTE *)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = 0;
    NtfsDeviceIoControl(
      (__int64)Context1,
      *(_DEVICE_OBJECT **)(a2 + 208),
      0x74804u,
      0,
      (PVOID)(v5 + 4),
      1u,
      0LL,
      0,
      0LL);
    *(_DWORD *)(a2 + 4) &= ~0x10000u;
  }
  if ( a3 && (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
    NtfsPerformDismountOnVcbNonpaged(v25, a2, *(_QWORD **)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70));
  v55 = WPP_GLOBAL_Control;
  if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!Context1 || (Context1[3] & 0x100000) == 0) )
  {
    *(_WORD *)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0;
    *(_QWORD *)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL) + 0x12) = 0LL;
    *(_DWORD *)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1A) = 0;
    *(_WORD *)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1E) = 0;
    v65 = *(_QWORD *)(a2 + 232);
    if ( v65 )
    {
      v66 = *(_WORD *)(v65 + 6);
      if ( v66 > 0x40u || (v66 & 1) != 0 )
        v66 = 0;
      *(_WORD *)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v66;
      if ( v66 )
      {
        *(_WORD *)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL) + 0x12) = v66;
        *(_QWORD *)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v65 + 32;
      }
    }
    if ( v55 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)v55 + 11) & 0x8000000) != 0
      && *((_BYTE *)v55 + 41) >= 4u
      && (!Context1 || (Context1[3] & 0x100000) == 0) )
    {
      WPP_SF_qqZZ(
        *((_QWORD *)v55 + 3),
        0xEu,
        (__int64)&WPP_40d946903ef61ab6c460b45103dddeb3_Traceguids,
        Context1,
        a2,
        v5 + 16,
        a2 + 7832);
    }
  }
  if ( (dword_1C0073F50 & 0x4000000) != 0 && *(_BYTE *)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL) + 2) && !v26 )
  {
    *(_BYTE *)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 0;
    LOWORD(v56) = 0;
    v57 = 0LL;
    v58 = *(_QWORD *)(a2 + 232);
    if ( v58 )
    {
      v59 = *(_WORD *)(v58 + 6);
      if ( v59 > 0x40u || (v60 = v59, (v59 & 1) != 0) )
        v60 = 0LL;
      v56 = v60 >> 1;
      v57 = v58 + 32;
    }
    if ( Context1 && (ActivityIdThread = (_OWORD *)*((_QWORD *)Context1 + 10)) != 0LL
      || (ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v58)) != 0LL )
    {
      *(_OWORD *)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8) = *ActivityIdThread;
      *(_QWORD *)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0) = ((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                           + 184;
    }
    else
    {
      *(_QWORD *)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0) = 0LL;
    }
    NtfsFillVcbVolumeGuid((__int64)Context1);
    NtfsRepairGetVolumeId((__int64)Context1, a2, 0, v5 + 88, (_BYTE *)(v5 + 1));
    if ( (Microsoft_Windows_NtfsEnableBits & 0x80u) != 0 )
    {
      v62 = *(_WORD *)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) >> 1;
      v63 = *(_WORD *)(a2 + 7832) >> 1;
      v74 = v57;
      LOWORD(v73) = v56;
      v72 = *(_QWORD *)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60);
      LOWORD(v71) = v62;
      v70 = a2 + 7800;
      *(_QWORD *)v69 = *(_QWORD *)(a2 + 7840);
      LOWORD(Timeout) = v63;
      Template_phzr1jhzr4hzr6(
        a2 + 7800,
        &DISMOUNT_COMPLETE,
        *(const GUID **)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0),
        a2,
        Timeout,
        *(_QWORD *)v69,
        a2 + 7800,
        v71,
        v72,
        v73,
        v57);
    }
    if ( *(_BYTE *)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL) + 1) )
      ExFreePoolWithTag(*(PVOID *)(((unsigned __int64)&v75 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60), 0);
  }
}
