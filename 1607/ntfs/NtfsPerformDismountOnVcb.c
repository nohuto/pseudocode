/*
 * XREFs of NtfsPerformDismountOnVcb @ 0x1C02002A8
 * Callers:
 *     NtfsUnlockVolumeInternal @ 0x1C003B8F4 (NtfsUnlockVolumeInternal.c)
 *     NtfsVerifyVolumeRequest @ 0x1C003B9D0 (NtfsVerifyVolumeRequest.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 *     NtfsDismountVolume @ 0x1C0194B98 (NtfsDismountVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C019836C (NtfsLockVolumeInternal.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C01AA5B8 (NtfsPerformSurpriseRemoval.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsGetNextChildScb @ 0x1C000516C (NtfsGetNextChildScb.c)
 *     NtfsClearCancelRoutine @ 0x1C00068D0 (NtfsClearCancelRoutine.c)
 *     NtfsIncrementCloseCounts @ 0x1C0007058 (NtfsIncrementCloseCounts.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000E0B0 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C000E9B0 (NtfsDecrementCloseCounts.c)
 *     NtfsDecrementCleanupCounts @ 0x1C000EAB0 (NtfsDecrementCleanupCounts.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     NtfsWakeupDeallocatedClustersWaiters @ 0x1C001A584 (NtfsWakeupDeallocatedClustersWaiters.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_q @ 0x1C00355C0 (WPP_SF_q.c)
 *     Template_phzr1jhzr4hzr6 @ 0x1C003BC98 (Template_phzr1jhzr4hzr6.c)
 *     WPP_SF_qqZZ @ 0x1C003C454 (WPP_SF_qqZZ.c)
 *     NtfsPerformDismountOnVcbNonpaged @ 0x1C004FDC0 (NtfsPerformDismountOnVcbNonpaged.c)
 *     NtfsCheckpointVolume @ 0x1C00AE8B8 (NtfsCheckpointVolume.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CA370 (NtfsCommitCurrentTransaction.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F8D40 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsDeviceIoControl @ 0x1C00FD418 (NtfsDeviceIoControl.c)
 *     NtfsFspCloseInternal @ 0x1C010A3CC (NtfsFspCloseInternal.c)
 *     NtfsGetNextFcbTableEntry @ 0x1C011BA3C (NtfsGetNextFcbTableEntry.c)
 *     NtfsRepairGetVolumeId @ 0x1C011F3F0 (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C011F5A8 (NtfsFillVcbVolumeGuid.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C01468AC (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C018A250 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 *     NtfsStopLogFile @ 0x1C01A9548 (NtfsStopLogFile.c)
 *     NtOfsCloseAttributeSafe @ 0x1C01FFD4C (NtOfsCloseAttributeSafe.c)
 *     NtOfsCloseIndexSafe @ 0x1C01FFD78 (NtOfsCloseIndexSafe.c)
 *     NtfsCloseCorruptLog @ 0x1C01FFDD8 (NtfsCloseCorruptLog.c)
 */

void __fastcall NtfsPerformDismountOnVcb(unsigned int *Context1, __int64 a2, char a3, char a4, __int64 a5)
{
  unsigned __int64 v5; // rbp
  char v6; // r14
  struct _FAST_MUTEX *v9; // r14
  _DWORD *v10; // rax
  void *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // r13
  __int64 *v16; // rax
  __int64 *v17; // r14
  __int64 *v18; // rcx
  __int64 **v19; // rax
  __int64 v20; // r14
  __int64 v21; // r14
  __int64 v22; // rdx
  _QWORD *v23; // rcx
  _IRP *v24; // r14
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rdx
  void *v29; // rcx
  _QWORD *v30; // r12
  __int64 v31; // r13
  _QWORD *NextFcbTableEntry; // rax
  struct _FAST_MUTEX *v33; // rcx
  __int64 v34; // r14
  _QWORD *NextChildScb; // rax
  __int64 v36; // rax
  char v37; // r12
  _QWORD *v38; // r8
  _QWORD *v39; // rcx
  _QWORD *v40; // rax
  __int64 v41; // rdx
  _QWORD *v42; // rcx
  __int64 *v43; // rax
  __int64 v44; // rcx
  __int64 **v45; // rdx
  PDEVICE_OBJECT v46; // rcx
  char *v47; // r8
  char *v48; // r12
  char **v49; // rdx
  void **v50; // rax
  __int64 v51; // rcx
  char v52; // r14
  SECTION_OBJECT_POINTERS *v53; // rcx
  PDEVICE_OBJECT v54; // rcx
  __int64 v55; // rdx
  unsigned __int16 v56; // ax
  unsigned __int64 v57; // r14
  __int64 v58; // r12
  __int64 v59; // rcx
  unsigned __int16 v60; // ax
  unsigned __int64 v61; // r14
  _OWORD *ActivityIdThread; // rax
  __int64 v63; // r9
  signed __int32 v64[8]; // [rsp+0h] [rbp-A0h] BYREF
  char v65; // [rsp+A0h] [rbp+0h] BYREF

  v5 = (unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL;
  v6 = a4;
  *(_QWORD *)(v5 + 48) = Context1;
  *(_QWORD *)(v5 + 8) = a2;
  *(_QWORD *)(v5 + 128) = a5;
  *(_QWORD *)(v5 + 64) = 0LL;
  *(_BYTE *)(v5 + 2) = *(_BYTE *)(a2 + 4) & 1;
  if ( (*(_DWORD *)(a2 + 6508) & 2) != 0 )
  {
    v9 = (struct _FAST_MUTEX *)(a2 + 6328);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6328));
    if ( *(_DWORD *)(a2 + 6504) )
    {
      v10 = TxfSearchAddTxfFcbCleanupList(*((_QWORD *)Context1 + 13), 0LL, 5, 0, 1);
      v10[4] |= 0x100000u;
      ExReleaseFastMutexUnsafe(v9);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC00000D8, 2294876LL);
      NtfsRaiseStatusInternal((__int64)Context1, -1073741608, 0, 0, 2294876LL);
    }
    ExReleaseFastMutexUnsafe(v9);
    v6 = a4;
  }
  v11 = *(void **)(a2 + 7992);
  if ( v11 )
  {
    IoUnregisterPlugPlayNotification(v11);
    *(_QWORD *)(a2 + 7992) = 0LL;
  }
  if ( *(_QWORD *)(a2 + 8344) != a2 + 8344 || *(_QWORD *)(a2 + 8376) != a2 + 8376 )
    NtfsFspCloseInternal(a2, 1, 0);
  NtfsCommitCurrentTransaction((__int64)Context1);
  if ( v6 )
  {
    v12 = *(_QWORD *)(a2 + 128);
    if ( v12 )
    {
      NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(v12 + 168), *(_QWORD *)(a2 + 128), 4);
      NtfsDecrementCloseCounts((int)Context1, *(_QWORD *)(a2 + 128), 0, 1, 0, 0, (char *)(v5 + 5));
      *(_QWORD *)(a2 + 128) = 0LL;
    }
  }
  *(_BYTE *)(a2 + 5577) = 1;
  if ( !Context1[4] && (*(_DWORD *)(a2 + 4) & 0x18001000) == 0x10001000 )
    NtfsCheckpointVolume(Context1, a2, 1, 1, 0, 5, NtfsLarge0.QuadPart);
  NtOfsCloseIndexSafe((__int64)Context1, (__int64 *)(a2 + 160));
  NtOfsCloseIndexSafe((__int64)Context1, (__int64 *)(a2 + 152));
  NtOfsCloseIndexSafe((__int64)Context1, (__int64 *)(a2 + 144));
  NtOfsCloseIndexSafe((__int64)Context1, (__int64 *)(a2 + 136));
  NtOfsCloseIndexSafe((__int64)Context1, (__int64 *)(a2 + 112));
  NtOfsCloseIndexSafe((__int64)Context1, (__int64 *)(a2 + 120));
  v13 = *(_QWORD *)(a2 + 104);
  if ( v13 )
  {
    NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(v13 + 168), *(_QWORD *)(a2 + 104), 4);
    NtfsDecrementCloseCounts((int)Context1, *(_QWORD *)(a2 + 104), 0, 1, 0, 1, 0LL);
  }
  v14 = *(_QWORD *)(a2 + 80);
  if ( v14 )
  {
    NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(v14 + 168), *(_QWORD *)(a2 + 80), 4);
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
  v15 = *(_QWORD *)(a2 + 40);
  if ( v15 )
  {
    NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(v15 + 168), *(_QWORD *)(a2 + 40), 4);
    FsRtlAcquireHeaderMutex(v15 + 104, v15 + 144);
    v16 = (__int64 *)(v15 + 552);
    v17 = *(__int64 **)(v15 + 552);
    while ( v17 != v16 )
    {
      *(_QWORD *)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = *v17;
      if ( NtfsClearCancelRoutine(v17[6]) )
      {
        if ( (*((_DWORD *)v17 + 17) & 1) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v15 + 196));
          v18 = (__int64 *)*v17;
          v19 = (__int64 **)v17[1];
          if ( *(__int64 **)(*v17 + 8) != v17 || *v19 != v17 )
            __fastfail(3u);
          *v19 = v18;
          v18[1] = (__int64)v19;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 2295058LL);
          NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)v17[6], -1073741202, v17[6] != 0, 0);
          if ( Context1 && *((_QWORD *)Context1 + 9) == v17[6] )
            *((_QWORD *)Context1 + 9) = 0LL;
          v17[6] = 0LL;
          ExFreePoolWithTag(v17, 0);
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 2295068LL);
          *((_DWORD *)v17 + 16) = -1073741202;
          KeSetEvent((PRKEVENT)v17 + 1, 0, 0);
        }
      }
      v17 = *(__int64 **)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50);
      v16 = (__int64 *)(v15 + 552);
    }
    FsRtlReleaseHeaderMutex(v15 + 104, v15 + 144);
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 544));
  *(_QWORD *)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = *(_QWORD *)(a2 + 1976);
  while ( 1 )
  {
    v20 = *(_QWORD *)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
    if ( v20 == a2 + 1976 )
      break;
    v21 = v20 - 168;
    *(_QWORD *)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = v21;
    *(_QWORD *)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = **(_QWORD **)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                       + 0x20);
    if ( NtfsClearCancelRoutine(v21) )
    {
      v22 = *(_QWORD *)(v21 + 168);
      v23 = *(_QWORD **)(v21 + 176);
      if ( *(_QWORD *)(v22 + 8) != v21 + 168 || *v23 != v21 + 168 )
        __fastfail(3u);
      *v23 = v22;
      *(_QWORD *)(v22 + 8) = v23;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 2295111LL);
      v24 = *(_IRP **)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70);
      NtfsExtendedCompleteRequestInternal(0LL, v24, -1073741202, v24 != 0LL, 0);
      if ( Context1 && *((_IRP **)Context1 + 9) == v24 )
        *((_QWORD *)Context1 + 9) = 0LL;
    }
  }
  _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFF7FFFF);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 544));
  NtOfsCloseAttributeSafe((int)Context1, *(_QWORD *)(a2 + 40));
  v25 = *(_QWORD *)(a2 + 5712);
  if ( v25 )
  {
    NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(v25 + 168), *(_QWORD *)(a2 + 5712), 4);
    NtfsDeleteInternalAttributeStream(v26, *(_QWORD *)(a2 + 5712), 1);
    NtfsDecrementCleanupCounts(v27, *(unsigned __int16 **)(a2 + 5712), 0LL, 0, 0);
    NtfsDecrementCloseCounts((int)Context1, *(_QWORD *)(a2 + 5712), 0, 1, 0, 1, 0LL);
    NtfsReleaseFcb((__int64)Context1, *(_QWORD *)(*(_QWORD *)(a2 + 5712) + 168LL));
    *(_QWORD *)(a2 + 5712) = 0LL;
  }
  NtfsCloseCorruptLog((__int64)Context1, (__int64 *)(a2 + 176));
  NtfsCloseCorruptLog((__int64)Context1, (__int64 *)(a2 + 168));
  v29 = *(void **)(a2 + 4656);
  if ( v29 )
  {
    ExFreePoolWithTag(v29, 0);
    *(_QWORD *)(a2 + 4656) = 0LL;
  }
  NtfsStopLogFile(a2, v28);
  if ( (*(_DWORD *)(a2 + 4) & 1) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFFFFE);
    _InterlockedOr(v64, 0);
    NtfsUpdateCorruptionHandlingVolumeSetting((__int64)Context1, a2);
  }
  *(_QWORD *)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) = 0LL;
  v30 = *(_QWORD **)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
  do
  {
    v31 = (__int64)v30;
    *(_QWORD *)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v30;
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 624));
    NextFcbTableEntry = NtfsGetNextFcbTableEntry(a2, (PVOID *)(v5 + 120));
    v30 = NextFcbTableEntry;
    *(_QWORD *)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = NextFcbTableEntry;
    if ( NextFcbTableEntry )
      ++*((_DWORD *)NextFcbTableEntry + 7);
    v33 = (struct _FAST_MUTEX *)(a2 + 624);
    if ( !v31 )
    {
      KeReleaseGuardedMutex(v33);
      continue;
    }
    --*(_DWORD *)(v31 + 28);
    KeReleaseGuardedMutex(v33);
    v34 = 0LL;
    *(_QWORD *)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = 0LL;
    while ( v31 )
    {
      NextChildScb = NtfsGetNextChildScb(v31, v34, 1);
      v34 = (__int64)NextChildScb;
      *(_QWORD *)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = NextChildScb;
      if ( !NextChildScb )
        break;
      v36 = NextChildScb[33];
      if ( v36 )
      {
        v37 = 1;
        *(_BYTE *)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL) + 3) = 1;
        if ( v34 == *(_QWORD *)(a2 + 184) || v34 == *(_QWORD *)(a2 + 88) )
        {
          NtfsAcquireExclusiveFcb((__int64)Context1, v31, v34, 1);
          *(_QWORD *)(v34 + 264) = 0LL;
          *(_QWORD *)(v31 + 272) = v5;
          *(_BYTE *)v5 = 0;
          NtfsDecrementCloseCounts((int)Context1, v34, 0, 1, 0, 0, 0LL);
          if ( !*(_BYTE *)v5 )
            goto LABEL_137;
          v31 = 0LL;
          *(_QWORD *)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0LL;
        }
        else if ( v36 == *(_QWORD *)(a2 + 208) )
        {
          NtfsDecrementCloseCounts((int)Context1, *(_QWORD *)(a2 + 64), 0, 1, 0, 1, 0LL);
          *(_QWORD *)(v34 + 264) = 0LL;
        }
        else
        {
          if ( v34 == *(_QWORD *)(a2 + 40) )
          {
            ExAcquireFastMutex((PFAST_MUTEX)(a2 + 2008));
            v38 = (_QWORD *)(a2 + 1992);
            v39 = *(_QWORD **)(a2 + 1992);
            v40 = v39;
            *(_QWORD *)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v39;
            while ( v39 != v38 )
            {
              v41 = *v40;
              v42 = (_QWORD *)v40[1];
              if ( *(_QWORD **)(*v40 + 8LL) != v40 || (_QWORD *)*v42 != v40 )
                __fastfail(3u);
              *v42 = v41;
              *(_QWORD *)(v41 + 8) = v42;
              *v40 = 0LL;
              v43 = v40 - 2;
              v44 = *v43;
              if ( *v43 )
              {
                v45 = (__int64 **)v43[1];
                if ( *(__int64 **)(v44 + 8) != v43 || *v45 != v43 )
                  __fastfail(3u);
                *v45 = (__int64 *)v44;
                *(_QWORD *)(v44 + 8) = v45;
              }
              v39 = (_QWORD *)*v38;
              v40 = (_QWORD *)*v38;
              *(_QWORD *)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = *v38;
            }
            ExReleaseFastMutex((PFAST_MUTEX)(a2 + 2008));
          }
          NtfsAcquireExclusiveFcb((__int64)Context1, v31, v34, 1);
          if ( v34 == *(_QWORD *)(a2 + 72) )
          {
            v47 = (char *)(a2 + 1624);
            v48 = *(char **)(a2 + 1624);
            if ( *(_QWORD *)(a2 + 1496) )
            {
              *(_QWORD *)(a2 + 5424) = 0x7FFFFFFFFFFFFFFFLL;
              *(_QWORD *)(a2 + 5432) = 0LL;
              *(_QWORD *)(a2 + 1496) = 0LL;
            }
            v46 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (!Context1 || (Context1[3] & 0x100000) == 0) )
            {
              WPP_SF_q(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0xBu,
                (__int64)&WPP_aa7e7382cfbe3c5d4d83c8696b5da30a_Traceguids,
                a2);
              goto LABEL_95;
            }
            while ( v48 != v47 )
            {
              v49 = *(char ***)v48;
              *(_QWORD *)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = *(_QWORD *)v48;
              if ( (*((_DWORD *)v48 + 14) & 1) != 0 )
              {
                if ( v46 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)v46 + 11) & 0x100000) != 0
                  && *((_BYTE *)v46 + 41) >= 4u
                  && (!Context1 || (Context1[3] & 0x100000) == 0) )
                {
                  WPP_SF_q(*((_QWORD *)v46 + 3), 0xCu, (__int64)&WPP_aa7e7382cfbe3c5d4d83c8696b5da30a_Traceguids, a2);
                  v47 = (char *)(a2 + 1624);
                }
                break;
              }
              v50 = (void **)*((_QWORD *)v48 + 1);
              if ( v49[1] != v48 || *v50 != v48 )
                __fastfail(3u);
              *v50 = v49;
              v49[1] = (char *)v50;
              *(_QWORD *)(a2 + 304) -= *((_QWORD *)v48 + 6);
              if ( (*((_DWORD *)v48 + 14) & 2) == 0 )
              {
                FsRtlUninitializeBaseMcb((PBASE_MCB)(v48 + 16));
                *((_DWORD *)v48 + 14) |= 2u;
              }
              if ( v48 != (char *)(a2 + 1704) && v48 != (char *)(a2 + 1640) )
                ExFreeToNPagedLookasideList(&NtfsDeallocatedClustersLookasideList, v48);
              v48 = *(char **)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50);
LABEL_95:
              v47 = (char *)(a2 + 1624);
              v46 = WPP_GLOBAL_Control;
            }
            if ( *(char **)v47 != v47 )
            {
              NtfsIncrementCloseCounts(v34, 1, 1);
              *(_DWORD *)(v34 + 496) |= 0x8000000u;
              NtfsWakeupDeallocatedClustersWaiters(a2, 0LL);
              NtfsReleaseFcb((__int64)Context1, v31);
              NtfsMarkUnusedContextPreTrimProcessing((__int64)Context1);
              KeInitializeEvent((PRKEVENT)(a2 + 1568), SynchronizationEvent, 0);
              _InterlockedAdd((volatile signed __int32 *)(a2 + 1556), 1u);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 1552), 0) )
              {
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (!Context1 || (Context1[3] & 0x100000) == 0) )
                {
                  WPP_SF_q(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    0xDu,
                    (__int64)&WPP_aa7e7382cfbe3c5d4d83c8696b5da30a_Traceguids,
                    a2);
                }
                KeWaitForSingleObject((PVOID)(a2 + 1568), Executive, 0, 0, 0LL);
              }
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (!Context1 || (Context1[3] & 0x100000) == 0) )
              {
                WPP_SF_q(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0xEu,
                  (__int64)&WPP_aa7e7382cfbe3c5d4d83c8696b5da30a_Traceguids,
                  a2);
              }
              *(_BYTE *)(a2 + 1560) = 1;
              v34 = *(_QWORD *)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38);
              v31 = *(_QWORD *)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
              NtfsAcquireExclusiveFcb((__int64)Context1, v31, v34, 1);
              *(_BYTE *)(a2 + 1560) = 0;
            }
          }
          *(_QWORD *)(v31 + 272) = v5;
          *(_BYTE *)v5 = 0;
          if ( !*(_DWORD *)(*(_QWORD *)(v34 + 168) + 8LL) )
            NtfsPurgeFileRecordCache((__int64)Context1);
          v37 = NtfsDeleteInternalAttributeStream((__int64)v46, v34, 1);
          *(_BYTE *)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL) + 3) = v37;
          if ( !*(_BYTE *)v5 )
          {
LABEL_137:
            NtfsReleaseFcb((__int64)Context1, v31);
            *(_QWORD *)(v31 + 272) = 0LL;
            goto LABEL_138;
          }
          v31 = 0LL;
          *(_QWORD *)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0LL;
          if ( v34 == *(_QWORD *)(a2 + 72) )
            *(_QWORD *)(a2 + 1592) = 0LL;
        }
LABEL_138:
        if ( v37 )
        {
          if ( v34 == *(_QWORD *)(a2 + 48) )
          {
            *(_QWORD *)(a2 + 48) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 56) )
          {
            *(_QWORD *)(a2 + 56) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 64) )
          {
            *(_QWORD *)(a2 + 64) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 184) )
          {
            *(_QWORD *)(a2 + 184) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 80) )
          {
            *(_QWORD *)(a2 + 80) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 128) )
          {
            *(_QWORD *)(a2 + 128) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 32) )
          {
            *(_QWORD *)(a2 + 32) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 72) )
          {
            *(_QWORD *)(a2 + 72) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 88) )
          {
            *(_QWORD *)(a2 + 88) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 136) )
          {
            *(_QWORD *)(a2 + 136) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 200) )
          {
            *(_QWORD *)(a2 + 200) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 112) )
          {
            *(_QWORD *)(a2 + 112) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 120) )
          {
            *(_QWORD *)(a2 + 120) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 104) )
          {
            *(_QWORD *)(a2 + 104) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 96) )
          {
            *(_QWORD *)(a2 + 96) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 40) )
          {
            *(_QWORD *)(a2 + 40) = 0LL;
          }
          else if ( v34 == *(_QWORD *)(a2 + 192) )
          {
            *(_QWORD *)(a2 + 192) = 0LL;
          }
          v34 = 0LL;
          *(_QWORD *)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = 0LL;
        }
      }
    }
    v30 = *(_QWORD **)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
  }
  while ( v30 );
  *(_QWORD *)(a2 + 32) = 0LL;
  if ( *(_QWORD *)(a2 + 8344) != a2 + 8344 || *(_QWORD *)(a2 + 8376) != a2 + 8376 )
    NtfsFspCloseInternal(a2, 1, 0);
  v51 = *(unsigned int *)(a2 + 4856);
  if ( *(_DWORD *)(a2 + 252) == (_DWORD)v51 && *(_QWORD *)(a2 + 208) && (*(_DWORD *)(a2 + 536) & 8) == 0 )
  {
    KeInitializeEvent((PRKEVENT)(v5 + 152), SynchronizationEvent, 0);
    v52 = a4;
    if ( a4 )
    {
      v53 = *(SECTION_OBJECT_POINTERS **)(*(_QWORD *)(a2 + 208) + 40LL);
      if ( v53 )
        CcFlushCache(v53, 0LL, 0, (PIO_STATUS_BLOCK)(v5 + 176));
    }
    CcUninitializeCacheMap(*(PFILE_OBJECT *)(a2 + 208), &NtfsLarge0, (PCACHE_UNINITIALIZE_EVENT)(v5 + 144));
    KeWaitForSingleObject((PVOID)(v5 + 152), Executive, 0, 0, 0LL);
    *(_DWORD *)(a2 + 536) |= 8u;
    ObfDereferenceObject(*(PVOID *)(a2 + 208));
  }
  else
  {
    v52 = a4;
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x8010000) == 0x10000 )
  {
    *(_DWORD *)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = Context1[4];
    *(_BYTE *)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = 0;
    NtfsDeviceIoControl(
      (__int64)Context1,
      *(_DEVICE_OBJECT **)(a2 + 216),
      0x74804u,
      0,
      (PVOID)(v5 + 4),
      1u,
      0LL,
      0,
      0LL);
    _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFEFFFF);
  }
  if ( a3 && (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
    NtfsPerformDismountOnVcbNonpaged(v51, a2, *(_QWORD **)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80));
  v54 = WPP_GLOBAL_Control;
  if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!Context1 || (Context1[3] & 0x100000) == 0) )
  {
    *(_WORD *)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0;
    *(_QWORD *)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL) + 0x12) = 0LL;
    *(_DWORD *)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1A) = 0;
    *(_WORD *)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1E) = 0;
    v55 = *(_QWORD *)(a2 + 240);
    if ( v55 )
    {
      v56 = *(_WORD *)(v55 + 6);
      if ( v56 > 0x40u || (v56 & 1) != 0 )
        v56 = 0;
      *(_WORD *)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v56;
      if ( v56 )
      {
        *(_WORD *)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL) + 0x12) = v56;
        *(_QWORD *)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v55 + 32;
      }
    }
    if ( v54 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)v54 + 11) & 0x8000000) != 0
      && *((_BYTE *)v54 + 41) >= 4u
      && (!Context1 || (Context1[3] & 0x100000) == 0) )
    {
      WPP_SF_qqZZ(
        *((_QWORD *)v54 + 3),
        0xFu,
        (__int64)&WPP_aa7e7382cfbe3c5d4d83c8696b5da30a_Traceguids,
        Context1,
        a2,
        v5 + 16,
        a2 + 7856);
    }
  }
  if ( (dword_1C0078E70 & 0x4000000) != 0 && *(_BYTE *)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL) + 2) && !v52 )
  {
    *(_BYTE *)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 0;
    LOWORD(v57) = 0;
    v58 = 0LL;
    v59 = *(_QWORD *)(a2 + 240);
    if ( v59 )
    {
      v60 = *(_WORD *)(v59 + 6);
      if ( v60 > 0x40u || (v61 = v60, (v60 & 1) != 0) )
        v61 = 0LL;
      v57 = v61 >> 1;
      v58 = v59 + 32;
    }
    if ( Context1 && (ActivityIdThread = (_OWORD *)*((_QWORD *)Context1 + 10)) != 0LL
      || (ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v59)) != 0LL )
    {
      *(_OWORD *)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8) = *ActivityIdThread;
      *(_QWORD *)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) = ((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                           + 200;
    }
    else
    {
      *(_QWORD *)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) = 0LL;
    }
    NtfsFillVcbVolumeGuid((__int64)Context1);
    NtfsRepairGetVolumeId((__int64)Context1, a2, 0, v5 + 88, (_BYTE *)(v5 + 1));
    if ( (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
      Template_phzr1jhzr4hzr6(
        a2 + 7808,
        &DISMOUNT_COMPLETE,
        *(const GUID **)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0),
        v63,
        *(_WORD *)(a2 + 7856) >> 1,
        *(_QWORD *)(a2 + 7864),
        a2 + 7808,
        *(_WORD *)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) >> 1,
        *(_QWORD *)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60),
        v57,
        v58);
    if ( *(_BYTE *)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL) + 1) )
      ExFreePoolWithTag(*(PVOID *)(((unsigned __int64)&v65 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60), 0);
  }
}
