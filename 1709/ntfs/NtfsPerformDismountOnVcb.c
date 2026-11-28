/*
 * XREFs of NtfsPerformDismountOnVcb @ 0x1C011F128
 * Callers:
 *     NtfsUnlockVolumeInternal @ 0x1C002DEEC (NtfsUnlockVolumeInternal.c)
 *     NtfsVerifyVolumeRequest @ 0x1C004343C (NtfsVerifyVolumeRequest.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     NtfsDismountVolume @ 0x1C00E0988 (NtfsDismountVolume.c)
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C016C48C (NtfsLockVolumeInternal.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C01DC4E4 (NtfsPerformSurpriseRemoval.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x1C0004F78 (NtfsGetNextChildScb.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsClearCancelRoutine @ 0x1C0009808 (NtfsClearCancelRoutine.c)
 *     NtfsIncrementCloseCounts @ 0x1C000AFF0 (NtfsIncrementCloseCounts.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000C830 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C000D430 (NtfsDecrementCloseCounts.c)
 *     NtfsPerformDismountOnVcbNonpaged @ 0x1C001F878 (NtfsPerformDismountOnVcbNonpaged.c)
 *     NtfsDecrementCleanupCounts @ 0x1C001FB20 (NtfsDecrementCleanupCounts.c)
 *     NtfsWakeupDeallocatedClustersWaiters @ 0x1C0029078 (NtfsWakeupDeallocatedClustersWaiters.c)
 *     McTemplateK0phzr1jhzr4hzr6 @ 0x1C002DA48 (McTemplateK0phzr1jhzr4hzr6.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_q @ 0x1C003CE24 (WPP_SF_q.c)
 *     WPP_SF_qqZZ @ 0x1C0043E4C (WPP_SF_qqZZ.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D7C10 (NtfsCommitCurrentTransaction.c)
 *     NtfsCheckpointVolume @ 0x1C0104820 (NtfsCheckpointVolume.c)
 *     NtOfsCloseIndexSafe @ 0x1C01201F8 (NtOfsCloseIndexSafe.c)
 *     NtfsCloseCorruptLog @ 0x1C0120260 (NtfsCloseCorruptLog.c)
 *     NtfsStopLogFile @ 0x1C01202E8 (NtfsStopLogFile.c)
 *     NtOfsCloseAttributeSafe @ 0x1C0120384 (NtOfsCloseAttributeSafe.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C01203C0 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0120914 (NtfsDeleteInternalAttributeStream.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C012669C (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsFspCloseInternal @ 0x1C012A1EC (NtfsFspCloseInternal.c)
 *     NtfsRepairGetVolumeId @ 0x1C01330CC (NtfsRepairGetVolumeId.c)
 *     NtfsDeviceIoControl @ 0x1C01360C8 (NtfsDeviceIoControl.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C0136CC0 (NtfsFillVcbVolumeGuid.c)
 */

void __fastcall NtfsPerformDismountOnVcb(__int64 a1, __int64 a2, char a3, char a4, _QWORD *a5)
{
  char v5; // r14
  __int64 v6; // rbx
  struct _FAST_MUTEX *v8; // r14
  void *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // r13
  __int64 v14; // rdx
  void *v15; // rcx
  __int64 v16; // r14
  PVOID v17; // rax
  struct _ERESOURCE *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  char v21; // r12
  __int64 v22; // r14
  __int64 v23; // r13
  _QWORD *NextChildScb; // rax
  __int64 v25; // rax
  char v26; // r12
  PDEVICE_OBJECT *v27; // r8
  char *v28; // rdx
  char *v29; // r12
  char **v30; // rcx
  void **v31; // rax
  __int64 v32; // r8
  struct _KEVENT *v33; // rax
  struct _KEVENT *v34; // r14
  _QWORD *v35; // r8
  _QWORD *v36; // rcx
  _QWORD *v37; // rax
  __int64 v38; // r9
  _LIST_ENTRY *v39; // rcx
  _LIST_ENTRY *Flink; // rax
  _IRP *v41; // rdx
  _IRP *v42; // r14
  __int64 v43; // r9
  _IRP **v44; // rdx
  _IRP **v45; // rcx
  _IRP *v46; // r14
  __int64 v47; // rdx
  _QWORD *v48; // rcx
  __int64 *v49; // rax
  __int64 v50; // rcx
  __int64 **v51; // rdx
  SECTION_OBJECT_POINTERS *v52; // rcx
  __int16 v53; // r14
  __int64 v54; // r12
  __int64 v55; // rcx
  unsigned __int16 v56; // ax
  unsigned __int16 v57; // r14
  __int128 *ActivityIdThread; // rax
  __int16 v59; // r8
  __int64 v60; // rax
  unsigned __int16 v61; // ax
  signed __int32 v62[8]; // [rsp+68h] [rbp-188h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+88h] [rbp-168h]
  __int64 v64; // [rsp+90h] [rbp-160h]
  __int64 v65; // [rsp+98h] [rbp-158h]
  __int64 v66; // [rsp+A0h] [rbp-150h]
  PVOID v67; // [rsp+A8h] [rbp-148h]
  __int64 v68; // [rsp+B0h] [rbp-140h]
  __int64 v69; // [rsp+B8h] [rbp-138h]
  char v70; // [rsp+C8h] [rbp-128h] BYREF
  char v71; // [rsp+C9h] [rbp-127h] BYREF
  char v72; // [rsp+CAh] [rbp-126h]
  char v73; // [rsp+CBh] [rbp-125h]
  char v74; // [rsp+CCh] [rbp-124h] BYREF
  char v75[3]; // [rsp+CDh] [rbp-123h] BYREF
  __int64 v76; // [rsp+D0h] [rbp-120h]
  __int64 v77; // [rsp+D8h] [rbp-118h]
  _QWORD *v78; // [rsp+E0h] [rbp-110h]
  __int64 v79; // [rsp+E8h] [rbp-108h]
  char *v80; // [rsp+F0h] [rbp-100h]
  __int64 v81; // [rsp+F8h] [rbp-F8h] BYREF
  __int64 v82; // [rsp+100h] [rbp-F0h]
  _QWORD *v83; // [rsp+108h] [rbp-E8h]
  int v84; // [rsp+110h] [rbp-E0h]
  __int64 v85; // [rsp+118h] [rbp-D8h]
  unsigned __int16 v86; // [rsp+120h] [rbp-D0h] BYREF
  PVOID P; // [rsp+128h] [rbp-C8h]
  struct _KEVENT *v88; // [rsp+138h] [rbp-B8h]
  __int64 v89; // [rsp+140h] [rbp-B0h]
  _IRP *v90; // [rsp+148h] [rbp-A8h]
  PVOID RestartKey; // [rsp+150h] [rbp-A0h] BYREF
  _QWORD *v92; // [rsp+158h] [rbp-98h]
  _CACHE_UNINITIALIZE_EVENT UninitializeEvent; // [rsp+168h] [rbp-88h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+188h] [rbp-68h] BYREF
  const GUID *v95; // [rsp+198h] [rbp-58h]
  __int128 v96; // [rsp+1A0h] [rbp-50h] BYREF

  v5 = a4;
  v6 = a2;
  v79 = a1;
  v77 = a2;
  v92 = a5;
  v85 = 0LL;
  v72 = *(_BYTE *)(a2 + 4) & 1;
  if ( (*(_DWORD *)(a2 + 6492) & 2) != 0 )
  {
    v8 = (struct _FAST_MUTEX *)(a2 + 6312);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6312));
    if ( *(_DWORD *)(v6 + 6488) )
    {
      v60 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 104), 0, 5, 0, 1);
      *(_DWORD *)(v60 + 16) |= 0x100000u;
      ExReleaseFastMutexUnsafe(v8);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2294935LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2294935LL);
    }
    ExReleaseFastMutexUnsafe(v8);
    v5 = a4;
  }
  v9 = *(void **)(v6 + 7992);
  if ( v9 )
  {
    IoUnregisterPlugPlayNotification(v9);
    *(_QWORD *)(v6 + 7992) = 0LL;
  }
  if ( *(_QWORD *)(v6 + 8344) != v6 + 8344 || *(_QWORD *)(v6 + 8376) != v6 + 8376 )
  {
    LOBYTE(a2) = 1;
    NtfsFspCloseInternal(v6, a2, 0LL);
  }
  NtfsCommitCurrentTransaction(a1);
  if ( v5 )
  {
    v10 = *(_QWORD *)(v6 + 128);
    if ( v10 )
    {
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v10 + 168), *(_QWORD *)(v6 + 128), 4);
      NtfsDecrementCloseCounts(a1, *(_QWORD *)(v6 + 128), 0, 1, 0, 0, v75);
      *(_QWORD *)(v6 + 128) = 0LL;
    }
  }
  *(_BYTE *)(v6 + 5561) = 1;
  if ( !*(_DWORD *)(a1 + 16) && (*(_DWORD *)(v6 + 4) & 0x18001000) == 0x10001000 )
    NtfsCheckpointVolume((_DWORD *)a1, v6, 1, 1, 0, 5, NtfsLarge0.QuadPart);
  NtOfsCloseIndexSafe(a1, v6 + 160);
  NtOfsCloseIndexSafe(a1, v6 + 152);
  NtOfsCloseIndexSafe(a1, v6 + 144);
  NtOfsCloseIndexSafe(a1, v6 + 136);
  NtOfsCloseIndexSafe(a1, v6 + 112);
  NtOfsCloseIndexSafe(a1, v6 + 120);
  v11 = *(_QWORD *)(v6 + 104);
  if ( v11 )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v11 + 168), *(_QWORD *)(v6 + 104), 4);
    NtfsDecrementCloseCounts(a1, *(_QWORD *)(v6 + 104), 0, 1, 0, 1, 0LL);
  }
  v12 = *(_QWORD *)(v6 + 80);
  if ( v12 )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v12 + 168), *(_QWORD *)(v6 + 80), 4);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 80) + 168LL) + 280LL) = &v70;
    v70 = 0;
    NtfsDecrementCloseCounts(a1, *(_QWORD *)(v6 + 80), 0, 1, 0, 1, 0LL);
    if ( !v70 )
    {
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 80) + 168LL) + 280LL) = 0LL;
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v6 + 80) + 168LL));
    }
    *(_QWORD *)(v6 + 80) = 0LL;
  }
  v13 = *(_QWORD *)(v6 + 40);
  if ( v13 )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v13 + 168), *(_QWORD *)(v6 + 40), 4);
    v89 = v13 + 144;
    v80 = (char *)(v13 + 104);
    FsRtlAcquireHeaderMutex(v13 + 104, v13 + 144);
    v33 = (struct _KEVENT *)(v13 + 560);
    v34 = *(struct _KEVENT **)(v13 + 560);
    while ( v34 != v33 )
    {
      v88 = *(struct _KEVENT **)&v34->Header.Lock;
      if ( NtfsClearCancelRoutine(*(_QWORD *)&v34[2].Header.Lock) )
      {
        if ( (HIDWORD(v34[2].Header.WaitListHead.Blink) & 1) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v13 + 196));
          v39 = *(_LIST_ENTRY **)&v34->Header.Lock;
          Flink = v34->Header.WaitListHead.Flink;
          if ( *(struct _KEVENT **)(*(_QWORD *)&v34->Header.Lock + 8LL) != v34 || (struct _KEVENT *)Flink->Flink != v34 )
            __fastfail(3u);
          Flink->Flink = v39;
          v39->Blink = Flink;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2295117LL);
          v41 = *(_IRP **)&v34[2].Header.Lock;
          LOBYTE(v38) = v41 != 0LL;
          NtfsExtendedCompleteRequestInternal(0LL, v41, -1073741202, v38, 0);
          if ( a1 && *(_QWORD *)(a1 + 72) == *(_QWORD *)&v34[2].Header.Lock )
            *(_QWORD *)(a1 + 72) = 0LL;
          *(_QWORD *)&v34[2].Header.Lock = 0LL;
          ExFreePoolWithTag(v34, 0);
        }
        else
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2295127LL);
          LODWORD(v34[2].Header.WaitListHead.Blink) = -1073741202;
          KeSetEvent(v34 + 1, 0, 0);
        }
      }
      v34 = v88;
      v33 = (struct _KEVENT *)(v13 + 560);
    }
    FsRtlReleaseHeaderMutex(v80, v89);
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v6 + 544));
  v78 = *(_QWORD **)(v6 + 2024);
  while ( v78 != (_QWORD *)(v6 + 2024) )
  {
    v42 = (_IRP *)(v78 - 21);
    v90 = v42;
    v78 = (_QWORD *)*v78;
    if ( NtfsClearCancelRoutine((__int64)v42) )
    {
      v44 = (_IRP **)*((_QWORD *)v42 + 21);
      v45 = (_IRP **)*((_QWORD *)v42 + 22);
      if ( v44[1] != (_IRP *)((char *)v42 + 168) || *v45 != (_IRP *)((char *)v42 + 168) )
        __fastfail(3u);
      *v45 = (_IRP *)v44;
      v44[1] = (_IRP *)v45;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2295170LL);
      v46 = v90;
      LOBYTE(v43) = v90 != 0LL;
      NtfsExtendedCompleteRequestInternal(0LL, v90, -1073741202, v43, 0);
      if ( a1 && *(_IRP **)(a1 + 72) == v46 )
        *(_QWORD *)(a1 + 72) = 0LL;
    }
  }
  _InterlockedAnd((volatile signed __int32 *)(v6 + 4), 0xFFF7FFFF);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v6 + 544));
  NtOfsCloseAttributeSafe(a1, *(_QWORD *)(v6 + 40));
  v14 = *(_QWORD *)(v6 + 5696);
  if ( v14 )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v14 + 168), *(_QWORD *)(v6 + 5696), 4);
    LOBYTE(v32) = 1;
    NtfsDeleteInternalAttributeStream(a1, *(_QWORD *)(v6 + 5696), v32, 0LL);
    NtfsDecrementCleanupCounts(a1, *(_QWORD *)(v6 + 5696), 0LL, 0, 0);
    NtfsDecrementCloseCounts(a1, *(_QWORD *)(v6 + 5696), 0, 1, 0, 1, 0LL);
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v6 + 5696) + 168LL));
    *(_QWORD *)(v6 + 5696) = 0LL;
  }
  NtfsCloseCorruptLog(a1, v6 + 176);
  NtfsCloseCorruptLog(a1, v6 + 168);
  v15 = *(void **)(v6 + 4704);
  if ( v15 )
  {
    ExFreePoolWithTag(v15, 0);
    *(_QWORD *)(v6 + 4704) = 0LL;
  }
  NtfsStopLogFile(v6);
  if ( (*(_DWORD *)(v6 + 4) & 1) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(v6 + 4), 0xFFFFFFFE);
    _InterlockedOr(v62, 0);
    NtfsUpdateCorruptionHandlingVolumeSetting(a1, v6, 0LL);
  }
  RestartKey = 0LL;
  do
  {
    v16 = v85;
    v76 = v85;
    ExAcquireResourceSharedLite((PERESOURCE)(v6 + 624), 1u);
    v17 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(v6 + 1408), &RestartKey);
    if ( v17 )
      v17 = (PVOID)*((_QWORD *)v17 + 1);
    v85 = (__int64)v17;
    if ( v17 )
    {
      _InterlockedAdd((volatile signed __int32 *)v17 + 7, 1u);
      v16 = v76;
    }
    v18 = (struct _ERESOURCE *)(v6 + 624);
    if ( v16 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v16 + 28));
      ExReleaseResourceLite(v18);
      v22 = 0LL;
      v83 = 0LL;
      v23 = v76;
      while ( 1 )
      {
        do
        {
          if ( !v23 )
            goto LABEL_33;
          NextChildScb = NtfsGetNextChildScb(v23, v22, 1);
          v22 = (__int64)NextChildScb;
          v83 = NextChildScb;
          if ( !NextChildScb )
            goto LABEL_33;
          v25 = NextChildScb[33];
        }
        while ( !v25 );
        v26 = 1;
        v73 = 1;
        if ( v22 == *(_QWORD *)(v6 + 184) || v22 == *(_QWORD *)(v6 + 88) )
          break;
        if ( v25 == *(_QWORD *)(v6 + 208) )
        {
          NtfsDecrementCloseCounts(a1, *(_QWORD *)(v6 + 64), 0, 1, 0, 1, 0LL);
          *(_QWORD *)(v22 + 264) = 0LL;
          goto LABEL_60;
        }
        if ( v22 == *(_QWORD *)(v6 + 40) )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(v6 + 2056));
          v35 = (_QWORD *)(v6 + 2040);
          v36 = *(_QWORD **)(v6 + 2040);
          v37 = v36;
          v78 = v36;
          while ( v36 != v35 )
          {
            v47 = *v37;
            v48 = (_QWORD *)v37[1];
            if ( *(_QWORD **)(*v37 + 8LL) != v37 || (_QWORD *)*v48 != v37 )
              __fastfail(3u);
            *v48 = v47;
            *(_QWORD *)(v47 + 8) = v48;
            *v37 = 0LL;
            v49 = v37 - 2;
            v50 = *v49;
            if ( *v49 )
            {
              v51 = (__int64 **)v49[1];
              if ( *(__int64 **)(v50 + 8) != v49 || *v51 != v49 )
                __fastfail(3u);
              *v51 = (__int64 *)v50;
              *(_QWORD *)(v50 + 8) = v51;
            }
            v36 = (_QWORD *)*v35;
            v37 = (_QWORD *)*v35;
            v78 = (_QWORD *)*v35;
          }
          ExReleaseFastMutex((PFAST_MUTEX)(v6 + 2056));
        }
        NtfsAcquireExclusiveFcb(a1, v23, v22, 1);
        if ( v22 == *(_QWORD *)(v6 + 72) )
        {
          v28 = (char *)(v6 + 1672);
          v29 = *(char **)(v6 + 1672);
          if ( *(_QWORD *)(v6 + 1544) )
          {
            *(_QWORD *)(v6 + 5408) = 0x7FFFFFFFFFFFFFFFLL;
            *(_QWORD *)(v6 + 5416) = 0LL;
            *(_QWORD *)(v6 + 1544) = 0LL;
          }
          v27 = &WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
          {
            if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
            {
              WPP_SF_q(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0xEu,
                (__int64)&WPP_92b8ec2642fb37263899c8a497ae538a_Traceguids,
                v6);
              goto LABEL_98;
            }
            goto LABEL_87;
          }
          while ( v29 != v28 )
          {
            v30 = *(char ***)v29;
            v80 = *(char **)v29;
            if ( (*((_DWORD *)v29 + 14) & 1) != 0 )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
              {
                WPP_SF_q(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0xFu,
                  (__int64)&WPP_92b8ec2642fb37263899c8a497ae538a_Traceguids,
                  v6);
                v28 = (char *)(v6 + 1672);
              }
              break;
            }
            v31 = (void **)*((_QWORD *)v29 + 1);
            if ( v30[1] != v29 || *v31 != v29 )
              __fastfail(3u);
            *v31 = v30;
            v30[1] = (char *)v31;
            *(_QWORD *)(v6 + 304) -= *((_QWORD *)v29 + 6);
            if ( (*((_DWORD *)v29 + 14) & 2) == 0 )
            {
              FsRtlUninitializeBaseMcb((PBASE_MCB)(v29 + 16));
              *((_DWORD *)v29 + 14) |= 2u;
            }
            if ( v29 != (char *)(v6 + 1752) && v29 != (char *)(v6 + 1688) )
              ExFreeToNPagedLookasideList(&NtfsDeallocatedClustersLookasideList, v29);
            v29 = v80;
LABEL_98:
            v28 = (char *)(v6 + 1672);
LABEL_87:
            v27 = &WPP_GLOBAL_Control;
          }
          if ( *(char **)v28 != v28 )
          {
            NtfsIncrementCloseCounts(v22, 1, 1);
            *(_DWORD *)(v22 + 496) |= 0x8000000u;
            NtfsWakeupDeallocatedClustersWaiters(v6, 0LL);
            NtfsReleaseFcb(a1, v23);
            NtfsMarkUnusedContextPreTrimProcessing(a1);
            KeInitializeEvent((PRKEVENT)(v6 + 1616), SynchronizationEvent, 0);
            _InterlockedAdd((volatile signed __int32 *)(v6 + 1604), 1u);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 1600), 0) )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
              {
                WPP_SF_q(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0x10u,
                  (__int64)&WPP_92b8ec2642fb37263899c8a497ae538a_Traceguids,
                  v6);
              }
              KeWaitForSingleObject((PVOID)(v6 + 1616), Executive, 0, 0, 0LL);
            }
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
            {
              WPP_SF_q(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x11u,
                (__int64)&WPP_92b8ec2642fb37263899c8a497ae538a_Traceguids,
                v6);
            }
            *(_BYTE *)(v6 + 1608) = 1;
            v22 = (__int64)v83;
            v23 = v76;
            NtfsAcquireExclusiveFcb(a1, v76, (__int64)v83, 1);
            *(_BYTE *)(v6 + 1608) = 0;
          }
        }
        *(_QWORD *)(v23 + 280) = &v70;
        v70 = 0;
        if ( !*(_DWORD *)(*(_QWORD *)(v22 + 168) + 8LL) )
          NtfsPurgeFileRecordCache(a1);
        LOBYTE(v27) = 1;
        v26 = NtfsDeleteInternalAttributeStream(a1, v22, v27, 0LL);
        v73 = v26;
        if ( !v70 )
          goto LABEL_59;
        v23 = 0LL;
        v76 = 0LL;
        if ( v22 == *(_QWORD *)(v6 + 72) )
          *(_QWORD *)(v6 + 1640) = 0LL;
LABEL_60:
        if ( v26 )
        {
          if ( v22 == *(_QWORD *)(v6 + 48) )
          {
            *(_QWORD *)(v6 + 48) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(v6 + 56) )
          {
            *(_QWORD *)(v6 + 56) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(v6 + 64) )
          {
            *(_QWORD *)(v6 + 64) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(v6 + 184) )
          {
            *(_QWORD *)(v6 + 184) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(v6 + 80) )
          {
            *(_QWORD *)(v6 + 80) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(v6 + 128) )
          {
            *(_QWORD *)(v6 + 128) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(v6 + 32) )
          {
            *(_QWORD *)(v6 + 32) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(v6 + 72) )
          {
            *(_QWORD *)(v6 + 72) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(v6 + 88) )
          {
            *(_QWORD *)(v6 + 88) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(v6 + 136) )
          {
            *(_QWORD *)(v6 + 136) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(v6 + 200) )
          {
            *(_QWORD *)(v6 + 200) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(v6 + 112) )
          {
            *(_QWORD *)(v6 + 112) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(v6 + 120) )
          {
            *(_QWORD *)(v6 + 120) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(v6 + 104) )
          {
            *(_QWORD *)(v6 + 104) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(v6 + 96) )
          {
            *(_QWORD *)(v6 + 96) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(v6 + 40) )
          {
            *(_QWORD *)(v6 + 40) = 0LL;
          }
          else if ( v22 == *(_QWORD *)(v6 + 192) )
          {
            *(_QWORD *)(v6 + 192) = 0LL;
          }
          v22 = 0LL;
          v83 = 0LL;
        }
      }
      NtfsAcquireExclusiveFcb(a1, v23, v22, 1);
      *(_QWORD *)(v22 + 264) = 0LL;
      *(_QWORD *)(v23 + 280) = &v70;
      v70 = 0;
      NtfsDecrementCloseCounts(a1, v22, 0, 1, 0, 0, 0LL);
      if ( v70 )
      {
        v23 = 0LL;
        v76 = 0LL;
        goto LABEL_60;
      }
LABEL_59:
      NtfsReleaseFcb(a1, v23);
      *(_QWORD *)(v23 + 280) = 0LL;
      goto LABEL_60;
    }
    ExReleaseResourceLite(v18);
LABEL_33:
    ;
  }
  while ( v85 );
  *(_QWORD *)(v6 + 32) = 0LL;
  if ( *(_QWORD *)(v6 + 8344) != v6 + 8344 || *(_QWORD *)(v6 + 8376) != v6 + 8376 )
  {
    LOBYTE(v19) = 1;
    NtfsFspCloseInternal(v6, v19, 0LL);
  }
  v20 = *(unsigned int *)(v6 + 4904);
  if ( *(_DWORD *)(v6 + 252) == (_DWORD)v20 && *(_QWORD *)(v6 + 208) && (*(_DWORD *)(v6 + 536) & 8) == 0 )
  {
    KeInitializeEvent(&UninitializeEvent.Event, SynchronizationEvent, 0);
    v21 = a4;
    if ( a4 )
    {
      v52 = *(SECTION_OBJECT_POINTERS **)(*(_QWORD *)(v6 + 208) + 40LL);
      if ( v52 )
        CcFlushCache(v52, 0LL, 0, &IoStatus);
    }
    CcUninitializeCacheMap(*(PFILE_OBJECT *)(v6 + 208), &NtfsLarge0, &UninitializeEvent);
    KeWaitForSingleObject(&UninitializeEvent.Event, Executive, 0, 0, 0LL);
    *(_DWORD *)(v6 + 536) |= 8u;
    ObfDereferenceObject(*(PVOID *)(v6 + 208));
  }
  else
  {
    v21 = a4;
  }
  v80 = (char *)(v6 + 4);
  if ( (*(_DWORD *)(v6 + 4) & 0x8010000) == 0x10000 )
  {
    v84 = *(_DWORD *)(a1 + 16);
    v74 = 0;
    NtfsDeviceIoControl(a1, *(_QWORD *)(v6 + 216), 477188LL, 0LL, &v74, 1, 0LL, 0, 0LL);
    _InterlockedAnd((volatile signed __int32 *)(v6 + 4), 0xFFFEFFFF);
  }
  if ( a3 && (*(_DWORD *)(v6 + 4) & 0x800) == 0 )
    NtfsPerformDismountOnVcbNonpaged(v20, v6, v92);
  if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    v81 = 0LL;
    v82 = 0LL;
    v19 = *(_QWORD *)(v6 + 240);
    if ( v19 )
    {
      v61 = *(_WORD *)(v19 + 6);
      if ( v61 > 0x40u || (v61 & 1) != 0 )
        v61 = 0;
      LOWORD(v81) = v61;
      if ( v61 )
      {
        WORD1(v81) = v61;
        v82 = v19 + 32;
      }
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qqZZ(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x12u,
        (__int64)&WPP_92b8ec2642fb37263899c8a497ae538a_Traceguids,
        a1,
        v6,
        &v81,
        v6 + 7856);
    }
  }
  if ( (dword_1C00841F0 & 0x4000000) != 0 && v72 && !v21 )
  {
    v71 = 0;
    v53 = 0;
    v54 = 0LL;
    v55 = *(_QWORD *)(v6 + 240);
    if ( v55 )
    {
      v56 = *(_WORD *)(v55 + 6);
      if ( v56 > 0x40u || (v56 & 1) != 0 )
        v57 = 0;
      else
        v57 = *(_WORD *)(v55 + 6);
      v53 = v57 >> 1;
      v54 = v55 + 32;
    }
    if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 80)) != 0LL
      || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v55, v19)) != 0LL )
    {
      v96 = *ActivityIdThread;
      v95 = (const GUID *)&v96;
    }
    else
    {
      v95 = 0LL;
    }
    NtfsFillVcbVolumeGuid(a1);
    NtfsRepairGetVolumeId(a1, v6, 0, (unsigned int)&v86, (__int64)&v71);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
    {
      v59 = *(_WORD *)(v6 + 7856) >> 1;
      v69 = v54;
      LOWORD(v68) = v53;
      v67 = P;
      LOWORD(v66) = v86 >> 1;
      v65 = v6 + 7792;
      v64 = *(_QWORD *)(v6 + 7864);
      LOWORD(Timeout) = v59;
      McTemplateK0phzr1jhzr4hzr6(v6 + 7792, &DISMOUNT_COMPLETE, v95, v6, Timeout, v64, v6 + 7792, v66, P, v68, v54);
    }
    if ( v71 )
      ExFreePoolWithTag(P, 0);
  }
}
