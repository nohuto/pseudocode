/*
 * XREFs of NtfsCheckpointVolume @ 0x1C00AE8B8
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C003CDB0 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsDefragFileInternal @ 0x1C0094230 (NtfsDefragFileInternal.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00ACC40 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 *     NtfsCheckpointForLogFileFullCallout @ 0x1C01A8F40 (NtfsCheckpointForLogFileFullCallout.c)
 *     NtfsCleanLogFileMetadata @ 0x1C01A9104 (NtfsCleanLogFileMetadata.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C01C3EAC (NtfsCheckpointVolumeForShutdown.c)
 *     NtfsPerformDismountOnVcb @ 0x1C02002A8 (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     InitializeNewTable @ 0x1C0005F40 (InitializeNewTable.c)
 *     NtfsCalculateNamedBytes @ 0x1C00060D0 (NtfsCalculateNamedBytes.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0006340 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C0010D30 (NtfsAllocateRestartTableIndex.c)
 *     NtfsQueryLogFileUsage @ 0x1C0019220 (NtfsQueryLogFileUsage.c)
 *     NtfsFlushDiskCache @ 0x1C0019C60 (NtfsFlushDiskCache.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C001B6D0 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireResourceShared @ 0x1C001B744 (NtfsAcquireResourceShared.c)
 *     NtfsFreeAttributeEntry @ 0x1C00204C8 (NtfsFreeAttributeEntry.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0020574 (NtfsFreeRestartTableIndex.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     WPP_SF_q @ 0x1C00355C0 (WPP_SF_q.c)
 *     WPP_SF_qD @ 0x1C00355FC (WPP_SF_qD.c)
 *     Template_pq @ 0x1C00360E8 (Template_pq.c)
 *     WPP_SF_qq @ 0x1C00368F4 (WPP_SF_qq.c)
 *     Template_phh @ 0x1C003D38C (Template_phh.c)
 *     WPP_SF_qdd @ 0x1C003D44C (WPP_SF_qdd.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsFreeRestartTable @ 0x1C00ABB74 (NtfsFreeRestartTable.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00ABBC4 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsInitializeRestartTable @ 0x1C00ACB6C (NtfsInitializeRestartTable.c)
 *     NtfsGetNextRestartTable @ 0x1C00ACBF8 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C00AD0C0 (NtfsGetFirstRestartTable.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CA370 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     LfsWrite @ 0x1C00EE510 (LfsWrite.c)
 *     LfsQueryLastLsn @ 0x1C00EF430 (LfsQueryLastLsn.c)
 *     LfsSetDurableLsn @ 0x1C00FABCC (LfsSetDurableLsn.c)
 *     LfsQueryLogFileInformation @ 0x1C00FACE0 (LfsQueryLogFileInformation.c)
 *     LfsWriteRestartArea @ 0x1C00FC424 (LfsWriteRestartArea.c)
 *     NtfsTrimUsnJournal @ 0x1C0101360 (NtfsTrimUsnJournal.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0101930 (NtfsAcquireScbForLazyWrite.c)
 *     LfsResetUndoTotal @ 0x1C0103310 (LfsResetUndoTotal.c)
 *     NtfsReleaseScbFromLazyWrite @ 0x1C010B4F0 (NtfsReleaseScbFromLazyWrite.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C011A53C (NtfsFlushVolume.c)
 *     NtfsUpdateOatVersion @ 0x1C014A104 (NtfsUpdateOatVersion.c)
 *     NtfsFlushLsnStreams @ 0x1C0191254 (NtfsFlushLsnStreams.c)
 *     NtfsAcquireAllFiles @ 0x1C01B0FD8 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C01B1384 (NtfsReleaseAllFiles.c)
 *     LfsGetActiveLsnRange @ 0x1C0203004 (LfsGetActiveLsnRange.c)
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
  int v13; // r14d
  NTSTATUS v14; // esi
  __int64 v15; // rax
  signed __int64 v16; // rax
  int v17; // r9d
  char v18; // r14
  KPRIORITY v19; // eax
  int v20; // ecx
  int v21; // edx
  PDEVICE_OBJECT v22; // rcx
  _OWORD *ActivityIdThread; // rax
  unsigned __int64 v24; // rcx
  __int64 v25; // r9
  __int64 v26; // rcx
  const EVENT_DESCRIPTOR *v27; // rdx
  __int64 v28; // rdx
  _QWORD *v29; // rax
  __int64 v30; // rcx
  struct _ERESOURCE *v31; // rcx
  unsigned int RestartTableIndex; // edi
  int v33; // r9d
  __int64 LastLsn; // rdi
  char v35; // r14
  int v36; // r8d
  _DWORD *i; // rsi
  _QWORD *v38; // rcx
  _QWORD *v39; // rcx
  __int64 v40; // rdx
  _QWORD *v41; // rax
  unsigned int v42; // esi
  __int64 v43; // rax
  __int64 v44; // r9
  __int64 v45; // r14
  __int64 v46; // rax
  __int64 v47; // rsi
  _DWORD *FirstRestartTable; // rax
  __int64 v49; // rcx
  unsigned __int16 *v50; // rax
  PVOID PoolWithTag; // rax
  __int64 v52; // rcx
  void *v53; // rcx
  PDEVICE_OBJECT v54; // rcx
  __int64 v55; // rcx
  _DWORD *NextRestartTable; // rsi
  unsigned __int16 *v57; // rdx
  unsigned int v58; // eax
  void *v59; // rcx
  __int64 v60; // rdi
  __int64 v61; // rdi
  unsigned __int16 *v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rax
  ULONG v65; // esi
  __int64 v66; // r8
  char v67; // r14
  char v68; // r14
  void *v69; // rcx
  unsigned __int16 *v70; // rdx
  _DWORD *v71; // r14
  unsigned __int16 *v72; // r8
  __int64 v73; // rdx
  __int64 v74; // r8
  __int64 v75; // rax
  __int64 v76; // rax
  _DWORD *v77; // r9
  int v78; // edx
  char v79; // r10
  __int64 v80; // rcx
  __int64 v81; // rdx
  __int64 v82; // r8
  unsigned int v83; // eax
  _QWORD *v84; // r9
  unsigned int v85; // eax
  __int64 v86; // r8
  char v87; // al
  __int64 v88; // rsi
  __int64 v89; // rax
  unsigned __int16 v90; // r8
  unsigned int v91; // ecx
  int v92; // eax
  unsigned int v93; // eax
  unsigned int v94; // r14d
  PVOID v95; // rax
  _DWORD *v96; // rdx
  _DWORD *v97; // r14
  char v98; // al
  __int64 v99; // rax
  _WORD *v100; // r9
  __int64 v101; // rdx
  unsigned __int16 *v102; // r9
  __int64 v103; // r8
  bool v104; // zf
  unsigned __int16 *v105; // rdx
  int v106; // ecx
  int v107; // eax
  unsigned int v108; // ecx
  unsigned int v109; // r14d
  unsigned __int16 *v110; // rax
  size_t v111; // r8
  unsigned __int16 *v112; // r14
  unsigned __int16 *v113; // rdx
  unsigned int v114; // ecx
  int v115; // r14d
  unsigned __int16 *v116; // rdx
  __int64 v117; // r9
  unsigned __int16 *v118; // rdx
  __int64 v119; // rcx
  __int64 v120; // rcx
  __int64 v121; // r8
  __int64 v122; // rdx
  __int64 v123; // rax
  __int64 v124; // rax
  void *v125; // rcx
  __int64 v126; // r9
  void *v127; // rcx
  char v128; // di
  const EVENT_DESCRIPTOR *v129; // rdx
  __int64 v130; // rdi
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-90h]
  PLONGLONG v132; // [rsp+28h] [rbp-88h]
  char v133; // [rsp+B0h] [rbp+0h] BYREF

  v7 = (unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL;
  *(_QWORD *)(v7 + 128) = Context1;
  *(_QWORD *)(v7 + 120) = a2;
  *(_QWORD *)(v7 + 88) = 0LL;
  *(_QWORD *)(v7 + 208) = 0LL;
  *(_QWORD *)(v7 + 96) = 0LL;
  *(_QWORD *)(v7 + 112) = 0LL;
  *(_QWORD *)(v7 + 72) = 0LL;
  LowPart = NtfsLarge0.LowPart;
  *(LARGE_INTEGER *)(v7 + 104) = NtfsLarge0;
  *(_QWORD *)(v7 + 144) = 0LL;
  *(_DWORD *)(v7 + 40) = 0;
  *(_BYTE *)(v7 + 5) = 0;
  *(_BYTE *)v7 = 0;
  *(_BYTE *)(v7 + 1) = 0;
  *(_BYTE *)(v7 + 6) = 0;
  LOBYTE(LowPart) = 0;
  *(_DWORD *)(v7 + 68) = LowPart;
  *(_BYTE *)(v7 + 7) = 0;
  *(_BYTE *)(v7 + 2) = 0;
  *(_BYTE *)(v7 + 3) = 0;
  *(_WORD *)(v7 + 8) = 0;
  *(_DWORD *)(v7 + 36) = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
    return;
  if ( a3 )
    goto LABEL_57;
  v12 = (struct _FAST_MUTEX *)(a2 + 544);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 544));
  while ( (*(_DWORD *)(a2 + 536) & 0x12) != 0 )
  {
    v13 = *(_DWORD *)(a2 + 536) & 2;
    KeReleaseGuardedMutex(v12);
    if ( !a4 )
      return;
    v14 = KeWaitForSingleObject((PVOID)(a2 + 600), Executive, 0, 0, 0LL);
    if ( v14 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, v14, 1443515LL);
      NtfsRaiseStatusInternal((__int64)Context1, v14, 0, 0, 1443515LL);
    }
    KeAcquireGuardedMutex(v12);
    if ( v13 )
    {
      v15 = a7;
      if ( (*(_BYTE *)(a2 + 536) & 4) != 0 )
        v15 = 0LL;
      a7 = v15;
    }
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x1000) == 0
    || (a6 & 0xC) == 0 && a4 && a7 != *(_QWORD *)(a2 + 840) && (*(_DWORD *)(a2 + 536) & 0x24) != 0 )
  {
    goto LABEL_16;
  }
  if ( (Context1[3] & 0x200) != 0 )
  {
    v16 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 7416), 0LL);
    if ( v16 )
    {
      if ( (Context1[3] & 0x400) != 0 && v16 <= MEMORY[0xFFFFF78000000320] )
        goto LABEL_31;
LABEL_16:
      KeReleaseGuardedMutex(v12);
      return;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (Context1[3] & 0x100000) == 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_8ecc2f3001423ad02a2090e827916251_Traceguids, a2);
    }
  }
LABEL_31:
  *(_DWORD *)(a2 + 536) |= 0x12u;
  *(_QWORD *)(a2 + 5408) = KeGetCurrentThread();
  Context1[3] |= 4u;
  KeClearEvent((PRKEVENT)(a2 + 600));
  KeReleaseGuardedMutex(v12);
  if ( NtfsLWWaitLogThreshold )
  {
    if ( !a4 && (Context1[3] & 0x200) != 0 )
    {
      NtfsQueryLogFileUsage(*(_QWORD *)(a2 + 224), (_WORD *)(v7 + 8));
      *(_BYTE *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 3) = 1;
      if ( *(unsigned __int16 *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 8) >= (unsigned int)NtfsLWWaitLogThreshold )
      {
        ++*(_DWORD *)(a2 + 4836);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (Context1[3] & 0x100000) == 0 )
        {
          LODWORD(v132) = *(_DWORD *)(a2 + 4836);
          WPP_SF_qdd(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
        *(_BYTE *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a2 + 2184));
        _InterlockedAdd((volatile signed __int32 *)(a2 + 272), 1u);
        if ( *(_BYTE *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 4) )
        {
          ExReleaseResourceLite((PERESOURCE)(a2 + 2184));
          NtfsAcquireSharedVcb((__int64)Context1, (struct _ERESOURCE *)a2, 0);
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 848), 1u);
        *(_BYTE *)v7 = 1;
        LOBYTE(v17) = 1;
        NtfsFlushLsnStreams((_DWORD)Context1, a2, 0, v17, (unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL);
        if ( *(_BYTE *)v7 )
        {
          ExReleaseResourceLite((PERESOURCE)(a2 + 848));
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
            (__int64)&WPP_8ecc2f3001423ad02a2090e827916251_Traceguids,
            a2);
        }
        if ( *(_BYTE *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 4) )
        {
          ExReleaseResourceLite((PERESOURCE)(a2 + 2184));
          NtfsAcquireExclusiveVcb(Context1, a2, 0LL);
        }
        _InterlockedDecrement((volatile signed __int32 *)(a2 + 272));
        if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
        {
          NtfsReleaseCheckpointSynchronization((__int64)Context1, a2, 19);
          return;
        }
      }
    }
  }
  v18 = a4;
  if ( a4 )
  {
    v19 = KeSetPriorityThread(KeGetCurrentThread(), 16);
    *(_DWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = v19;
    v20 = (unsigned __int8)*(_DWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x44);
    if ( v19 != 16 )
      v20 = 1;
    *(_DWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x44) = v20;
    *(_BYTE *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 7) = v20;
LABEL_57:
    v18 = a4;
  }
  memset((void *)(v7 + 864), 0, 0x70uLL);
  memset((void *)(v7 + 608), 0, 0xE0uLL);
  if ( a3 )
  {
    if ( v18 )
    {
      *(_DWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 1;
      if ( (a6 & 4) != 0 )
      {
        v21 = 3;
        if ( (a6 & 8) != 0 )
          v21 = 11;
        *(_DWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v21;
        if ( (dword_1C0078E70 & 0x1000) != 0 )
          *(_DWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v21 | 4;
      }
    }
  }
  v22 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!Context1 || (Context1[3] & 0x100000) == 0) )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, (__int64)&WPP_8ecc2f3001423ad02a2090e827916251_Traceguids, a2);
  }
  if ( Context1 && (ActivityIdThread = (_OWORD *)*((_QWORD *)Context1 + 10)) != 0LL
    || (ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v22)) != 0LL )
  {
    *(_OWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x348) = *ActivityIdThread;
    v24 = v7 + 840;
    *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x340) = ((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                           + 840;
  }
  else
  {
    v24 = 0LL;
    *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x340) = 0LL;
  }
  *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x118) = IoSetActivityIdThread(v24);
  v26 = (unsigned int)Microsoft_Windows_NtfsEnableBits;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x3000) != 0 )
  {
    if ( !*(_BYTE *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 3) )
    {
      NtfsQueryLogFileUsage(*(_QWORD *)(a2 + 224), (_WORD *)(v7 + 8));
      v26 = (unsigned int)Microsoft_Windows_NtfsEnableBits;
    }
    if ( a4 )
    {
      if ( (v26 & 0x2000) == 0 )
        goto LABEL_85;
      v27 = (const EVENT_DESCRIPTOR *)&NTFS_CLEAN_CHECKPOINT_START;
    }
    else
    {
      if ( (v26 & 0x1000) == 0 )
        goto LABEL_85;
      v27 = (const EVENT_DESCRIPTOR *)&NTFS_PERIODIC_CHECKPOINT_START;
    }
    Template_phh(
      v26,
      v27,
      *(const GUID **)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x340),
      v25,
      *((_WORD *)Context1 + 176),
      *(_WORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 8));
  }
LABEL_85:
  *(_DWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = 0;
  v28 = *(_QWORD *)(a2 + 40);
  if ( v28 )
  {
    NtfsAcquireResourceShared(v26, v28, 1u);
    ExAcquireFastMutex((PFAST_MUTEX)(a2 + 2008));
    v29 = (_QWORD *)(a2 + 1992);
    if ( (_QWORD *)*v29 == v29 )
      *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x120) = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 32LL);
    else
      *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x120) = *(_QWORD *)(*(_QWORD *)(*v29 - 24LL)
                                                                                         + 256LL);
    ExReleaseFastMutex((PFAST_MUTEX)(a2 + 2008));
    v30 = *(_QWORD *)(a2 + 40);
    if ( *(_WORD *)v30 == 1794 )
      v31 = (struct _ERESOURCE *)(*(_QWORD *)(v30 + 96) + 64LL);
    else
      v31 = *(struct _ERESOURCE **)(v30 + 8);
    ExReleaseResourceLite(v31);
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1080), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1184), 1u);
  *(_BYTE *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 1;
  if ( (a6 & 1) != 0 )
  {
    memset((void *)(v7 + 976), 0, 0x38uLL);
    *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x150) = ((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                           + 976;
    *(_DWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x158) = 56;
    RestartTableIndex = NtfsAllocateRestartTableIndex(a2 + 1080);
    *(_DWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98) = RestartTableIndex;
    *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x128) = 0LL;
    LfsGetActiveLsnRange(*(_QWORD *)(a2 + 224), v7 + 1016, v7 + 1024);
    LfsWrite(*(_QWORD *)(a2 + 224), 1, v7 + 336, v33, v7 + 152, 0LL, 0LL, 0, a6 & 3, 0LL, v7 + 296);
    NtfsFreeRestartTableIndex(a2 + 1080, RestartTableIndex);
    NtfsCommitCurrentTransaction(Context1);
  }
  LastLsn = LfsQueryLastLsn(*(_QWORD *)(a2 + 224));
  *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x368) = LastLsn;
  *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = LastLsn;
  *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE0) = LastLsn;
  ExReleaseResourceLite((PERESOURCE)(a2 + 1184));
  ExReleaseResourceLite((PERESOURCE)(a2 + 1080));
  *(_BYTE *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 0;
  if ( !a4 )
  {
    *(_DWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = 0;
    ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1080), 1u);
    ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1184), 1u);
    *(_BYTE *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 1;
    FirstRestartTable = NtfsGetFirstRestartTable(a2 + 1080);
    *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8) = FirstRestartTable;
    while ( FirstRestartTable )
    {
      v49 = *((_QWORD *)FirstRestartTable + 1);
      if ( v49 )
      {
        if ( v49 < LastLsn )
          LastLsn = *((_QWORD *)FirstRestartTable + 1);
        *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = LastLsn;
      }
      FirstRestartTable = NtfsGetNextRestartTable(a2 + 1080, (__int64)FirstRestartTable);
      *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8) = FirstRestartTable;
    }
    if ( *(_DWORD *)(a2 + 1312) )
    {
      if ( *(_QWORD *)(a2 + 1304) < LastLsn )
        LastLsn = *(_QWORD *)(a2 + 1304);
      *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = LastLsn;
    }
    *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE0) = LastLsn;
    v50 = *(unsigned __int16 **)(a2 + 1288);
    if ( v50[2] )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, *v50 * (unsigned int)v50[1] + 24, 0x4C46744Eu);
      *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = PoolWithTag;
      memmove(
        PoolWithTag,
        *(const void **)(a2 + 1288),
        **(unsigned __int16 **)(a2 + 1288) * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a2 + 1288) + 2LL) + 24);
      *(_DWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x39C) = **(unsigned __int16 **)(a2 + 1288)
                                                                             * *(unsigned __int16 *)(*(_QWORD *)(a2 + 1288) + 2LL)
                                                                             + 24;
    }
    ExReleaseResourceLite((PERESOURCE)(a2 + 1184));
    ExReleaseResourceLite((PERESOURCE)(a2 + 1080));
    *(_BYTE *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 0;
    NtfsInitializeRestartTable(
      (*(_DWORD *)(a2 + 4844) != 0 ? 40 : 44) + 8 * *(_DWORD *)(a2 + 396) - 8,
      *(_DWORD *)(a2 + 5416),
      *(_DWORD *)(a2 + 4844) >= 2u,
      0,
      (PERESOURCE)(v7 + 608));
    ExAcquireResourceExclusiveLite((PERESOURCE)(v7 + 608), 1u);
    *(_BYTE *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 5) = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 848), 1u);
    *(_BYTE *)v7 = 1;
    if ( *(_DWORD *)(a2 + 4844) < 2u )
      *(_DWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = NtfsCalculateNamedBytes(v52, a2);
    memset((void *)(v7 + 232), 0, 0x30uLL);
    *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE8) = ((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                          + 608;
    *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100) = 0x7FFFFFFFFFFFFFFFLL;
    *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x110) = ((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                           + 36;
    CcGetDirtyPages(*(PVOID *)(a2 + 224), (PDIRTY_PAGE_ROUTINE)DirtyPageRoutine, Context1, (PVOID)(v7 + 232));
    v47 = *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100);
    *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = v47;
    if ( *(_BYTE *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x108) )
    {
      ExReleaseResourceLite((PERESOURCE)(a2 + 848));
      *(_BYTE *)v7 = 0;
      v53 = *(void **)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF8);
      if ( v53 )
      {
        ObfDereferenceObject(v53);
        *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF8) = 0LL;
      }
      NtfsAcquireSharedVcb((__int64)Context1, (struct _ERESOURCE *)a2, 1);
      *(_BYTE *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = 1;
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 848), 1u);
      *(_BYTE *)v7 = 1;
      v54 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      {
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!Context1 || (Context1[3] & 0x100000) == 0) )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x10u,
            (__int64)&WPP_8ecc2f3001423ad02a2090e827916251_Traceguids,
            a2);
          v54 = WPP_GLOBAL_Control;
        }
        if ( v54 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)v54 + 11) & 0x200000) != 0
          && *((_BYTE *)v54 + 41) >= 4u
          && (!Context1 || (Context1[3] & 0x100000) == 0) )
        {
          WPP_SF_q(*((_QWORD *)v54 + 3), 0x11u, (__int64)&WPP_8ecc2f3001423ad02a2090e827916251_Traceguids, a2);
        }
      }
      memset((void *)(v7 + 232), 0, 0x30uLL);
      *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE8) = ((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                            + 608;
      *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100) = 0x7FFFFFFFFFFFFFFFLL;
      NextRestartTable = NtfsGetFirstRestartTable(v7 + 608);
      *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = NextRestartTable;
      while ( NextRestartTable )
      {
        v57 = *(unsigned __int16 **)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x330);
        v58 = (_DWORD)NextRestartTable - (_DWORD)v57;
        if ( (v57[3] & 1) != 0 )
          v58 = (v58 - 24) / *v57 + 1;
        NtfsFreeRestartTableIndex(v7 + 608, v58);
        NextRestartTable = NtfsGetNextRestartTable(v7 + 608, (__int64)NextRestartTable);
        *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = NextRestartTable;
      }
      if ( *(_DWORD *)(a2 + 4844) < 2u )
        *(_DWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = NtfsCalculateNamedBytes(v55, a2);
      CcGetDirtyPages(*(PVOID *)(a2 + 224), (PDIRTY_PAGE_ROUTINE)DirtyPageRoutine, Context1, (PVOID)(v7 + 232));
      v47 = *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100);
      *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = v47;
      if ( *(_BYTE *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x108) )
      {
        ++*(_DWORD *)(a2 + 4828);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!Context1 || (Context1[3] & 0x100000) == 0) )
        {
          LODWORD(Timeout) = *(_DWORD *)(a2 + 4828);
          WPP_SF_qD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x12u,
            (__int64)&WPP_8ecc2f3001423ad02a2090e827916251_Traceguids,
            a2,
            Timeout,
            v132);
        }
        v59 = *(void **)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF8);
        if ( v59 )
        {
          ObfDereferenceObject(v59);
          *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF8) = 0LL;
        }
        Context1[88] = 1;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC0000188, 1444530LL);
        NtfsRaiseStatusInternal((__int64)Context1, -1073741432, 0, 0, 1444530LL);
      }
      ++*(_DWORD *)(a2 + 4824);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!Context1 || (Context1[3] & 0x100000) == 0) )
      {
        LODWORD(Timeout) = *(_DWORD *)(a2 + 4824);
        WPP_SF_qD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x13u,
          (__int64)&WPP_8ecc2f3001423ad02a2090e827916251_Traceguids,
          a2,
          Timeout,
          v132);
      }
    }
    else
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
          0x14u,
          (__int64)&WPP_8ecc2f3001423ad02a2090e827916251_Traceguids,
          a2,
          Timeout,
          v132);
      }
    }
    *(_DWORD *)(a2 + 5416) = (*(_WORD *)(*(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x330) + 4LL) & 0xFFE0)
                           + 32;
    if ( v47 == *(_QWORD *)(a2 + 1344) )
    {
      if ( *(_BYTE *)v7 )
      {
        ExReleaseResourceLite((PERESOURCE)(a2 + 848));
        *(_BYTE *)v7 = 0;
      }
      if ( *(_BYTE *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 1) )
      {
        ExReleaseResourceLite((PERESOURCE)(a2 + 1184));
        ExReleaseResourceLite((PERESOURCE)(a2 + 1080));
        *(_BYTE *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 0;
      }
      v60 = *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF8);
      if ( v60 )
      {
        v61 = *(_QWORD *)(v60 + 24);
        v62 = *(unsigned __int16 **)(*(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE8) + 208LL);
        if ( (v62[3] & 1) != 0 )
          v63 = (__int64)v62
              + (*(_DWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF0) - 1) * (unsigned int)*v62
              + 24;
        else
          v63 = (__int64)v62 + *(unsigned int *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF0);
        *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v63;
        if ( *(_DWORD *)(a2 + 4844) )
          v64 = *(_QWORD *)(v63 + 16);
        else
          v64 = *(_QWORD *)(v63 + 20);
        *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) = v64;
        v65 = *(_DWORD *)(v63 + 8);
        if ( v61 == *(_QWORD *)(a2 + 40) )
          *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) = *(_QWORD *)(a2 + 1968) + v64;
        v66 = (unsigned int)++*(_DWORD *)(a2 + 4840);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!Context1 || (Context1[3] & 0x100000) == 0) )
        {
          LODWORD(Timeout) = *(_DWORD *)(a2 + 4840);
          WPP_SF_qD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x15u,
            (__int64)&WPP_8ecc2f3001423ad02a2090e827916251_Traceguids,
            a2,
            Timeout);
        }
        LOBYTE(v62) = 1;
        v67 = NtfsAcquireScbForLazyWrite(v61, v62, v66);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!Context1 || (Context1[3] & 0x100000) == 0) )
        {
          WPP_SF_qq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x16u,
            (__int64)&WPP_8ecc2f3001423ad02a2090e827916251_Traceguids,
            a2,
            *(_QWORD *)(*(_QWORD *)(v61 + 168) + 8LL) & 0xFFFFFFFFFFFFLL);
        }
        CcFlushCache(
          (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v61 + 272) + 16LL),
          (PLARGE_INTEGER)(v7 + 168),
          v65,
          (PIO_STATUS_BLOCK)(v7 + 592));
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!Context1 || (Context1[3] & 0x100000) == 0) )
        {
          WPP_SF_qq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x17u,
            (__int64)&WPP_8ecc2f3001423ad02a2090e827916251_Traceguids,
            a2,
            *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF8));
        }
        if ( v67 )
          NtfsReleaseScbFromLazyWrite(v61);
        ObfDereferenceObject(*(PVOID *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF8));
      }
    }
    else
    {
      v69 = *(void **)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF8);
      if ( v69 )
        ObfDereferenceObject(v69);
      if ( v47 != 0x7FFFFFFFFFFFFFFFLL )
        *(_QWORD *)(a2 + 1344) = v47;
      if ( v47 )
      {
        if ( v47 < *(_QWORD *)(a2 + 1072) )
          v47 = *(_QWORD *)(a2 + 1072);
        *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = v47;
      }
      v71 = NtfsGetFirstRestartTable(v7 + 608);
      *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v71;
LABEL_235:
      while ( v71 )
      {
        if ( v71[2] )
        {
          v72 = *(unsigned __int16 **)(a2 + 1056);
          if ( (v72[3] & 1) != 0 )
            v73 = (__int64)v72 + (v71[1] - 1) * (unsigned int)*v72 + 24;
          else
            v73 = (__int64)v72 + (unsigned int)v71[1];
          *(_BYTE *)(v73 + 12) = 1;
          v71[1] = *(_DWORD *)(*(_QWORD *)(v73 + 32) + 16LL);
          v74 = *(_QWORD *)(*(_QWORD *)(v73 + 32) + 24LL);
          *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x140) = v74;
          *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x160) = v74;
          if ( v74 == *(_QWORD *)(a2 + 40) )
          {
            v75 = *(_QWORD *)(a2 + 1968);
            if ( *(_DWORD *)(a2 + 4844) )
              *((_QWORD *)v71 + 2) += v75;
            else
              *(_QWORD *)(v71 + 5) += v75;
          }
          v71[3] = (unsigned int)(v71[2] + *(_DWORD *)(a2 + 472)) >> *(_DWORD *)(a2 + 480);
          if ( *(_DWORD *)(a2 + 4844) )
          {
            if ( *((_QWORD *)v71 + 3) < v47 )
              *((_QWORD *)v71 + 3) = v47;
            v76 = *((__int64 *)v71 + 2) >> *(_DWORD *)(a2 + 480);
            *((_QWORD *)v71 + 2) = v76;
            v77 = v71 + 8;
          }
          else
          {
            v71[4] = 0;
            if ( *(_QWORD *)(v71 + 7) < v47 )
              *(_QWORD *)(v71 + 7) = v47;
            v76 = *(__int64 *)(v71 + 5) >> *(_DWORD *)(a2 + 480);
            *(_QWORD *)(v71 + 5) = v76;
            v77 = v71 + 9;
          }
          *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = v77;
          *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v76;
          *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x130) = v77;
          v78 = v71[3];
          *(_DWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v78;
          *(_DWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0) = v78;
          *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x138) = v76;
          while ( v78 )
          {
            v79 = NtfsLookupNtfsMcbEntryWithSyncFlag(
                    v74 + 384,
                    v76,
                    (LONGLONG *)(v7 + 192),
                    (LONGLONG *)(v7 + 176),
                    0LL,
                    0LL,
                    0LL,
                    0LL);
            if ( v79 && (v80 = *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0), v80 != -1) )
            {
              LODWORD(v81) = *(_DWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
            }
            else
            {
              v80 = 0LL;
              *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) = 0LL;
              v81 = *(unsigned int *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
              *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0) = v81;
              v79 = 0;
            }
            v82 = *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0);
            if ( v82 > (unsigned int)v81 )
              v82 = (unsigned int)v81;
            *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0) = v82;
            v83 = 0;
            *(_DWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x9C) = 0;
            v84 = *(_QWORD **)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38);
            while ( v83 < (unsigned int)v82 )
            {
              *v84++ = v80;
              *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = v84;
              *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x130) = v84;
              if ( v79 )
                *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) = ++v80;
              *(_DWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x9C) = ++v83;
            }
            v76 = v82 + *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
            *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v76;
            *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x138) = v76;
            v78 = v81 - v82;
            *(_DWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v78;
            *(_DWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0) = v78;
            v74 = *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x140);
          }
        }
        else
        {
          v85 = (_DWORD)v71 - (_DWORD)v70;
          if ( (v70[3] & 1) != 0 )
            v85 = (v85 - 24) / *v70 + 1;
          NtfsFreeRestartTableIndex(v7 + 608, v85);
        }
        *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v71;
        v70 = *(unsigned __int16 **)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x330);
        v86 = *v70;
        v71 = (_DWORD *)((char *)v71 + v86);
        *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v71;
        while ( (int)v71 - (int)v70 < (unsigned int)v86 * v70[1] + 24 )
        {
          if ( *v71 == -1 )
          {
            *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v71;
            goto LABEL_235;
          }
          v71 = (_DWORD *)((char *)v71 + v86);
          *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v71;
        }
        v71 = 0LL;
        *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
      }
      if ( (*(_DWORD *)(a2 + 536) & 0x20) != 0
        && *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x368) == *(_QWORD *)(a2 + 1320)
        && !v70[2] )
      {
        ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1080), 1u);
        *(_BYTE *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 3) = *(_WORD *)(*(_QWORD *)(a2 + 1288) + 4LL) == 0;
        ExReleaseResourceLite((PERESOURCE)(a2 + 1080));
        v87 = *(_BYTE *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 3);
      }
      else
      {
        v87 = 0;
      }
      if ( !v87 )
      {
        *(_DWORD *)(a2 + 536) &= ~0x20u;
        v92 = *(_DWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C);
        if ( v92 )
        {
          v93 = v92 + 4;
          *(_DWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = v93;
          v94 = v93;
          v95 = ExAllocatePoolWithTag((POOL_TYPE)528, v93, 0x4C46744Eu);
          *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v95;
          *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = v95;
          memset(v95, 0, v94);
          *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0) = *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                            + 0x10);
        }
        else
        {
          *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                            + 0xD0);
        }
        v97 = NtfsGetFirstRestartTable(a2 + 848);
LABEL_303:
        while ( v97 )
        {
          v98 = 0;
          *(_BYTE *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = 0;
          if ( !*((_BYTE *)v97 + 12) && !*(_QWORD *)(*((_QWORD *)v97 + 4) + 24LL) )
          {
            NtfsFreeAttributeEntry(a2, (__int64)v97);
            v98 = 1;
            *(_BYTE *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = 1;
          }
          if ( *(_DWORD *)(a2 + 4844) >= 2u || v98 || (v99 = *((_QWORD *)v97 + 4), !*(_WORD *)(v99 + 32)) )
          {
            v96 = *(_DWORD **)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
          }
          else
          {
            v100 = *(_WORD **)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
            *v100 = *(_WORD *)(v99 + 16);
            v100[1] = *(_WORD *)(*((_QWORD *)v97 + 4) + 32LL);
            memmove(
              v100 + 2,
              *(const void **)(*((_QWORD *)v97 + 4) + 40LL),
              *(unsigned __int16 *)(*((_QWORD *)v97 + 4) + 32LL));
            v101 = *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
            *(_WORD *)(v101 + 2 * ((unsigned __int64)*(unsigned __int16 *)(v101 + 2) >> 1) + 4) = 0;
            v96 = (_DWORD *)(*(unsigned __int16 *)(v101 + 2) + v101 + 6);
            *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v96;
            *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0) = v96;
          }
          *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = v97;
          v102 = *(unsigned __int16 **)(a2 + 1056);
          v103 = *v102;
          v97 = (_DWORD *)((char *)v97 + v103);
          *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = v97;
          while ( (int)v97 - *(_DWORD *)(a2 + 1056) < (unsigned int)v103 * v102[1] + 24 )
          {
            if ( *v97 == -1 )
              goto LABEL_303;
            v97 = (_DWORD *)((char *)v97 + v103);
            *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = v97;
          }
          v97 = 0LL;
        }
        if ( *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) )
          *v96 = 0;
        if ( *(_DWORD *)(a2 + 4844) >= 2u )
        {
          ExReleaseResourceLite((PERESOURCE)(a2 + 848));
          *(_BYTE *)v7 = 0;
        }
        else
        {
          if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 4872) + 208LL) + 4LL) )
          {
            v104 = !EvaluateCurrentState((_DWORD **)&g_Feature_23743803_63898782_FeatureDescriptorDetails);
            v105 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4872) + 208LL);
            v106 = v105[1];
            v107 = *v105;
            if ( v104 )
            {
              *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x370) = NtfsWriteLog(
                                                                                         (_DWORD)Context1,
                                                                                         *(_QWORD *)(a2 + 48),
                                                                                         0,
                                                                                         29,
                                                                                         (__int64)v105,
                                                                                         v107 * v106 + 24,
                                                                                         0,
                                                                                         0LL,
                                                                                         0,
                                                                                         0LL,
                                                                                         0,
                                                                                         0,
                                                                                         0);
            }
            else
            {
              v108 = v107 * v106 + 24;
              *(_DWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v108;
              v109 = v108;
              v110 = (unsigned __int16 *)ExAllocatePoolWithTag((POOL_TYPE)528, v108, 0x4C46744Eu);
              *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = v110;
              v111 = v109;
              v112 = v110;
              memmove(v110, *(const void **)(*(_QWORD *)(a2 + 4872) + 208LL), v111);
              if ( *(_DWORD *)(a2 + 4844) )
              {
                v113 = v112 + 12;
                *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x148) = v112 + 12;
                v114 = 0;
                *(_DWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8) = 0;
                while ( v114 < v112[1] )
                {
                  *((_QWORD *)v113 + 4) = 0LL;
                  v113 = (unsigned __int16 *)((char *)v113 + *v112);
                  *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x148) = v113;
                  *(_DWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8) = ++v114;
                }
              }
              *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x370) = NtfsWriteLog(
                                                                                         (_DWORD)Context1,
                                                                                         *(_QWORD *)(a2 + 48),
                                                                                         0,
                                                                                         29,
                                                                                         (__int64)v112,
                                                                                         *(_DWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10),
                                                                                         0,
                                                                                         0LL,
                                                                                         0,
                                                                                         0LL,
                                                                                         0,
                                                                                         0,
                                                                                         0);
              ExFreePoolWithTag(v112, 0);
              *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = 0LL;
            }
            *(_DWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x390) = **(unsigned __int16 **)(*(_QWORD *)(a2 + 4872) + 208LL)
                                                                                   * *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 4872) + 208LL) + 2LL)
                                                                                   + 24;
            *(_DWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = 1;
          }
          ExReleaseResourceLite((PERESOURCE)(a2 + 848));
          *(_BYTE *)v7 = 0;
          v115 = *(_DWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C);
          if ( v115 )
          {
            *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x378) = NtfsWriteLog(
                                                                                       (_DWORD)Context1,
                                                                                       *(_QWORD *)(a2 + 48),
                                                                                       0,
                                                                                       30,
                                                                                       *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                                 + 0x58),
                                                                                       v115,
                                                                                       0,
                                                                                       0LL,
                                                                                       0,
                                                                                       0LL,
                                                                                       0,
                                                                                       0,
                                                                                       0);
            *(_DWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x394) = v115;
            *(_DWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = 1;
          }
        }
        v116 = *(unsigned __int16 **)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x330);
        if ( v116[2] )
        {
          *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x380) = NtfsWriteLog(
                                                                                     (_DWORD)Context1,
                                                                                     *(_QWORD *)(a2 + 48),
                                                                                     0,
                                                                                     31,
                                                                                     (__int64)v116,
                                                                                     *v116 * (unsigned int)v116[1] + 24,
                                                                                     0,
                                                                                     0LL,
                                                                                     0,
                                                                                     0LL,
                                                                                     0,
                                                                                     0,
                                                                                     0);
          *(_DWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x398) = **(unsigned __int16 **)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x330)
                                                                                 * *(unsigned __int16 *)(*(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x330) + 2LL)
                                                                                 + 24;
          *(_DWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = 1;
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1080), 1u);
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1184), 1u);
        *(_BYTE *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 1;
        *(_DWORD *)(a2 + 536) &= ~4u;
        v117 = *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
        if ( v117 )
        {
          *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x388) = NtfsWriteLog(
                                                                                     (_DWORD)Context1,
                                                                                     *(_QWORD *)(a2 + 48),
                                                                                     0,
                                                                                     32,
                                                                                     v117,
                                                                                     *(_DWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                               + 0x39C),
                                                                                     0,
                                                                                     0LL,
                                                                                     0,
                                                                                     0LL,
                                                                                     0,
                                                                                     0,
                                                                                     0);
          *(_DWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = 1;
        }
        v118 = *(unsigned __int16 **)(a2 + 1288);
        if ( (unsigned int)v118[2] <= *(_DWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) )
        {
          v119 = Context1[5];
          if ( (_DWORD)v119 )
          {
            v120 = (v118[3] & 1) != 0
                 ? (__int64)v118 + ((_DWORD)v119 - 1) * (unsigned int)*v118 + 24
                 : (__int64)v118 + v119;
            *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8) = v120;
            v121 = (unsigned int)(*(_DWORD *)(v120 + 36) + 8304);
            v122 = (unsigned int)(*(_DWORD *)(v120 + 32) + 2);
          }
          else
          {
            v122 = 2LL;
            v121 = 8304LL;
          }
          LfsResetUndoTotal(*(_QWORD *)(a2 + 224), v122, v121);
          if ( !*(_WORD *)(*(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x330) + 4LL) )
            *(_DWORD *)(a2 + 536) |= 0x20u;
        }
        ExReleaseResourceLite((PERESOURCE)(a2 + 1184));
        ExReleaseResourceLite((PERESOURCE)(a2 + 1080));
        *(_BYTE *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 0;
        goto LABEL_347;
      }
      if ( *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x368) == LastLsn )
      {
        memset((void *)(v7 + 1040), 0, 0x50uLL);
        *(_DWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8) = 80;
        LfsQueryLogFileInformation(*(_QWORD *)(a2 + 224), v7 + 1040, v7 + 200);
        v88 = *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x438);
        if ( *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x440) < v88
          && (*(_DWORD *)(a2 + 4) & 0x20) == 0
          && (int)NtfsFlushDiskCache(*(_QWORD *)(a2 + 208)) >= 0 )
        {
          LfsSetDurableLsn(*(_QWORD *)(a2 + 224), v88);
          *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE0) = LastLsn + 1;
        }
      }
      if ( !*(_BYTE *)v7 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 848), 1u);
        *(_BYTE *)v7 = 1;
      }
      v89 = *(_QWORD *)(a2 + 1056);
      if ( !*(_WORD *)(v89 + 4) && *(_WORD *)(v89 + 2) > 0x10u )
      {
        InitializeNewTable(0x28u, 8u, *(_DWORD *)(a2 + 4844) >= 2u, v7 + 368);
        ExFreePoolWithTag(*(PVOID *)(a2 + 1056), 0);
        *(_QWORD *)(a2 + 1056) = *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x240);
        if ( *(_QWORD *)(a2 + 4872) != a2 + 848 )
        {
          InitializeNewTable(0x2Cu, 8u, 0, v7 + 368);
          ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a2 + 4872) + 208LL), 0);
          *(_QWORD *)(*(_QWORD *)(a2 + 4872) + 208LL) = *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                  + 0x240);
        }
      }
      ExReleaseResourceLite((PERESOURCE)(a2 + 848));
      *(_BYTE *)v7 = 0;
      if ( !*(_BYTE *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 1) )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1080), 1u);
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1184), 1u);
        *(_BYTE *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 1;
      }
      if ( !*(_WORD *)(*(_QWORD *)(a2 + 1288) + 4LL) )
      {
        LfsResetUndoTotal(*(_QWORD *)(a2 + 224), 2LL, 8304LL);
        if ( *(_WORD *)(*(_QWORD *)(a2 + 1288) + 2LL) > 0xAu )
        {
          if ( *(_DWORD *)(a2 + 4844) < 2u )
          {
            v90 = 0;
            v91 = 40;
          }
          else
          {
            v90 = 1;
            v91 = 48;
          }
          InitializeNewTable(v91, 5u, v90, v7 + 368);
          ExFreePoolWithTag(*(PVOID *)(a2 + 1288), 0);
          *(_QWORD *)(a2 + 1288) = *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x240);
        }
      }
    }
LABEL_225:
    v68 = a4;
    goto LABEL_358;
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
      0xFu,
      (__int64)&WPP_8ecc2f3001423ad02a2090e827916251_Traceguids,
      a2,
      Timeout,
      v132);
  }
  if ( a5 )
  {
    NtfsAcquireAllFiles(Context1, a2, 7LL);
    *(_BYTE *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 6) = 1;
  }
  else
  {
    v35 = 0;
    NtfsAcquireSharedVcb((__int64)Context1, (struct _ERESOURCE *)a2, 1);
    *(_BYTE *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1080), 1u);
    *(_BYTE *)(a2 + 1297) = 1;
    if ( *(_WORD *)(*(_QWORD *)(a2 + 1288) + 4LL) )
    {
      KeClearEvent((PRKEVENT)(a2 + 5384));
      v35 = 1;
    }
    ExReleaseResourceLite((PERESOURCE)(a2 + 1080));
    if ( v35 )
      KeWaitForSingleObject((PVOID)(a2 + 5384), Executive, 0, 0, 0LL);
  }
  if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
    goto LABEL_225;
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 848), 1u);
  *(_BYTE *)v7 = 1;
  LfsResetUndoTotal(*(_QWORD *)(a2 + 224), 1LL, 4294959104LL);
  if ( a5 )
  {
    NtfsFlushVolume(Context1, a2, 1LL);
    for ( i = NtfsGetFirstRestartTable(a2 + 848); i; i = NtfsGetNextRestartTable(a2 + 848, (__int64)i) )
      NtfsFreeAttributeEntry(a2, (__int64)i);
  }
  else
  {
    LOBYTE(v36) = 1;
    NtfsFlushLsnStreams((_DWORD)Context1, a2, v36, 0, (unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL);
  }
  *(_DWORD *)(a2 + 536) |= 4u;
  while ( 1 )
  {
    v38 = (_QWORD *)(a2 + 4880);
    if ( (_QWORD *)*v38 == v38 )
      break;
    v39 = (_QWORD *)*v38;
    v40 = *v39;
    v41 = (_QWORD *)v39[1];
    if ( *(_QWORD **)(*v39 + 8LL) != v39 || (_QWORD *)*v41 != v39 )
      __fastfail(3u);
    *v41 = v40;
    *(_QWORD *)(v40 + 8) = v41;
    ExFreePoolWithTag(v39, 0);
  }
  v42 = 1;
  if ( *(_DWORD *)(a2 + 4844) > 1u )
    v42 = *(_DWORD *)(a2 + 4844);
  InitializeNewTable(0x28u, 8u, v42 >= 2, v7 + 368);
  v43 = *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x240);
  *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = v43;
  *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = v43;
  v44 = v7 + 368;
  if ( v42 < 2 )
  {
    InitializeNewTable(0x28u, 5u, 0, v44);
    v46 = *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x240);
    *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v46;
    *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v46;
  }
  else
  {
    InitializeNewTable(0x30u, 5u, 1u, v44);
    v45 = *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x240);
    *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v45;
    *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v45;
  }
  ExFreePoolWithTag(*(PVOID *)(a2 + 1056), 0);
  *(_QWORD *)(a2 + 1056) = *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38);
  *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = 0LL;
  if ( v42 != *(_DWORD *)(a2 + 4844) )
    NtfsUpdateOatVersion(a2, v42);
  NtfsCommitCurrentTransaction(Context1);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1080), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1184), 1u);
  *(_BYTE *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 1;
  ExFreePoolWithTag(*(PVOID *)(a2 + 1288), 0);
  *(_QWORD *)(a2 + 1288) = *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
  *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = 0LL;
  ExReleaseResourceLite((PERESOURCE)(a2 + 1184));
  ExReleaseResourceLite((PERESOURCE)(a2 + 1080));
  *(_BYTE *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 0;
  *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x368) = LfsQueryLastLsn(*(_QWORD *)(a2 + 224));
  v47 = *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68);
LABEL_347:
  if ( v47 )
  {
    if ( v47 < LastLsn )
      LastLsn = v47;
    *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = LastLsn;
  }
  *(_DWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x360) = *(_DWORD *)(a2 + 4844);
  *(_DWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x364) = 0;
  *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x3A8) = *(_QWORD *)(a2 + 1336);
  *(_DWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x3B0) = *(_DWORD *)(a2 + 348);
  *(_DWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x3B4) = 0;
  *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x3B8) = *(_QWORD *)(a2 + 1960);
  *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x3C0) = *(_QWORD *)(a2 + 1968);
  v123 = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90) = v123;
  if ( v123 )
  {
    v124 = *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x120);
    *(_QWORD *)(a2 + 1952) = v124;
    *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x3A0) = v124;
  }
  *(_QWORD *)(a2 + 840) = LastLsn;
  *(_QWORD *)(a2 + 1072) = LastLsn;
  *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x3C8) = LastLsn;
  LfsWriteRestartArea(
    *(_QWORD *)(a2 + 224),
    112LL,
    v7 + 864,
    *(unsigned int *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28),
    a2 + 840);
  if ( (Context1[3] & 0x200) != 0 )
    _InterlockedExchange64((volatile __int64 *)(a2 + 7416), qword_1C0079228);
  v68 = a4;
  if ( a4 )
  {
    *(_DWORD *)(a2 + 4808) = *(_DWORD *)(a2 + 4804);
    *(_DWORD *)(a2 + 4812) = 0;
    *(_QWORD *)(a2 + 1352) = 0LL;
    *(_QWORD *)(a2 + 1072) = *(_QWORD *)(a2 + 840);
    LfsResetUndoTotal(*(_QWORD *)(a2 + 224), 2LL, 8304LL);
    *(_DWORD *)(a2 + 5416) = 32;
  }
  *(_QWORD *)(a2 + 1320) = LfsQueryLastLsn(*(_QWORD *)(a2 + 224));
LABEL_358:
  if ( *(_BYTE *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 5) )
    NtfsFreeRestartTable((PERESOURCE)(v7 + 608));
  if ( *(_BYTE *)v7 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 848));
  if ( *(_BYTE *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 1) )
  {
    ExReleaseResourceLite((PERESOURCE)(a2 + 1184));
    ExReleaseResourceLite((PERESOURCE)(a2 + 1080));
  }
  if ( *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) )
    ExFreePoolWithTag(*(PVOID *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58), 0);
  v125 = *(void **)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60);
  if ( v125 )
    ExFreePoolWithTag(v125, 0);
  v126 = *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
  if ( v126 )
    ExFreePoolWithTag(*(PVOID *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48), 0);
  v127 = *(void **)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70);
  if ( v127 )
    ExFreePoolWithTag(v127, 0);
  if ( Context1[5] )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1080), 1u);
    NtfsFreeRestartTableIndex(a2 + 1080, Context1[5]);
    ExReleaseResourceLite((PERESOURCE)(a2 + 1080));
    Context1[5] = 0;
  }
  if ( *(_BYTE *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 6) )
    NtfsReleaseAllFiles(Context1, a2, 6LL);
  if ( *(_BYTE *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 2) )
  {
    if ( v68 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1080), 1u);
      *(_BYTE *)(a2 + 1297) = 0;
      ExReleaseResourceLite((PERESOURCE)(a2 + 1080));
    }
    ExReleaseResourceLite((PERESOURCE)(a2 + 2184));
    *(_BYTE *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = 0;
  }
  v128 = a3;
  if ( !a3 && (!*(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90) || v68) )
    NtfsReleaseCheckpointSynchronization((__int64)Context1, a2, 19);
  if ( *(_BYTE *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x44) )
    KeSetPriorityThread(KeGetCurrentThread(), *(_DWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50));
  if ( v68 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
    {
      v129 = (const EVENT_DESCRIPTOR *)&NTFS_CLEAN_CHECKPOINT_COMPLETE;
LABEL_391:
      LODWORD(Timeout) = *(_DWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x24);
      Template_pq(
        (__int64)v127,
        v129,
        *(const GUID **)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x340),
        v126,
        (__int64)Timeout);
    }
  }
  else if ( (Microsoft_Windows_NtfsEnableBits & 0x1000) != 0 )
  {
    v129 = (const EVENT_DESCRIPTOR *)&NTFS_PERIODIC_CHECKPOINT_COMPLETE;
    goto LABEL_391;
  }
  IoClearActivityIdThread(*(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x118));
  if ( a3 )
    goto LABEL_397;
  if ( !*(_BYTE *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 2) )
    *(_BYTE *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = NtfsAcquireSharedVcb(
                                                                          (__int64)Context1,
                                                                          (struct _ERESOURCE *)a2,
                                                                          0);
  if ( !*(_BYTE *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 2) )
    goto LABEL_400;
  if ( (*(_DWORD *)(a2 + 4) & 0x21) == 1 )
  {
LABEL_397:
    v130 = IoSetActivityIdThread(*(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x340));
    NtfsFreeRecentlyDeallocated((__int64)Context1, a2, (LONGLONG *)(v7 + 224), 0);
    IoClearActivityIdThread(v130);
    v128 = a3;
  }
  if ( *(_BYTE *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 2) )
    ExReleaseResourceLite((PERESOURCE)(a2 + 2184));
LABEL_400:
  if ( !v68 && *(_QWORD *)(((unsigned __int64)&v133 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90) && !v128 )
    NtfsTrimUsnJournal((int)Context1);
}
