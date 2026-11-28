/*
 * XREFs of NtfsPerformDismountOnVcb @ 0x1C0158D04
 * Callers:
 *     NtfsUnlockVolumeInternal @ 0x1C003E92C (NtfsUnlockVolumeInternal.c)
 *     NtfsVerifyVolumeRequest @ 0x1C003EA0C (NtfsVerifyVolumeRequest.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 *     NtfsDismountVolume @ 0x1C01B37FC (NtfsDismountVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C01B708C (NtfsLockVolumeInternal.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C01C8C2C (NtfsPerformSurpriseRemoval.c)
 * Callees:
 *     NtfsWakeupDeallocatedClustersWaiters @ 0x1C00039C0 (NtfsWakeupDeallocatedClustersWaiters.c)
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsClearCancelRoutine @ 0x1C0007CC8 (NtfsClearCancelRoutine.c)
 *     NtfsDecrementCloseCounts @ 0x1C0009100 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000A5F0 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsGetNextChildScb @ 0x1C0013508 (NtfsGetNextChildScb.c)
 *     NtfsIncrementCloseCounts @ 0x1C0013AB0 (NtfsIncrementCloseCounts.c)
 *     NtfsDecrementCleanupCounts @ 0x1C0018820 (NtfsDecrementCleanupCounts.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsPerformDismountOnVcbNonpaged @ 0x1C00294FC (NtfsPerformDismountOnVcbNonpaged.c)
 *     Template_phzr1jhzr4hzr6 @ 0x1C00295CC (Template_phzr1jhzr4hzr6.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_q @ 0x1C003901C (WPP_SF_q.c)
 *     WPP_SF_qqZZ @ 0x1C003F40C (WPP_SF_qqZZ.c)
 *     NtfsDeviceIoControl @ 0x1C00A8B8C (NtfsDeviceIoControl.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00AEC08 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CB3E0 (NtfsCommitCurrentTransaction.c)
 *     NtfsCheckpointVolume @ 0x1C00D2024 (NtfsCheckpointVolume.c)
 *     NtfsFspCloseInternal @ 0x1C010D664 (NtfsFspCloseInternal.c)
 *     NtfsRepairGetVolumeId @ 0x1C011E034 (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C012360C (NtfsFillVcbVolumeGuid.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C013D2C4 (TxfSearchAddTxfFcbCleanupList.c)
 *     NtOfsCloseIndexSafe @ 0x1C0159B5C (NtOfsCloseIndexSafe.c)
 *     NtfsCloseCorruptLog @ 0x1C0159B8C (NtfsCloseCorruptLog.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C0159BC0 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 *     NtfsStopLogFile @ 0x1C0159C9C (NtfsStopLogFile.c)
 *     NtOfsCloseAttributeSafe @ 0x1C0159CD4 (NtOfsCloseAttributeSafe.c)
 */

void __fastcall NtfsPerformDismountOnVcb(_QWORD *Context1, __int64 a2, char a3, char a4, _QWORD *a5)
{
  char v5; // r14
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
  __int64 v19; // rcx
  char v20; // r14
  __int64 v21; // r8
  __int64 v22; // r8
  struct _KEVENT *v23; // rax
  struct _KEVENT *v24; // r14
  __int64 v25; // r9
  _LIST_ENTRY *v26; // rcx
  _LIST_ENTRY *Flink; // rax
  _IRP *v28; // rdx
  _IRP *v29; // r14
  __int64 v30; // r9
  _IRP **v31; // rdx
  _IRP **v32; // rcx
  _IRP *v33; // r14
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r14
  __int64 v38; // r13
  _QWORD *NextChildScb; // rax
  __int64 v40; // rax
  char v41; // r12
  _QWORD *v42; // r8
  _QWORD *v43; // rcx
  _QWORD *v44; // rax
  __int64 v45; // rdx
  _QWORD *v46; // rcx
  __int64 *v47; // rax
  __int64 v48; // rcx
  __int64 **v49; // rdx
  PDEVICE_OBJECT v50; // rcx
  char *v51; // r8
  char *v52; // r12
  char **v53; // rdx
  void **v54; // rax
  __int64 v55; // r8
  __int64 v56; // r8
  SECTION_OBJECT_POINTERS *v57; // rcx
  _DWORD *v58; // rax
  __int64 v59; // rdx
  unsigned __int16 v60; // ax
  unsigned __int64 v61; // r14
  __int64 v62; // r12
  __int64 v63; // rcx
  unsigned __int16 v64; // ax
  unsigned __int64 v65; // r14
  __int128 *ActivityIdThread; // rax
  __int16 v67; // r8
  signed __int32 v68[8]; // [rsp+0h] [rbp-178h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-158h]
  int v70[2]; // [rsp+28h] [rbp-150h]
  __int64 v71; // [rsp+30h] [rbp-148h]
  __int64 v72; // [rsp+38h] [rbp-140h]
  PVOID v73; // [rsp+40h] [rbp-138h]
  __int64 v74; // [rsp+48h] [rbp-130h]
  __int64 v75; // [rsp+50h] [rbp-128h]
  char v76; // [rsp+60h] [rbp-118h] BYREF
  char v77; // [rsp+61h] [rbp-117h] BYREF
  char v78; // [rsp+62h] [rbp-116h]
  char v79; // [rsp+63h] [rbp-115h]
  char v80; // [rsp+64h] [rbp-114h] BYREF
  char v81[3]; // [rsp+65h] [rbp-113h] BYREF
  __int64 v82; // [rsp+68h] [rbp-110h]
  __int64 v83; // [rsp+70h] [rbp-108h]
  _QWORD *v84; // [rsp+78h] [rbp-100h]
  _QWORD *v85; // [rsp+80h] [rbp-F8h]
  __int64 v86; // [rsp+88h] [rbp-F0h] BYREF
  __int64 v87; // [rsp+90h] [rbp-E8h]
  _QWORD *v88; // [rsp+98h] [rbp-E0h]
  int v89; // [rsp+A0h] [rbp-D8h]
  __int64 v90; // [rsp+A8h] [rbp-D0h]
  struct _KEVENT *v91; // [rsp+B0h] [rbp-C8h]
  unsigned __int16 v92; // [rsp+B8h] [rbp-C0h] BYREF
  PVOID P; // [rsp+C0h] [rbp-B8h]
  _IRP *v94; // [rsp+D0h] [rbp-A8h]
  PVOID RestartKey; // [rsp+D8h] [rbp-A0h] BYREF
  _QWORD *v96; // [rsp+E0h] [rbp-98h]
  _CACHE_UNINITIALIZE_EVENT UninitializeEvent; // [rsp+F0h] [rbp-88h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+110h] [rbp-68h] BYREF
  const GUID *v99; // [rsp+120h] [rbp-58h]
  __int128 v100; // [rsp+128h] [rbp-50h] BYREF

  v5 = a4;
  v85 = Context1;
  v83 = a2;
  v96 = a5;
  v90 = 0LL;
  v78 = *(_BYTE *)(a2 + 4) & 1;
  if ( (*(_DWORD *)(a2 + 6556) & 2) != 0 )
  {
    v8 = (struct _FAST_MUTEX *)(a2 + 6376);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6376));
    if ( *(_DWORD *)(a2 + 6552) )
    {
      v58 = TxfSearchAddTxfFcbCleanupList(Context1[13], 0LL, 5, 0, 1);
      v58[4] |= 0x100000u;
      ExReleaseFastMutexUnsafe(v8);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC00000D8, 2294876LL);
      NtfsRaiseStatusInternal((__int64)Context1, -1073741608, 0, 0, 2294876LL);
    }
    ExReleaseFastMutexUnsafe(v8);
    v5 = a4;
  }
  v9 = *(void **)(a2 + 8056);
  if ( v9 )
  {
    IoUnregisterPlugPlayNotification(v9);
    *(_QWORD *)(a2 + 8056) = 0LL;
  }
  if ( *(_QWORD *)(a2 + 8408) != a2 + 8408 || *(_QWORD *)(a2 + 8440) != a2 + 8440 )
    NtfsFspCloseInternal(a2, 1, 0);
  NtfsCommitCurrentTransaction((__int64)Context1);
  if ( v5 )
  {
    v10 = *(_QWORD *)(a2 + 128);
    if ( v10 )
    {
      NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(v10 + 168), *(_QWORD *)(a2 + 128), 4);
      NtfsDecrementCloseCounts((int)Context1, *(_QWORD *)(a2 + 128), 0, 1, 0, 0, v81);
      *(_QWORD *)(a2 + 128) = 0LL;
    }
  }
  *(_BYTE *)(a2 + 5625) = 1;
  if ( !*((_DWORD *)Context1 + 4) && (*(_DWORD *)(a2 + 4) & 0x18001000) == 0x10001000 )
    NtfsCheckpointVolume((unsigned int *)Context1, a2, 1, 1, 0, 5, NtfsLarge0.QuadPart);
  NtOfsCloseIndexSafe(Context1, a2 + 160);
  NtOfsCloseIndexSafe(Context1, a2 + 152);
  NtOfsCloseIndexSafe(Context1, a2 + 144);
  NtOfsCloseIndexSafe(Context1, a2 + 136);
  NtOfsCloseIndexSafe(Context1, a2 + 112);
  NtOfsCloseIndexSafe(Context1, a2 + 120);
  v11 = *(_QWORD *)(a2 + 104);
  if ( v11 )
  {
    NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(v11 + 168), *(_QWORD *)(a2 + 104), 4);
    NtfsDecrementCloseCounts((int)Context1, *(_QWORD *)(a2 + 104), 0, 1, 0, 1, 0LL);
  }
  v12 = *(_QWORD *)(a2 + 80);
  if ( v12 )
  {
    NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(v12 + 168), *(_QWORD *)(a2 + 80), 4);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 80) + 168LL) + 280LL) = &v76;
    v76 = 0;
    NtfsDecrementCloseCounts((int)Context1, *(_QWORD *)(a2 + 80), 0, 1, 0, 1, 0LL);
    if ( !v76 )
    {
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 80) + 168LL) + 280LL) = 0LL;
      NtfsReleaseFcb((__int64)Context1, *(_QWORD *)(*(_QWORD *)(a2 + 80) + 168LL), v21);
    }
    *(_QWORD *)(a2 + 80) = 0LL;
  }
  v13 = *(_QWORD *)(a2 + 40);
  if ( v13 )
  {
    NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(v13 + 168), *(_QWORD *)(a2 + 40), 4);
    FsRtlAcquireHeaderMutex(v13 + 104, v13 + 144, v22);
    v23 = (struct _KEVENT *)(v13 + 552);
    v24 = *(struct _KEVENT **)(v13 + 552);
    while ( v24 != v23 )
    {
      v91 = *(struct _KEVENT **)&v24->Header.Lock;
      if ( NtfsClearCancelRoutine(*(_QWORD *)&v24[2].Header.Lock) )
      {
        if ( (HIDWORD(v24[2].Header.WaitListHead.Blink) & 1) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v13 + 196));
          v26 = *(_LIST_ENTRY **)&v24->Header.Lock;
          Flink = v24->Header.WaitListHead.Flink;
          if ( *(struct _KEVENT **)(*(_QWORD *)&v24->Header.Lock + 8LL) != v24 || (struct _KEVENT *)Flink->Flink != v24 )
            __fastfail(3u);
          Flink->Flink = v26;
          v26->Blink = Flink;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 2295058LL);
          v28 = *(_IRP **)&v24[2].Header.Lock;
          LOBYTE(v25) = v28 != 0LL;
          NtfsExtendedCompleteRequestInternal(0LL, v28, -1073741202, v25, 0);
          if ( Context1 && Context1[9] == *(_QWORD *)&v24[2].Header.Lock )
            Context1[9] = 0LL;
          *(_QWORD *)&v24[2].Header.Lock = 0LL;
          ExFreePoolWithTag(v24, 0);
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 2295068LL);
          LODWORD(v24[2].Header.WaitListHead.Blink) = -1073741202;
          KeSetEvent(v24 + 1, 0, 0);
        }
      }
      v24 = v91;
      v23 = (struct _KEVENT *)(v13 + 552);
    }
    FsRtlReleaseHeaderMutex(v13 + 104, v13 + 144);
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 544));
  v84 = *(_QWORD **)(a2 + 2024);
  while ( v84 != (_QWORD *)(a2 + 2024) )
  {
    v29 = (_IRP *)(v84 - 21);
    v94 = v29;
    v84 = (_QWORD *)*v84;
    if ( NtfsClearCancelRoutine((__int64)v29) )
    {
      v31 = (_IRP **)*((_QWORD *)v29 + 21);
      v32 = (_IRP **)*((_QWORD *)v29 + 22);
      if ( v31[1] != (_IRP *)((char *)v29 + 168) || *v32 != (_IRP *)((char *)v29 + 168) )
        __fastfail(3u);
      *v32 = (_IRP *)v31;
      v31[1] = (_IRP *)v32;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 2295111LL);
      v33 = v94;
      LOBYTE(v30) = v94 != 0LL;
      NtfsExtendedCompleteRequestInternal(0LL, v94, -1073741202, v30, 0);
      if ( Context1 && (_IRP *)Context1[9] == v33 )
        Context1[9] = 0LL;
    }
  }
  _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFF7FFFF);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 544));
  NtOfsCloseAttributeSafe(Context1, *(_QWORD *)(a2 + 40));
  v14 = *(_QWORD *)(a2 + 5760);
  if ( v14 )
  {
    NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(v14 + 168), *(_QWORD *)(a2 + 5760), 4);
    NtfsDeleteInternalAttributeStream(v34, *(_QWORD *)(a2 + 5760), 1, 0);
    NtfsDecrementCleanupCounts(v35, *(_QWORD *)(a2 + 5760), 0LL, 0, 0);
    NtfsDecrementCloseCounts((int)Context1, *(_QWORD *)(a2 + 5760), 0, 1, 0, 1, 0LL);
    NtfsReleaseFcb((__int64)Context1, *(_QWORD *)(*(_QWORD *)(a2 + 5760) + 168LL), v36);
    *(_QWORD *)(a2 + 5760) = 0LL;
  }
  NtfsCloseCorruptLog(Context1, a2 + 176);
  NtfsCloseCorruptLog(Context1, a2 + 168);
  v15 = *(void **)(a2 + 4704);
  if ( v15 )
  {
    ExFreePoolWithTag(v15, 0);
    *(_QWORD *)(a2 + 4704) = 0LL;
  }
  NtfsStopLogFile(a2);
  if ( (*(_DWORD *)(a2 + 4) & 1) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFFFFE);
    _InterlockedOr(v68, 0);
    NtfsUpdateCorruptionHandlingVolumeSetting(Context1, a2, 0LL);
  }
  RestartKey = 0LL;
  do
  {
    v16 = v90;
    v82 = v90;
    ExAcquireResourceSharedLite((PERESOURCE)(a2 + 624), 1u);
    v17 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(a2 + 1408), &RestartKey);
    if ( v17 )
      v17 = (PVOID)*((_QWORD *)v17 + 1);
    v90 = (__int64)v17;
    if ( v17 )
    {
      _InterlockedAdd((volatile signed __int32 *)v17 + 7, 1u);
      v16 = v82;
    }
    v18 = (struct _ERESOURCE *)(a2 + 624);
    if ( v16 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v16 + 28));
      ExReleaseResourceLite(v18);
      v37 = 0LL;
      v88 = 0LL;
      v38 = v82;
      while ( 1 )
      {
        do
        {
          if ( !v38 )
            goto LABEL_33;
          NextChildScb = NtfsGetNextChildScb(v38, v37, 1);
          v37 = (__int64)NextChildScb;
          v88 = NextChildScb;
          if ( !NextChildScb )
            goto LABEL_33;
          v40 = NextChildScb[33];
        }
        while ( !v40 );
        v41 = 1;
        v79 = 1;
        if ( v37 == *(_QWORD *)(a2 + 184) || v37 == *(_QWORD *)(a2 + 88) )
        {
          NtfsAcquireExclusiveFcb((__int64)Context1, v38, v37, 1);
          *(_QWORD *)(v37 + 264) = 0LL;
          *(_QWORD *)(v38 + 280) = &v76;
          v76 = 0;
          NtfsDecrementCloseCounts((int)Context1, v37, 0, 1, 0, 0, 0LL);
          if ( !v76 )
            goto LABEL_146;
          v38 = 0LL;
          v82 = 0LL;
        }
        else if ( v40 == *(_QWORD *)(a2 + 208) )
        {
          NtfsDecrementCloseCounts((int)Context1, *(_QWORD *)(a2 + 64), 0, 1, 0, 1, 0LL);
          *(_QWORD *)(v37 + 264) = 0LL;
        }
        else
        {
          if ( v37 == *(_QWORD *)(a2 + 40) )
          {
            ExAcquireFastMutex((PFAST_MUTEX)(a2 + 2056));
            v42 = (_QWORD *)(a2 + 2040);
            v43 = *(_QWORD **)(a2 + 2040);
            v44 = v43;
            v84 = v43;
            while ( v43 != v42 )
            {
              v45 = *v44;
              v46 = (_QWORD *)v44[1];
              if ( *(_QWORD **)(*v44 + 8LL) != v44 || (_QWORD *)*v46 != v44 )
                __fastfail(3u);
              *v46 = v45;
              *(_QWORD *)(v45 + 8) = v46;
              *v44 = 0LL;
              v47 = v44 - 2;
              v48 = *v47;
              if ( *v47 )
              {
                v49 = (__int64 **)v47[1];
                if ( *(__int64 **)(v48 + 8) != v47 || *v49 != v47 )
                  __fastfail(3u);
                *v49 = (__int64 *)v48;
                *(_QWORD *)(v48 + 8) = v49;
              }
              v43 = (_QWORD *)*v42;
              v44 = (_QWORD *)*v42;
              v84 = (_QWORD *)*v42;
            }
            ExReleaseFastMutex((PFAST_MUTEX)(a2 + 2056));
          }
          NtfsAcquireExclusiveFcb((__int64)Context1, v38, v37, 1);
          if ( v37 == *(_QWORD *)(a2 + 72) )
          {
            v51 = (char *)(a2 + 1672);
            v52 = *(char **)(a2 + 1672);
            if ( *(_QWORD *)(a2 + 1544) )
            {
              *(_QWORD *)(a2 + 5472) = 0x7FFFFFFFFFFFFFFFLL;
              *(_QWORD *)(a2 + 5480) = 0LL;
              *(_QWORD *)(a2 + 1544) = 0LL;
            }
            v50 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (!Context1 || (*((_DWORD *)Context1 + 3) & 0x100000) == 0) )
            {
              WPP_SF_q(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0xBu,
                (__int64)&WPP_514c972aff2235895db6cb996d8c5253_Traceguids,
                a2);
              goto LABEL_105;
            }
            while ( v52 != v51 )
            {
              v53 = *(char ***)v52;
              v91 = *(struct _KEVENT **)v52;
              if ( (*((_DWORD *)v52 + 14) & 1) != 0 )
              {
                if ( v50 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)v50 + 11) & 0x100000) != 0
                  && *((_BYTE *)v50 + 41) >= 4u
                  && (!Context1 || (*((_DWORD *)Context1 + 3) & 0x100000) == 0) )
                {
                  WPP_SF_q(*((_QWORD *)v50 + 3), 0xCu, (__int64)&WPP_514c972aff2235895db6cb996d8c5253_Traceguids, a2);
                  v51 = (char *)(a2 + 1672);
                }
                break;
              }
              v54 = (void **)*((_QWORD *)v52 + 1);
              if ( v53[1] != v52 || *v54 != v52 )
                __fastfail(3u);
              *v54 = v53;
              v53[1] = (char *)v54;
              *(_QWORD *)(a2 + 304) -= *((_QWORD *)v52 + 6);
              if ( (*((_DWORD *)v52 + 14) & 2) == 0 )
              {
                FsRtlUninitializeBaseMcb((PBASE_MCB)(v52 + 16));
                *((_DWORD *)v52 + 14) |= 2u;
              }
              if ( v52 != (char *)(a2 + 1752) && v52 != (char *)(a2 + 1688) )
                ExFreeToNPagedLookasideList(&NtfsDeallocatedClustersLookasideList, v52);
              v52 = (char *)v91;
LABEL_105:
              v51 = (char *)(a2 + 1672);
              v50 = WPP_GLOBAL_Control;
            }
            if ( *(char **)v51 != v51 )
            {
              NtfsIncrementCloseCounts(v37, 1, 1);
              *(_DWORD *)(v37 + 496) |= 0x8000000u;
              NtfsWakeupDeallocatedClustersWaiters(a2, 0LL);
              NtfsReleaseFcb((__int64)Context1, v38, v55);
              NtfsMarkUnusedContextPreTrimProcessing((__int64)Context1);
              KeInitializeEvent((PRKEVENT)(a2 + 1616), SynchronizationEvent, 0);
              _InterlockedAdd((volatile signed __int32 *)(a2 + 1604), 1u);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 1600), 0) )
              {
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (!Context1 || (*((_DWORD *)Context1 + 3) & 0x100000) == 0) )
                {
                  WPP_SF_q(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    0xDu,
                    (__int64)&WPP_514c972aff2235895db6cb996d8c5253_Traceguids,
                    a2);
                }
                KeWaitForSingleObject((PVOID)(a2 + 1616), Executive, 0, 0, 0LL);
              }
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (!Context1 || (*((_DWORD *)Context1 + 3) & 0x100000) == 0) )
              {
                WPP_SF_q(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0xEu,
                  (__int64)&WPP_514c972aff2235895db6cb996d8c5253_Traceguids,
                  a2);
              }
              *(_BYTE *)(a2 + 1608) = 1;
              v37 = (__int64)v88;
              v38 = v82;
              NtfsAcquireExclusiveFcb((__int64)Context1, v82, (__int64)v88, 1);
              *(_BYTE *)(a2 + 1608) = 0;
            }
          }
          *(_QWORD *)(v38 + 280) = &v76;
          v76 = 0;
          if ( !*(_DWORD *)(*(_QWORD *)(v37 + 168) + 8LL) )
            NtfsPurgeFileRecordCache((__int64)Context1);
          v41 = NtfsDeleteInternalAttributeStream((__int64)v50, v37, 1, 0);
          v79 = v41;
          if ( !v76 )
          {
LABEL_146:
            NtfsReleaseFcb((__int64)Context1, v38, v56);
            *(_QWORD *)(v38 + 280) = 0LL;
            goto LABEL_147;
          }
          v38 = 0LL;
          v82 = 0LL;
          if ( v37 == *(_QWORD *)(a2 + 72) )
            *(_QWORD *)(a2 + 1640) = 0LL;
        }
LABEL_147:
        if ( v41 )
        {
          if ( v37 == *(_QWORD *)(a2 + 48) )
          {
            *(_QWORD *)(a2 + 48) = 0LL;
          }
          else if ( v37 == *(_QWORD *)(a2 + 56) )
          {
            *(_QWORD *)(a2 + 56) = 0LL;
          }
          else if ( v37 == *(_QWORD *)(a2 + 64) )
          {
            *(_QWORD *)(a2 + 64) = 0LL;
          }
          else if ( v37 == *(_QWORD *)(a2 + 184) )
          {
            *(_QWORD *)(a2 + 184) = 0LL;
          }
          else if ( v37 == *(_QWORD *)(a2 + 80) )
          {
            *(_QWORD *)(a2 + 80) = 0LL;
          }
          else if ( v37 == *(_QWORD *)(a2 + 128) )
          {
            *(_QWORD *)(a2 + 128) = 0LL;
          }
          else if ( v37 == *(_QWORD *)(a2 + 32) )
          {
            *(_QWORD *)(a2 + 32) = 0LL;
          }
          else if ( v37 == *(_QWORD *)(a2 + 72) )
          {
            *(_QWORD *)(a2 + 72) = 0LL;
          }
          else if ( v37 == *(_QWORD *)(a2 + 88) )
          {
            *(_QWORD *)(a2 + 88) = 0LL;
          }
          else if ( v37 == *(_QWORD *)(a2 + 136) )
          {
            *(_QWORD *)(a2 + 136) = 0LL;
          }
          else if ( v37 == *(_QWORD *)(a2 + 200) )
          {
            *(_QWORD *)(a2 + 200) = 0LL;
          }
          else if ( v37 == *(_QWORD *)(a2 + 112) )
          {
            *(_QWORD *)(a2 + 112) = 0LL;
          }
          else if ( v37 == *(_QWORD *)(a2 + 120) )
          {
            *(_QWORD *)(a2 + 120) = 0LL;
          }
          else if ( v37 == *(_QWORD *)(a2 + 104) )
          {
            *(_QWORD *)(a2 + 104) = 0LL;
          }
          else if ( v37 == *(_QWORD *)(a2 + 96) )
          {
            *(_QWORD *)(a2 + 96) = 0LL;
          }
          else if ( v37 == *(_QWORD *)(a2 + 40) )
          {
            *(_QWORD *)(a2 + 40) = 0LL;
          }
          else if ( v37 == *(_QWORD *)(a2 + 192) )
          {
            *(_QWORD *)(a2 + 192) = 0LL;
          }
          v37 = 0LL;
          v88 = 0LL;
        }
      }
    }
    ExReleaseResourceLite(v18);
LABEL_33:
    ;
  }
  while ( v90 );
  *(_QWORD *)(a2 + 32) = 0LL;
  if ( *(_QWORD *)(a2 + 8408) != a2 + 8408 || *(_QWORD *)(a2 + 8440) != a2 + 8440 )
    NtfsFspCloseInternal(a2, 1, 0);
  v19 = *(unsigned int *)(a2 + 4904);
  if ( *(_DWORD *)(a2 + 252) == (_DWORD)v19 && *(_QWORD *)(a2 + 208) && (*(_DWORD *)(a2 + 536) & 8) == 0 )
  {
    KeInitializeEvent(&UninitializeEvent.Event, SynchronizationEvent, 0);
    v20 = a4;
    if ( a4 )
    {
      v57 = *(SECTION_OBJECT_POINTERS **)(*(_QWORD *)(a2 + 208) + 40LL);
      if ( v57 )
        CcFlushCache(v57, 0LL, 0, &IoStatus);
    }
    CcUninitializeCacheMap(*(PFILE_OBJECT *)(a2 + 208), &NtfsLarge0, &UninitializeEvent);
    KeWaitForSingleObject(&UninitializeEvent.Event, Executive, 0, 0, 0LL);
    *(_DWORD *)(a2 + 536) |= 8u;
    ObfDereferenceObject(*(PVOID *)(a2 + 208));
  }
  else
  {
    v20 = a4;
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x8010000) == 0x10000 )
  {
    v89 = *((_DWORD *)Context1 + 4);
    v80 = 0;
    NtfsDeviceIoControl((__int64)Context1, *(_DEVICE_OBJECT **)(a2 + 216), 0x74804u, 0, &v80, 1u, 0LL, 0, 0LL);
    _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFEFFFF);
  }
  if ( a3 && (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
    NtfsPerformDismountOnVcbNonpaged(v19, a2, v96);
  if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!Context1 || (*((_DWORD *)Context1 + 3) & 0x100000) == 0) )
  {
    v86 = 0LL;
    v87 = 0LL;
    v59 = *(_QWORD *)(a2 + 240);
    if ( v59 )
    {
      v60 = *(_WORD *)(v59 + 6);
      if ( v60 > 0x40u || (v60 & 1) != 0 )
        v60 = 0;
      LOWORD(v86) = v60;
      if ( v60 )
      {
        WORD1(v86) = v60;
        v87 = v59 + 32;
      }
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!Context1 || (*((_DWORD *)Context1 + 3) & 0x100000) == 0) )
    {
      WPP_SF_qqZZ(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xFu,
        (__int64)&WPP_514c972aff2235895db6cb996d8c5253_Traceguids,
        Context1,
        a2,
        &v86,
        a2 + 7920);
    }
  }
  if ( (dword_1C007F1D0 & 0x4000000) != 0 && v78 && !v20 )
  {
    v77 = 0;
    LOWORD(v61) = 0;
    v62 = 0LL;
    v63 = *(_QWORD *)(a2 + 240);
    if ( v63 )
    {
      v64 = *(_WORD *)(v63 + 6);
      if ( v64 > 0x40u || (v65 = v64, (v64 & 1) != 0) )
        v65 = 0LL;
      v61 = v65 >> 1;
      v62 = v63 + 32;
    }
    if ( Context1 && (ActivityIdThread = (__int128 *)Context1[10]) != 0LL
      || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v63)) != 0LL )
    {
      v100 = *ActivityIdThread;
      v99 = (const GUID *)&v100;
    }
    else
    {
      v99 = 0LL;
    }
    NtfsFillVcbVolumeGuid((__int64)Context1);
    NtfsRepairGetVolumeId((__int64)Context1, a2, 0, (__int64)&v92, &v77);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
    {
      v67 = *(_WORD *)(a2 + 7920) >> 1;
      v75 = v62;
      LOWORD(v74) = v61;
      v73 = P;
      LOWORD(v72) = v92 >> 1;
      v71 = a2 + 7856;
      *(_QWORD *)v70 = *(_QWORD *)(a2 + 7928);
      LOWORD(Timeout) = v67;
      Template_phzr1jhzr4hzr6(
        a2 + 7856,
        &DISMOUNT_COMPLETE,
        v99,
        a2,
        Timeout,
        *(_QWORD *)v70,
        a2 + 7856,
        v72,
        P,
        v74,
        v62);
    }
    if ( v77 )
      ExFreePoolWithTag(P, 0);
  }
}
