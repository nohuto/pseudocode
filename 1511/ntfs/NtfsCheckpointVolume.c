/*
 * XREFs of NtfsCheckpointVolume @ 0x1C00ABC20
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00254D4 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00982A0 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsDefragFileInternal @ 0x1C00A10DC (NtfsDefragFileInternal.c)
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C013E4D0 (NtfsPerformDismountOnVcb.c)
 *     NtfsCheckpointForLogFileFullCallout @ 0x1C0149C20 (NtfsCheckpointForLogFileFullCallout.c)
 *     NtfsCleanLogFileMetadata @ 0x1C01AD1B0 (NtfsCleanLogFileMetadata.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C01C5464 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0001DF0 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireResourceShared @ 0x1C0001E64 (NtfsAcquireResourceShared.c)
 *     NtfsQueryLogFileUsage @ 0x1C00054F0 (NtfsQueryLogFileUsage.c)
 *     NtfsCalculateNamedBytes @ 0x1C000A8B0 (NtfsCalculateNamedBytes.c)
 *     InitializeNewTable @ 0x1C000A90C (InitializeNewTable.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000FB20 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C001B1A0 (NtfsAllocateRestartTableIndex.c)
 *     NtfsFreeAttributeEntry @ 0x1C001E588 (NtfsFreeAttributeEntry.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001E66C (NtfsFreeRestartTableIndex.c)
 *     NtfsFlushDiskCache @ 0x1C001F9F0 (NtfsFlushDiskCache.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_q @ 0x1C0037D2C (WPP_SF_q.c)
 *     Template_pq @ 0x1C00381AC (Template_pq.c)
 *     WPP_SF_qD @ 0x1C00386CC (WPP_SF_qD.c)
 *     WPP_SF_qq @ 0x1C0038718 (WPP_SF_qq.c)
 *     Template_phh @ 0x1C003E04C (Template_phh.c)
 *     WPP_SF_qdd @ 0x1C003E0C8 (WPP_SF_qdd.c)
 *     NtfsTrimUsnJournal @ 0x1C0096E54 (NtfsTrimUsnJournal.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0097420 (NtfsAcquireScbForLazyWrite.c)
 *     LfsWriteRestartArea @ 0x1C009F828 (LfsWriteRestartArea.c)
 *     LfsSetDurableLsn @ 0x1C00A2B4C (LfsSetDurableLsn.c)
 *     LfsQueryLogFileInformation @ 0x1C00A2C60 (LfsQueryLogFileInformation.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     LfsQueryLastLsn @ 0x1C00ABB64 (LfsQueryLastLsn.c)
 *     NtfsGetFirstRestartTable @ 0x1C00ADA88 (NtfsGetFirstRestartTable.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00ADACC (NtfsFreeRecentlyDeallocated.c)
 *     NtfsGetNextRestartTable @ 0x1C00AE4BC (NtfsGetNextRestartTable.c)
 *     NtfsFreeRestartTable @ 0x1C00AE4F8 (NtfsFreeRestartTable.c)
 *     NtfsInitializeRestartTable @ 0x1C00AE548 (NtfsInitializeRestartTable.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00C9F10 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 *     LfsWrite @ 0x1C00D63E0 (LfsWrite.c)
 *     NtfsFlushVolume @ 0x1C00DAEA0 (NtfsFlushVolume.c)
 *     LfsResetUndoTotal @ 0x1C01001B8 (LfsResetUndoTotal.c)
 *     NtfsReleaseScbFromLazyWrite @ 0x1C0101A20 (NtfsReleaseScbFromLazyWrite.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0104F90 (NtfsAcquireExclusiveVcb.c)
 *     NtfsUpdateOatVersion @ 0x1C0107430 (NtfsUpdateOatVersion.c)
 *     NtfsAcquireAllFiles @ 0x1C0132080 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C01323DC (NtfsReleaseAllFiles.c)
 *     NtfsFlushLsnStreams @ 0x1C013C94C (NtfsFlushLsnStreams.c)
 *     LfsGetActiveLsnRange @ 0x1C014924C (LfsGetActiveLsnRange.c)
 */

void __fastcall NtfsCheckpointVolume(
        unsigned int *Context1,
        __int64 a2,
        char a3,
        char a4,
        char a5,
        char a6,
        __int64 a7)
{
  unsigned __int64 v7; // rbp
  DWORD LowPart; // eax
  struct _FAST_MUTEX *v12; // rdi
  signed __int64 v13; // rax
  char v14; // si
  PDEVICE_OBJECT v15; // rcx
  _OWORD *ActivityIdThread; // rax
  unsigned __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // edx
  __int64 v20; // rdx
  int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // r14d
  PVOID v24; // rax
  _DWORD *v25; // rdx
  __int64 v26; // r14
  char v27; // al
  __int64 v28; // rax
  _WORD *v29; // r9
  __int64 v30; // rdx
  unsigned __int16 *v31; // r9
  __int64 v32; // r8
  unsigned __int16 *v33; // rdx
  int v34; // r14d
  unsigned __int16 *v35; // rdx
  __int64 v36; // r9
  unsigned __int16 *v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rdx
  __int64 LastLsn; // rdi
  __int64 v43; // rax
  __int64 v44; // rax
  char v45; // r14
  _QWORD *v46; // rax
  __int64 v47; // rcx
  struct _ERESOURCE *v48; // rcx
  __int64 FirstRestartTable; // rax
  unsigned __int16 *v50; // rax
  __int64 v51; // rcx
  __int64 v52; // rsi
  void *v53; // rcx
  unsigned __int16 *v54; // rdx
  __int64 v55; // r14
  unsigned __int16 *v56; // r8
  __int64 v57; // rdx
  __int64 v58; // r8
  __int64 v59; // rax
  __int64 v60; // r9
  int v61; // edx
  char v62; // r10
  __int64 v63; // rcx
  __int64 v64; // rdx
  __int64 v65; // r8
  unsigned int v66; // eax
  _QWORD *v67; // r9
  __int64 v68; // r8
  char v69; // al
  __int64 v70; // rsi
  __int64 v71; // rax
  __int64 v72; // rax
  __int64 v73; // rdi
  __int64 v74; // rdi
  unsigned __int16 *v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // rax
  ULONG v78; // esi
  char v79; // r14
  __int64 v80; // rcx
  PVOID PoolWithTag; // rax
  char v82; // si
  int v83; // r8d
  _QWORD *v84; // rcx
  unsigned int v85; // esi
  __int64 v86; // rax
  __int64 v87; // r9
  __int64 v88; // rax
  unsigned __int16 v89; // r8
  unsigned int v90; // ecx
  unsigned int RestartTableIndex; // edi
  int v92; // r9d
  __int64 i; // rsi
  _QWORD *v94; // rcx
  __int64 v95; // rdx
  _QWORD *v96; // rax
  __int64 v97; // r14
  void *v98; // rcx
  PDEVICE_OBJECT v99; // rcx
  __int64 v100; // rcx
  __int64 NextRestartTable; // rsi
  unsigned __int16 *v102; // rdx
  unsigned int v103; // eax
  void *v104; // rcx
  unsigned int v105; // eax
  void *v106; // rcx
  char v107; // di
  __int64 v108; // rdi
  KPRIORITY v109; // eax
  int v110; // ecx
  int v111; // esi
  int v112; // r14d
  int v113; // r9d
  const EVENT_DESCRIPTOR *v114; // rdx
  const EVENT_DESCRIPTOR *v115; // rdx
  PLARGE_INTEGER Timeout; // [rsp+A8h] [rbp-90h]
  PLONGLONG v117; // [rsp+B0h] [rbp-88h]
  char v118; // [rsp+138h] [rbp+0h] BYREF

  v7 = (unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL;
  *(_QWORD *)(v7 + 120) = Context1;
  *(_QWORD *)(v7 + 104) = a2;
  *(_QWORD *)(v7 + 80) = 0LL;
  *(_QWORD *)(v7 + 216) = 0LL;
  *(_QWORD *)(v7 + 96) = 0LL;
  *(_QWORD *)(v7 + 64) = 0LL;
  LowPart = NtfsLarge0.LowPart;
  *(LARGE_INTEGER *)(v7 + 128) = NtfsLarge0;
  *(_QWORD *)(v7 + 112) = 0LL;
  *(_DWORD *)(v7 + 40) = 0;
  *(_BYTE *)(v7 + 6) = 0;
  *(_BYTE *)v7 = 0;
  *(_BYTE *)(v7 + 1) = 0;
  *(_BYTE *)(v7 + 5) = 0;
  LOBYTE(LowPart) = 0;
  *(_DWORD *)(v7 + 72) = LowPart;
  *(_BYTE *)(v7 + 12) = 0;
  *(_BYTE *)(v7 + 2) = 0;
  *(_BYTE *)(v7 + 3) = 0;
  *(_WORD *)(v7 + 8) = 0;
  *(_DWORD *)(v7 + 36) = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
    return;
  if ( a3 )
    goto LABEL_31;
  v12 = (struct _FAST_MUTEX *)(a2 + 536);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 536));
  while ( (*(_DWORD *)(a2 + 528) & 0x12) != 0 )
  {
    v111 = *(_DWORD *)(a2 + 528) & 2;
    KeReleaseGuardedMutex(v12);
    if ( !a4 )
      return;
    v112 = KeWaitForSingleObject((PVOID)(a2 + 592), Executive, 0, 0, 0LL);
    if ( v112 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, v112, 1443403);
      NtfsRaiseStatusInternal((__int64)Context1, v112, 0, 0, 1443403LL);
    }
    KeAcquireGuardedMutex(v12);
    if ( v111 && (*(_DWORD *)(a2 + 528) & 4) != 0 )
      a7 = 0LL;
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x1000) == 0
    || (a6 & 0xC) == 0 && a4 && a7 != *(_QWORD *)(a2 + 832) && (*(_DWORD *)(a2 + 528) & 0x24) != 0 )
  {
    goto LABEL_361;
  }
  if ( (Context1[3] & 0x200) != 0 )
  {
    v13 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 7408), 0LL);
    if ( v13 )
    {
      if ( (Context1[3] & 0x400) != 0 && v13 <= MEMORY[0xFFFFF78000000320] )
        goto LABEL_12;
LABEL_361:
      KeReleaseGuardedMutex(v12);
      return;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (Context1[3] & 0x100000) == 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_ec28f9caf7c237a7753caaddb12ce773_Traceguids, a2);
    }
  }
LABEL_12:
  *(_DWORD *)(a2 + 528) |= 0x12u;
  *(_QWORD *)(a2 + 5400) = KeGetCurrentThread();
  Context1[3] |= 4u;
  KeClearEvent((PRKEVENT)(a2 + 592));
  KeReleaseGuardedMutex(v12);
  if ( NtfsLWWaitLogThreshold )
  {
    if ( !a4 && (Context1[3] & 0x200) != 0 )
    {
      NtfsQueryLogFileUsage(*(_QWORD *)(a2 + 216), (_WORD *)(v7 + 8));
      *(_BYTE *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 3) = 1;
      if ( *(unsigned __int16 *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 8) >= (unsigned int)NtfsLWWaitLogThreshold )
      {
        ++*(_DWORD *)(a2 + 4828);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (Context1[3] & 0x100000) == 0 )
        {
          LODWORD(v117) = *(_DWORD *)(a2 + 4828);
          WPP_SF_qdd(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
        *(_BYTE *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a2 + 2176));
        _InterlockedAdd((volatile signed __int32 *)(a2 + 264), 1u);
        if ( *(_BYTE *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 4) )
        {
          ExReleaseResourceLite((PERESOURCE)(a2 + 2176));
          NtfsAcquireSharedVcb((__int64)Context1, a2, 0);
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 840), 1u);
        *(_BYTE *)v7 = 1;
        LOBYTE(v113) = 1;
        NtfsFlushLsnStreams((_DWORD)Context1, a2, 0, v113, (unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL);
        if ( *(_BYTE *)v7 )
        {
          ExReleaseResourceLite((PERESOURCE)(a2 + 840));
          *(_BYTE *)v7 = 0;
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (Context1[3] & 0x100000) == 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xDu,
            (__int64)&WPP_ec28f9caf7c237a7753caaddb12ce773_Traceguids,
            a2);
        }
        if ( *(_BYTE *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 4) )
        {
          ExReleaseResourceLite((PERESOURCE)(a2 + 2176));
          NtfsAcquireExclusiveVcb(Context1, a2, 0LL);
        }
        _InterlockedDecrement((volatile signed __int32 *)(a2 + 264));
        if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
        {
          NtfsReleaseCheckpointSynchronization((__int64)Context1, a2, 19);
          return;
        }
      }
    }
  }
  v14 = a4;
  if ( a4 )
  {
    v109 = KeSetPriorityThread(KeGetCurrentThread(), 16);
    *(_DWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = v109;
    v110 = (unsigned __int8)*(_DWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
    if ( v109 != 16 )
      v110 = 1;
    *(_DWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v110;
    *(_BYTE *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = v110;
LABEL_31:
    v14 = a4;
  }
  memset((void *)(v7 + 848), 0, 0x70uLL);
  memset((void *)(v7 + 592), 0, 0xE0uLL);
  if ( a3 )
  {
    if ( v14 )
    {
      *(_DWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 1;
      if ( (a6 & 4) != 0 )
      {
        v19 = 3;
        if ( (a6 & 8) != 0 )
          v19 = 11;
        *(_DWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v19;
        if ( (dword_1C0073F50 & 0x1000) != 0 )
          *(_DWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v19 | 4;
      }
    }
  }
  v15 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!Context1 || (Context1[3] & 0x100000) == 0) )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, (__int64)&WPP_ec28f9caf7c237a7753caaddb12ce773_Traceguids, a2);
  }
  if ( Context1 && (ActivityIdThread = (_OWORD *)*((_QWORD *)Context1 + 10)) != 0LL
    || (ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v15)) != 0LL )
  {
    *(_OWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x338) = *ActivityIdThread;
    v17 = v7 + 824;
    *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x330) = ((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                           + 824;
  }
  else
  {
    v17 = 0LL;
    *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x330) = 0LL;
  }
  *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x118) = IoSetActivityIdThread(v17);
  v18 = (unsigned int)Microsoft_Windows_NtfsEnableBits;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x1800) != 0 )
  {
    if ( !*(_BYTE *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 3) )
    {
      NtfsQueryLogFileUsage(*(_QWORD *)(a2 + 216), (_WORD *)(v7 + 8));
      v18 = (unsigned int)Microsoft_Windows_NtfsEnableBits;
    }
    if ( a4 )
    {
      if ( (v18 & 0x1000) == 0 )
        goto LABEL_38;
      v114 = (const EVENT_DESCRIPTOR *)&NTFS_CLEAN_CHECKPOINT_START;
    }
    else
    {
      if ( (v18 & 0x800) == 0 )
        goto LABEL_38;
      v114 = (const EVENT_DESCRIPTOR *)&NTFS_PERIODIC_CHECKPOINT_START;
    }
    LOWORD(v117) = *(_WORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
    LOWORD(Timeout) = *((_WORD *)Context1 + 176);
    Template_phh(
      v18,
      v114,
      *(const GUID **)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x330),
      a2,
      Timeout,
      (_DWORD)v117);
  }
LABEL_38:
  *(_DWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = 0;
  v20 = *(_QWORD *)(a2 + 40);
  if ( v20 )
  {
    NtfsAcquireResourceShared(v18, v20, 1u);
    ExAcquireFastMutex((PFAST_MUTEX)(a2 + 2000));
    v46 = (_QWORD *)(a2 + 1984);
    if ( (_QWORD *)*v46 == v46 )
      *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x110) = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 32LL);
    else
      *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x110) = *(_QWORD *)(*(_QWORD *)(*v46 - 24LL)
                                                                                         + 256LL);
    ExReleaseFastMutex((PFAST_MUTEX)(a2 + 2000));
    v47 = *(_QWORD *)(a2 + 40);
    if ( *(_WORD *)v47 == 1794 )
      v48 = (struct _ERESOURCE *)(*(_QWORD *)(v47 + 96) + 64LL);
    else
      v48 = *(struct _ERESOURCE **)(v47 + 8);
    ExReleaseResourceLite(v48);
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1072), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1176), 1u);
  *(_BYTE *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 1;
  if ( (a6 & 1) != 0 )
  {
    memset((void *)(v7 + 960), 0, 0x38uLL);
    *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x140) = ((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                           + 960;
    *(_DWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x148) = 56;
    RestartTableIndex = NtfsAllocateRestartTableIndex(a2 + 1072);
    *(_DWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0) = RestartTableIndex;
    *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x130) = 0LL;
    LfsGetActiveLsnRange(*(_QWORD *)(a2 + 216), v7 + 1000, v7 + 1008);
    LfsWrite(*(_QWORD *)(a2 + 216), 1, v7 + 320, v92, v7 + 160, 0LL, 0LL, 0, a6 & 3, 0LL, v7 + 304);
    NtfsFreeRestartTableIndex(a2 + 1072, RestartTableIndex);
    NtfsCommitCurrentTransaction(Context1);
  }
  LastLsn = LfsQueryLastLsn(*(_QWORD *)(a2 + 216));
  *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x358) = LastLsn;
  *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = LastLsn;
  *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF8) = LastLsn;
  ExReleaseResourceLite((PERESOURCE)(a2 + 1176));
  ExReleaseResourceLite((PERESOURCE)(a2 + 1072));
  *(_BYTE *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 0;
  if ( a4 )
  {
    ++*(_DWORD *)(a2 + 4808);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!Context1 || (Context1[3] & 0x100000) == 0) )
    {
      LODWORD(Timeout) = *(_DWORD *)(a2 + 4808);
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xFu,
        (__int64)&WPP_ec28f9caf7c237a7753caaddb12ce773_Traceguids,
        a2,
        Timeout,
        v117);
    }
    if ( a5 )
    {
      NtfsAcquireAllFiles(Context1, a2, 7LL);
      *(_BYTE *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 5) = 1;
    }
    else
    {
      v82 = 0;
      NtfsAcquireSharedVcb((__int64)Context1, a2, 1);
      *(_BYTE *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = 1;
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1072), 1u);
      *(_BYTE *)(a2 + 1289) = 1;
      if ( *(_WORD *)(*(_QWORD *)(a2 + 1280) + 4LL) )
      {
        KeClearEvent((PRKEVENT)(a2 + 5376));
        v82 = 1;
      }
      ExReleaseResourceLite((PERESOURCE)(a2 + 1072));
      if ( v82 )
        KeWaitForSingleObject((PVOID)(a2 + 5376), Executive, 0, 0, 0LL);
    }
    if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
      goto LABEL_158;
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 840), 1u);
    *(_BYTE *)v7 = 1;
    LfsResetUndoTotal(*(_QWORD *)(a2 + 216), 1LL, 4294959104LL);
    if ( a5 )
    {
      NtfsFlushVolume(Context1, a2, 1LL);
      for ( i = NtfsGetFirstRestartTable(a2 + 840); i; i = NtfsGetNextRestartTable(a2 + 840, i) )
        NtfsFreeAttributeEntry(a2, i);
    }
    else
    {
      LOBYTE(v83) = 1;
      NtfsFlushLsnStreams((_DWORD)Context1, a2, v83, 0, (unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL);
    }
    *(_DWORD *)(a2 + 528) |= 4u;
    while ( 1 )
    {
      v84 = (_QWORD *)(a2 + 4872);
      if ( (_QWORD *)*v84 == v84 )
        break;
      v94 = (_QWORD *)*v84;
      v95 = *v94;
      v96 = (_QWORD *)v94[1];
      if ( *(_QWORD **)(*v94 + 8LL) != v94 || (_QWORD *)*v96 != v94 )
        __fastfail(3u);
      *v96 = v95;
      *(_QWORD *)(v95 + 8) = v96;
      ExFreePoolWithTag(v94, 0);
    }
    v85 = 1;
    if ( *(_DWORD *)(a2 + 4836) > 1u )
      v85 = *(_DWORD *)(a2 + 4836);
    InitializeNewTable(0x28u, 8u, v85 >= 2, v7 + 352);
    v86 = *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x230);
    *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = v86;
    *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = v86;
    v87 = v7 + 352;
    if ( v85 >= 2 )
    {
      InitializeNewTable(0x30u, 5u, 1u, v87);
      v97 = *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x230);
      *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v97;
      *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = v97;
    }
    else
    {
      InitializeNewTable(0x28u, 5u, 0, v87);
      v88 = *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x230);
      *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v88;
      *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = v88;
    }
    ExFreePoolWithTag(*(PVOID *)(a2 + 1048), 0);
    *(_QWORD *)(a2 + 1048) = *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38);
    *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = 0LL;
    if ( v85 != *(_DWORD *)(a2 + 4836) )
      NtfsUpdateOatVersion(a2, v85);
    NtfsCommitCurrentTransaction(Context1);
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1072), 1u);
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1176), 1u);
    *(_BYTE *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 1;
    ExFreePoolWithTag(*(PVOID *)(a2 + 1280), 0);
    *(_QWORD *)(a2 + 1280) = *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
    *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = 0LL;
    ExReleaseResourceLite((PERESOURCE)(a2 + 1176));
    ExReleaseResourceLite((PERESOURCE)(a2 + 1072));
    *(_BYTE *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 0;
    *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x358) = LfsQueryLastLsn(*(_QWORD *)(a2 + 216));
    v52 = *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80);
  }
  else
  {
    *(_DWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = 0;
    ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1072), 1u);
    ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1176), 1u);
    *(_BYTE *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 1;
    FirstRestartTable = NtfsGetFirstRestartTable(a2 + 1072);
    *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE8) = FirstRestartTable;
    while ( FirstRestartTable )
    {
      v80 = *(_QWORD *)(FirstRestartTable + 8);
      if ( v80 )
      {
        if ( v80 < LastLsn )
          LastLsn = *(_QWORD *)(FirstRestartTable + 8);
        *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = LastLsn;
      }
      FirstRestartTable = NtfsGetNextRestartTable(a2 + 1072, FirstRestartTable);
      *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE8) = FirstRestartTable;
    }
    if ( *(_DWORD *)(a2 + 1304) )
    {
      if ( *(_QWORD *)(a2 + 1296) < LastLsn )
        LastLsn = *(_QWORD *)(a2 + 1296);
      *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = LastLsn;
    }
    *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF8) = LastLsn;
    v50 = *(unsigned __int16 **)(a2 + 1280);
    if ( v50[2] )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, *v50 * (unsigned int)v50[1] + 24, 0x4C46744Eu);
      *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = PoolWithTag;
      memmove(
        PoolWithTag,
        *(const void **)(a2 + 1280),
        **(unsigned __int16 **)(a2 + 1280) * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a2 + 1280) + 2LL) + 24);
      *(_DWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38C) = **(unsigned __int16 **)(a2 + 1280)
                                                                             * *(unsigned __int16 *)(*(_QWORD *)(a2 + 1280) + 2LL)
                                                                             + 24;
    }
    ExReleaseResourceLite((PERESOURCE)(a2 + 1176));
    ExReleaseResourceLite((PERESOURCE)(a2 + 1072));
    *(_BYTE *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 0;
    NtfsInitializeRestartTable(
      (*(_DWORD *)(a2 + 4836) != 0 ? 40 : 44) + 8 * *(_DWORD *)(a2 + 388) - 8,
      *(_DWORD *)(a2 + 5408),
      *(_DWORD *)(a2 + 4836) >= 2u,
      0,
      (PERESOURCE)(v7 + 592));
    ExAcquireResourceExclusiveLite((PERESOURCE)(v7 + 592), 1u);
    *(_BYTE *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 6) = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 840), 1u);
    *(_BYTE *)v7 = 1;
    if ( *(_DWORD *)(a2 + 4836) < 2u )
      *(_DWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = NtfsCalculateNamedBytes(v51, a2);
    memset((void *)(v7 + 168), 0, 0x30uLL);
    *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) = ((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                          + 592;
    *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) = 0x7FFFFFFFFFFFFFFFLL;
    *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0) = ((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                          + 36;
    CcGetDirtyPages(*(PVOID *)(a2 + 216), (PDIRTY_PAGE_ROUTINE)DirtyPageRoutine, Context1, (PVOID)(v7 + 168));
    v52 = *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0);
    *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = v52;
    if ( *(_BYTE *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8) )
    {
      ExReleaseResourceLite((PERESOURCE)(a2 + 840));
      *(_BYTE *)v7 = 0;
      v98 = *(void **)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8);
      if ( v98 )
      {
        ObfDereferenceObject(v98);
        *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8) = 0LL;
      }
      NtfsAcquireSharedVcb((__int64)Context1, a2, 1);
      *(_BYTE *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = 1;
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 840), 1u);
      *(_BYTE *)v7 = 1;
      v99 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      {
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!Context1 || (Context1[3] & 0x100000) == 0) )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x10u,
            (__int64)&WPP_ec28f9caf7c237a7753caaddb12ce773_Traceguids,
            a2);
          v99 = WPP_GLOBAL_Control;
        }
        if ( v99 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)v99 + 11) & 0x200000) != 0
          && *((_BYTE *)v99 + 41) >= 4u
          && (!Context1 || (Context1[3] & 0x100000) == 0) )
        {
          WPP_SF_q(*((_QWORD *)v99 + 3), 0x11u, (__int64)&WPP_ec28f9caf7c237a7753caaddb12ce773_Traceguids, a2);
        }
      }
      memset((void *)(v7 + 168), 0, 0x30uLL);
      *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) = ((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                            + 592;
      *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) = 0x7FFFFFFFFFFFFFFFLL;
      NextRestartTable = NtfsGetFirstRestartTable(v7 + 592);
      *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = NextRestartTable;
      while ( NextRestartTable )
      {
        v102 = *(unsigned __int16 **)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x320);
        v103 = NextRestartTable - (_DWORD)v102;
        if ( (v102[3] & 1) != 0 )
          v103 = (v103 - 24) / *v102 + 1;
        NtfsFreeRestartTableIndex(v7 + 592, v103);
        NextRestartTable = NtfsGetNextRestartTable(v7 + 592, NextRestartTable);
        *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = NextRestartTable;
      }
      if ( *(_DWORD *)(a2 + 4836) < 2u )
        *(_DWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = NtfsCalculateNamedBytes(v100, a2);
      CcGetDirtyPages(*(PVOID *)(a2 + 216), (PDIRTY_PAGE_ROUTINE)DirtyPageRoutine, Context1, (PVOID)(v7 + 168));
      v52 = *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0);
      *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = v52;
      if ( *(_BYTE *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8) )
      {
        ++*(_DWORD *)(a2 + 4820);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!Context1 || (Context1[3] & 0x100000) == 0) )
        {
          LODWORD(Timeout) = *(_DWORD *)(a2 + 4820);
          WPP_SF_qD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x12u,
            (__int64)&WPP_ec28f9caf7c237a7753caaddb12ce773_Traceguids,
            a2,
            Timeout,
            v117);
        }
        v104 = *(void **)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8);
        if ( v104 )
        {
          ObfDereferenceObject(v104);
          *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8) = 0LL;
        }
        Context1[88] = 1;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context1, -1073741432, 1444418);
        NtfsRaiseStatusInternal((__int64)Context1, -1073741432, 0, 0, 1444418LL);
      }
      ++*(_DWORD *)(a2 + 4816);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!Context1 || (Context1[3] & 0x100000) == 0) )
      {
        LODWORD(Timeout) = *(_DWORD *)(a2 + 4816);
        WPP_SF_qD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x13u,
          (__int64)&WPP_ec28f9caf7c237a7753caaddb12ce773_Traceguids,
          a2,
          Timeout,
          v117);
      }
    }
    else
    {
      ++*(_DWORD *)(a2 + 4812);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!Context1 || (Context1[3] & 0x100000) == 0) )
      {
        LODWORD(Timeout) = *(_DWORD *)(a2 + 4812);
        WPP_SF_qD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x14u,
          (__int64)&WPP_ec28f9caf7c237a7753caaddb12ce773_Traceguids,
          a2,
          Timeout,
          v117);
      }
    }
    *(_DWORD *)(a2 + 5408) = (*(_WORD *)(*(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x320) + 4LL) & 0xFFE0)
                           + 32;
    if ( v52 == *(_QWORD *)(a2 + 1336) )
    {
      if ( *(_BYTE *)v7 )
      {
        ExReleaseResourceLite((PERESOURCE)(a2 + 840));
        *(_BYTE *)v7 = 0;
      }
      if ( *(_BYTE *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 1) )
      {
        ExReleaseResourceLite((PERESOURCE)(a2 + 1176));
        ExReleaseResourceLite((PERESOURCE)(a2 + 1072));
        *(_BYTE *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 0;
      }
      v73 = *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8);
      if ( v73 )
      {
        v74 = *(_QWORD *)(v73 + 24);
        v75 = *(unsigned __int16 **)(*(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) + 208LL);
        if ( (v75[3] & 1) != 0 )
          v76 = (__int64)v75
              + (*(_DWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0) - 1) * (unsigned int)*v75
              + 24;
        else
          v76 = (__int64)v75 + *(unsigned int *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0);
        *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v76;
        if ( *(_DWORD *)(a2 + 4836) )
          v77 = *(_QWORD *)(v76 + 16);
        else
          v77 = *(_QWORD *)(v76 + 20);
        *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90) = v77;
        v78 = *(_DWORD *)(v76 + 8);
        if ( v74 == *(_QWORD *)(a2 + 40) )
          *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90) = *(_QWORD *)(a2 + 1960) + v77;
        ++*(_DWORD *)(a2 + 4832);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!Context1 || (Context1[3] & 0x100000) == 0) )
        {
          LODWORD(Timeout) = *(_DWORD *)(a2 + 4832);
          WPP_SF_qD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x15u,
            (__int64)&WPP_ec28f9caf7c237a7753caaddb12ce773_Traceguids,
            a2,
            Timeout);
        }
        v79 = NtfsAcquireScbForLazyWrite(v74, 1u);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!Context1 || (Context1[3] & 0x100000) == 0) )
        {
          WPP_SF_qq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x16u,
            (__int64)&WPP_ec28f9caf7c237a7753caaddb12ce773_Traceguids,
            a2,
            *(_QWORD *)(*(_QWORD *)(v74 + 168) + 8LL) & 0xFFFFFFFFFFFFLL);
        }
        CcFlushCache(
          (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v74 + 272) + 16LL),
          (PLARGE_INTEGER)(v7 + 144),
          v78,
          (PIO_STATUS_BLOCK)(v7 + 576));
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!Context1 || (Context1[3] & 0x100000) == 0) )
        {
          WPP_SF_qq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x17u,
            (__int64)&WPP_ec28f9caf7c237a7753caaddb12ce773_Traceguids,
            a2,
            *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8));
        }
        if ( v79 )
          NtfsReleaseScbFromLazyWrite(v74);
        ObfDereferenceObject(*(PVOID *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8));
      }
      goto LABEL_158;
    }
    v53 = *(void **)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8);
    if ( v53 )
      ObfDereferenceObject(v53);
    if ( v52 != 0x7FFFFFFFFFFFFFFFLL )
      *(_QWORD *)(a2 + 1336) = v52;
    if ( v52 )
    {
      if ( v52 < *(_QWORD *)(a2 + 1064) )
        v52 = *(_QWORD *)(a2 + 1064);
      *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = v52;
    }
    v55 = NtfsGetFirstRestartTable(v7 + 592);
    *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v55;
LABEL_117:
    while ( v55 )
    {
      if ( *(_DWORD *)(v55 + 8) )
      {
        v56 = *(unsigned __int16 **)(a2 + 1048);
        if ( (v56[3] & 1) != 0 )
          v57 = (__int64)v56 + (*(_DWORD *)(v55 + 4) - 1) * (unsigned int)*v56 + 24;
        else
          v57 = (__int64)v56 + *(unsigned int *)(v55 + 4);
        *(_BYTE *)(v57 + 12) = 1;
        *(_DWORD *)(v55 + 4) = *(_DWORD *)(*(_QWORD *)(v57 + 32) + 16LL);
        v58 = *(_QWORD *)(*(_QWORD *)(v57 + 32) + 24LL);
        *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x120) = v58;
        *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x150) = v58;
        if ( v58 == *(_QWORD *)(a2 + 40) )
        {
          v72 = *(_QWORD *)(a2 + 1960);
          if ( *(_DWORD *)(a2 + 4836) )
            *(_QWORD *)(v55 + 16) += v72;
          else
            *(_QWORD *)(v55 + 20) += v72;
        }
        *(_DWORD *)(v55 + 12) = (unsigned int)(*(_DWORD *)(v55 + 8) + *(_DWORD *)(a2 + 464)) >> *(_DWORD *)(a2 + 472);
        if ( *(_DWORD *)(a2 + 4836) )
        {
          if ( *(_QWORD *)(v55 + 24) < v52 )
            *(_QWORD *)(v55 + 24) = v52;
          v59 = *(__int64 *)(v55 + 16) >> *(_DWORD *)(a2 + 472);
          *(_QWORD *)(v55 + 16) = v59;
          v60 = v55 + 32;
        }
        else
        {
          *(_DWORD *)(v55 + 16) = 0;
          if ( *(_QWORD *)(v55 + 28) < v52 )
            *(_QWORD *)(v55 + 28) = v52;
          v59 = *(__int64 *)(v55 + 20) >> *(_DWORD *)(a2 + 472);
          *(_QWORD *)(v55 + 20) = v59;
          v60 = v55 + 36;
        }
        *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = v60;
        *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v59;
        *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x138) = v60;
        v61 = *(_DWORD *)(v55 + 12);
        *(_DWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v61;
        *(_DWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100) = v61;
        *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x128) = v59;
        while ( v61 )
        {
          v62 = NtfsLookupNtfsMcbEntryWithSyncFlag(
                  v58 + 384,
                  v59,
                  (LONGLONG *)(v7 + 152),
                  (LONGLONG *)(v7 + 240),
                  0LL,
                  0LL,
                  0LL,
                  0LL);
          if ( !v62 || (v63 = *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98), v63 == -1) )
          {
            v63 = 0LL;
            *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98) = 0LL;
            v64 = *(unsigned int *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
            *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF0) = v64;
            v62 = 0;
          }
          else
          {
            LODWORD(v64) = *(_DWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
          }
          v65 = *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF0);
          if ( v65 > (unsigned int)v64 )
            v65 = (unsigned int)v64;
          *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF0) = v65;
          v66 = 0;
          *(_DWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x108) = 0;
          v67 = *(_QWORD **)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38);
          while ( v66 < (unsigned int)v65 )
          {
            *v67++ = v63;
            *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = v67;
            *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x138) = v67;
            if ( v62 )
              *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98) = ++v63;
            *(_DWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x108) = ++v66;
          }
          v59 = v65 + *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
          *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v59;
          *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x128) = v59;
          v61 = v64 - v65;
          *(_DWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v61;
          *(_DWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100) = v61;
          v58 = *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x120);
        }
      }
      else
      {
        v105 = v55 - (_DWORD)v54;
        if ( (v54[3] & 1) != 0 )
          v105 = (v105 - 24) / *v54 + 1;
        NtfsFreeRestartTableIndex(v7 + 592, v105);
      }
      *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v55;
      v54 = *(unsigned __int16 **)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x320);
      v68 = *v54;
      v55 += v68;
      *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v55;
      while ( (int)v55 - (int)v54 < (unsigned int)v68 * v54[1] + 24 )
      {
        if ( *(_DWORD *)v55 == -1 )
        {
          *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v55;
          goto LABEL_117;
        }
        v55 += v68;
        *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v55;
      }
      v55 = 0LL;
      *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
    }
    if ( (*(_DWORD *)(a2 + 528) & 0x20) != 0
      && *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x358) == *(_QWORD *)(a2 + 1312)
      && !v54[2] )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1072), 1u);
      *(_BYTE *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 3) = *(_WORD *)(*(_QWORD *)(a2 + 1280) + 4LL) == 0;
      ExReleaseResourceLite((PERESOURCE)(a2 + 1072));
      v69 = *(_BYTE *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 3);
    }
    else
    {
      v69 = 0;
    }
    if ( v69 )
    {
      if ( *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x358) == LastLsn )
      {
        *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x400) = 0LL;
        memset((void *)(v7 + 1032), 0, 0x48uLL);
        *(_DWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE0) = 80;
        LfsQueryLogFileInformation(*(_QWORD *)(a2 + 216), v7 + 1024, (_DWORD *)(v7 + 224));
        v70 = *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x428);
        if ( *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x430) < v70
          && (*(_DWORD *)(a2 + 4) & 0x20) == 0
          && (int)NtfsFlushDiskCache(*(_QWORD *)(a2 + 200)) >= 0 )
        {
          LfsSetDurableLsn(*(_QWORD *)(a2 + 216), v70);
          *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF8) = LastLsn + 1;
        }
      }
      if ( !*(_BYTE *)v7 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 840), 1u);
        *(_BYTE *)v7 = 1;
      }
      v71 = *(_QWORD *)(a2 + 1048);
      if ( !*(_WORD *)(v71 + 4) && *(_WORD *)(v71 + 2) > 0x10u )
      {
        InitializeNewTable(0x28u, 8u, *(_DWORD *)(a2 + 4836) >= 2u, v7 + 352);
        ExFreePoolWithTag(*(PVOID *)(a2 + 1048), 0);
        *(_QWORD *)(a2 + 1048) = *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x230);
        if ( *(_QWORD *)(a2 + 4864) != a2 + 840 )
        {
          InitializeNewTable(0x2Cu, 8u, 0, v7 + 352);
          ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a2 + 4864) + 208LL), 0);
          *(_QWORD *)(*(_QWORD *)(a2 + 4864) + 208LL) = *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                  + 0x230);
        }
      }
      ExReleaseResourceLite((PERESOURCE)(a2 + 840));
      *(_BYTE *)v7 = 0;
      if ( !*(_BYTE *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 1) )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1072), 1u);
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1176), 1u);
        *(_BYTE *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 1;
      }
      if ( !*(_WORD *)(*(_QWORD *)(a2 + 1280) + 4LL) )
      {
        LfsResetUndoTotal(*(_QWORD *)(a2 + 216), 2LL, 8304LL);
        if ( *(_WORD *)(*(_QWORD *)(a2 + 1280) + 2LL) > 0xAu )
        {
          if ( *(_DWORD *)(a2 + 4836) >= 2u )
          {
            v89 = 1;
            v90 = 48;
          }
          else
          {
            v89 = 0;
            v90 = 40;
          }
          InitializeNewTable(v90, 5u, v89, v7 + 352);
          ExFreePoolWithTag(*(PVOID *)(a2 + 1280), 0);
          *(_QWORD *)(a2 + 1280) = *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x230);
        }
      }
LABEL_158:
      v45 = a4;
      goto LABEL_304;
    }
    *(_DWORD *)(a2 + 528) &= ~0x20u;
    v21 = *(_DWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
    if ( v21 )
    {
      v22 = v21 + 4;
      *(_DWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v22;
      v23 = v22;
      v24 = ExAllocatePoolWithTag((POOL_TYPE)528, v22, 0x4C46744Eu);
      *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v24;
      *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = v24;
      memset(v24, 0, v23);
      *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8) = *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                        + 0x10);
    }
    else
    {
      *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                        + 0xD8);
    }
    v26 = NtfsGetFirstRestartTable(a2 + 840);
LABEL_43:
    while ( v26 )
    {
      v27 = 0;
      *(_BYTE *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = 0;
      if ( !*(_BYTE *)(v26 + 12) && !*(_QWORD *)(*(_QWORD *)(v26 + 32) + 24LL) )
      {
        NtfsFreeAttributeEntry(a2, v26);
        v27 = 1;
        *(_BYTE *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = 1;
      }
      if ( *(_DWORD *)(a2 + 4836) >= 2u || v27 || (v28 = *(_QWORD *)(v26 + 32), !*(_WORD *)(v28 + 32)) )
      {
        v25 = *(_DWORD **)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
      }
      else
      {
        v29 = *(_WORD **)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
        *v29 = *(_WORD *)(v28 + 16);
        v29[1] = *(_WORD *)(*(_QWORD *)(v26 + 32) + 32LL);
        memmove(
          v29 + 2,
          *(const void **)(*(_QWORD *)(v26 + 32) + 40LL),
          *(unsigned __int16 *)(*(_QWORD *)(v26 + 32) + 32LL));
        v30 = *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
        *(_WORD *)(v30 + 2 * ((unsigned __int64)*(unsigned __int16 *)(v30 + 2) >> 1) + 4) = 0;
        v25 = (_DWORD *)(*(unsigned __int16 *)(v30 + 2) + v30 + 6);
        *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v25;
        *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8) = v25;
      }
      *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = v26;
      v31 = *(unsigned __int16 **)(a2 + 1048);
      v32 = *v31;
      v26 += v32;
      *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = v26;
      while ( (int)v26 - *(_DWORD *)(a2 + 1048) < (unsigned int)v32 * v31[1] + 24 )
      {
        if ( *(_DWORD *)v26 == -1 )
          goto LABEL_43;
        v26 += v32;
        *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = v26;
      }
      v26 = 0LL;
    }
    if ( *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) )
      *v25 = 0;
    if ( *(_DWORD *)(a2 + 4836) >= 2u )
    {
      ExReleaseResourceLite((PERESOURCE)(a2 + 840));
      *(_BYTE *)v7 = 0;
    }
    else
    {
      v33 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4864) + 208LL);
      if ( v33[2] )
      {
        *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x360) = NtfsWriteLog(
                                                                                   (_DWORD)Context1,
                                                                                   *(_QWORD *)(a2 + 48),
                                                                                   0,
                                                                                   29,
                                                                                   (__int64)v33,
                                                                                   *v33 * (unsigned int)v33[1] + 24,
                                                                                   0,
                                                                                   0LL,
                                                                                   0,
                                                                                   0LL,
                                                                                   0,
                                                                                   0,
                                                                                   0);
        *(_DWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x380) = **(unsigned __int16 **)(*(_QWORD *)(a2 + 4864) + 208LL)
                                                                               * *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 4864) + 208LL) + 2LL)
                                                                               + 24;
        *(_DWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = 1;
      }
      ExReleaseResourceLite((PERESOURCE)(a2 + 840));
      *(_BYTE *)v7 = 0;
      v34 = *(_DWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
      if ( v34 )
      {
        *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x368) = NtfsWriteLog(
                                                                                   (_DWORD)Context1,
                                                                                   *(_QWORD *)(a2 + 48),
                                                                                   0,
                                                                                   30,
                                                                                   *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                             + 0x50),
                                                                                   v34,
                                                                                   0,
                                                                                   0LL,
                                                                                   0,
                                                                                   0LL,
                                                                                   0,
                                                                                   0,
                                                                                   0);
        *(_DWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x384) = v34;
        *(_DWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = 1;
      }
    }
    v35 = *(unsigned __int16 **)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x320);
    if ( v35[2] )
    {
      *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x370) = NtfsWriteLog(
                                                                                 (_DWORD)Context1,
                                                                                 *(_QWORD *)(a2 + 48),
                                                                                 0,
                                                                                 31,
                                                                                 (__int64)v35,
                                                                                 *v35 * (unsigned int)v35[1] + 24,
                                                                                 0,
                                                                                 0LL,
                                                                                 0,
                                                                                 0LL,
                                                                                 0,
                                                                                 0,
                                                                                 0);
      *(_DWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x388) = **(unsigned __int16 **)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x320)
                                                                             * *(unsigned __int16 *)(*(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x320) + 2LL)
                                                                             + 24;
      *(_DWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = 1;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1072), 1u);
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1176), 1u);
    *(_BYTE *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 1;
    *(_DWORD *)(a2 + 528) &= ~4u;
    v36 = *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
    if ( v36 )
    {
      *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x378) = NtfsWriteLog(
                                                                                 (_DWORD)Context1,
                                                                                 *(_QWORD *)(a2 + 48),
                                                                                 0,
                                                                                 32,
                                                                                 v36,
                                                                                 *(_DWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                           + 0x38C),
                                                                                 0,
                                                                                 0LL,
                                                                                 0,
                                                                                 0LL,
                                                                                 0,
                                                                                 0,
                                                                                 0);
      *(_DWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = 1;
    }
    v37 = *(unsigned __int16 **)(a2 + 1280);
    if ( (unsigned int)v37[2] <= *(_DWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) )
    {
      v38 = Context1[5];
      if ( (_DWORD)v38 )
      {
        v39 = (v37[3] & 1) != 0 ? (__int64)v37 + ((_DWORD)v38 - 1) * (unsigned int)*v37 + 24 : (__int64)v37 + v38;
        *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE8) = v39;
        v40 = (unsigned int)(*(_DWORD *)(v39 + 36) + 8304);
        v41 = (unsigned int)(*(_DWORD *)(v39 + 32) + 2);
      }
      else
      {
        v41 = 2LL;
        v40 = 8304LL;
      }
      LfsResetUndoTotal(*(_QWORD *)(a2 + 216), v41, v40);
      if ( !*(_WORD *)(*(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x320) + 4LL) )
        *(_DWORD *)(a2 + 528) |= 0x20u;
    }
    ExReleaseResourceLite((PERESOURCE)(a2 + 1176));
    ExReleaseResourceLite((PERESOURCE)(a2 + 1072));
    *(_BYTE *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 0;
  }
  if ( v52 )
  {
    if ( v52 < LastLsn )
      LastLsn = v52;
    *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = LastLsn;
  }
  *(_DWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x350) = *(_DWORD *)(a2 + 4836);
  *(_DWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x354) = 0;
  *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x398) = *(_QWORD *)(a2 + 1328);
  *(_DWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x3A0) = *(_DWORD *)(a2 + 340);
  *(_DWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x3A4) = 0;
  *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x3A8) = *(_QWORD *)(a2 + 1952);
  *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x3B0) = *(_QWORD *)(a2 + 1960);
  v43 = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = v43;
  if ( v43 )
  {
    v44 = *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x110);
    *(_QWORD *)(a2 + 1944) = v44;
    *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x390) = v44;
  }
  *(_QWORD *)(a2 + 832) = LastLsn;
  *(_QWORD *)(a2 + 1064) = LastLsn;
  *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x3B8) = LastLsn;
  LfsWriteRestartArea(
    *(_QWORD *)(a2 + 216),
    0x70u,
    v7 + 848,
    *(_DWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28),
    (__int64 *)(a2 + 832));
  if ( (Context1[3] & 0x200) != 0 )
    _InterlockedExchange64((volatile __int64 *)(a2 + 7408), qword_1C00742E8);
  v45 = a4;
  if ( a4 )
  {
    *(_DWORD *)(a2 + 4800) = *(_DWORD *)(a2 + 4796);
    *(_DWORD *)(a2 + 4804) = 0;
    *(_QWORD *)(a2 + 1344) = 0LL;
    *(_QWORD *)(a2 + 1064) = *(_QWORD *)(a2 + 832);
    LfsResetUndoTotal(*(_QWORD *)(a2 + 216), 2LL, 8304LL);
    *(_DWORD *)(a2 + 5408) = 32;
  }
  *(_QWORD *)(a2 + 1312) = LfsQueryLastLsn(*(_QWORD *)(a2 + 216));
LABEL_304:
  if ( *(_BYTE *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 6) )
    NtfsFreeRestartTable((PERESOURCE)(v7 + 592));
  if ( *(_BYTE *)v7 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 840));
  if ( *(_BYTE *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 1) )
  {
    ExReleaseResourceLite((PERESOURCE)(a2 + 1176));
    ExReleaseResourceLite((PERESOURCE)(a2 + 1072));
  }
  if ( *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) )
    ExFreePoolWithTag(*(PVOID *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50), 0);
  if ( *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) )
    ExFreePoolWithTag(*(PVOID *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40), 0);
  v106 = *(void **)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60);
  if ( v106 )
    ExFreePoolWithTag(v106, 0);
  if ( Context1[5] )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1072), 1u);
    NtfsFreeRestartTableIndex(a2 + 1072, Context1[5]);
    ExReleaseResourceLite((PERESOURCE)(a2 + 1072));
    Context1[5] = 0;
  }
  if ( *(_BYTE *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 5) )
    NtfsReleaseAllFiles(Context1, a2, 6LL);
  if ( *(_BYTE *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 2) )
  {
    if ( v45 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1072), 1u);
      *(_BYTE *)(a2 + 1289) = 0;
      ExReleaseResourceLite((PERESOURCE)(a2 + 1072));
    }
    ExReleaseResourceLite((PERESOURCE)(a2 + 2176));
    *(_BYTE *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = 0;
  }
  v107 = a3;
  if ( !a3 && (!*(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) || v45) )
    NtfsReleaseCheckpointSynchronization((__int64)Context1, a2, 19);
  if ( *(_BYTE *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) )
    KeSetPriorityThread(KeGetCurrentThread(), *(_DWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58));
  if ( v45 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x1000) == 0 )
      goto LABEL_328;
    v115 = (const EVENT_DESCRIPTOR *)&NTFS_CLEAN_CHECKPOINT_COMPLETE;
LABEL_398:
    LODWORD(Timeout) = *(_DWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x24);
    Template_pq(
      (__int64)v106,
      v115,
      *(const GUID **)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x330),
      a2,
      Timeout);
    goto LABEL_328;
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x800) != 0 )
  {
    v115 = (const EVENT_DESCRIPTOR *)&NTFS_PERIODIC_CHECKPOINT_COMPLETE;
    goto LABEL_398;
  }
LABEL_328:
  IoClearActivityIdThread(*(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x118));
  if ( a3 )
    goto LABEL_333;
  if ( !*(_BYTE *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 2) )
    *(_BYTE *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = NtfsAcquireSharedVcb((__int64)Context1, a2, 0);
  if ( !*(_BYTE *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 2) )
    goto LABEL_336;
  if ( (*(_DWORD *)(a2 + 4) & 0x21) == 1 )
  {
LABEL_333:
    v108 = IoSetActivityIdThread(*(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x330));
    NtfsFreeRecentlyDeallocated(Context1, a2, v7 + 248, 0LL);
    IoClearActivityIdThread(v108);
    v107 = a3;
  }
  if ( *(_BYTE *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 2) )
    ExReleaseResourceLite((PERESOURCE)(a2 + 2176));
LABEL_336:
  if ( !v45 && *(_QWORD *)(((unsigned __int64)&v118 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) && !v107 )
    NtfsTrimUsnJournal((__int64)Context1, *(_QWORD *)(a2 + 40), 0, 0LL);
}
