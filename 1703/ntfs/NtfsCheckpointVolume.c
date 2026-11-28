/*
 * XREFs of NtfsCheckpointVolume @ 0x1C00D2024
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C003FDC8 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsDefragFileInternal @ 0x1C009B254 (NtfsDefragFileInternal.c)
 *     NtfsCheckpointForLogFileFullCallout @ 0x1C009FEF0 (NtfsCheckpointForLogFileFullCallout.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00B1470 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0158D04 (NtfsPerformDismountOnVcb.c)
 *     NtfsCleanLogFileMetadata @ 0x1C01C798C (NtfsCleanLogFileMetadata.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C01E0D4C (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsFlushDiskCache @ 0x1C00020C0 (NtfsFlushDiskCache.c)
 *     NtfsQueryLogFileUsage @ 0x1C0005F10 (NtfsQueryLogFileUsage.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0010F50 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     InitializeNewTable @ 0x1C0013584 (InitializeNewTable.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0019340 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireResourceShared @ 0x1C00193B8 (NtfsAcquireResourceShared.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C0019BF0 (NtfsAllocateRestartTableIndex.c)
 *     NtfsCalculateNamedBytes @ 0x1C001DD80 (NtfsCalculateNamedBytes.c)
 *     NtfsFreeAttributeEntry @ 0x1C0020644 (NtfsFreeAttributeEntry.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0020728 (NtfsFreeRestartTableIndex.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     WPP_SF_q @ 0x1C003901C (WPP_SF_q.c)
 *     Template_pq @ 0x1C0039A5C (Template_pq.c)
 *     WPP_SF_qD @ 0x1C003A2B8 (WPP_SF_qD.c)
 *     WPP_SF_qq @ 0x1C003A30C (WPP_SF_qq.c)
 *     Template_phh @ 0x1C00403B4 (Template_phh.c)
 *     WPP_SF_qdd @ 0x1C004047C (WPP_SF_qdd.c)
 *     NtfsReleaseAllFiles @ 0x1C009CFA4 (NtfsReleaseAllFiles.c)
 *     NtfsAcquireAllFiles @ 0x1C009D170 (NtfsAcquireAllFiles.c)
 *     NtfsFlushLsnStreams @ 0x1C009DC64 (NtfsFlushLsnStreams.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00AB214 (NtfsFreeRecentlyDeallocated.c)
 *     LfsSetDurableLsn @ 0x1C00AED84 (LfsSetDurableLsn.c)
 *     LfsQueryLogFileInformation @ 0x1C00AF070 (LfsQueryLogFileInformation.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsFlushVolume @ 0x1C00BFD30 (NtfsFlushVolume.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CB3E0 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     LfsWrite @ 0x1C00D0160 (LfsWrite.c)
 *     NtfsInitializeRestartTable @ 0x1C00E86E8 (NtfsInitializeRestartTable.c)
 *     NtfsTrimUsnJournal @ 0x1C01045B0 (NtfsTrimUsnJournal.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0104BC0 (NtfsAcquireScbForLazyWrite.c)
 *     LfsQueryLastLsn @ 0x1C0106B58 (LfsQueryLastLsn.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C010C5F4 (NtfsAcquireExclusiveVcb.c)
 *     NtfsGetNextRestartTable @ 0x1C010D938 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C010D978 (NtfsGetFirstRestartTable.c)
 *     LfsResetUndoTotal @ 0x1C010D9C0 (LfsResetUndoTotal.c)
 *     LfsWriteRestartArea @ 0x1C010E6D8 (LfsWriteRestartArea.c)
 *     NtfsReleaseScbFromLazyWrite @ 0x1C0110290 (NtfsReleaseScbFromLazyWrite.c)
 *     NtfsFreeRestartTable @ 0x1C0114A34 (NtfsFreeRestartTable.c)
 *     NtfsUpdateOatVersion @ 0x1C0142CC4 (NtfsUpdateOatVersion.c)
 *     LfsGetActiveLsnRange @ 0x1C020E17C (LfsGetActiveLsnRange.c)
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
  char v7; // r12
  unsigned int *v9; // r15
  DWORD LowPart; // eax
  char v11; // r14
  struct _FAST_MUTEX *v12; // rsi
  signed __int64 v14; // rax
  char v15; // si
  PDEVICE_OBJECT v16; // rcx
  __int128 *ActivityIdThread; // rax
  __int128 *v18; // rcx
  __int64 v19; // rcx
  int v20; // r14d
  NTSTATUS v21; // r12d
  int v22; // ecx
  __int64 v23; // rdx
  int v24; // eax
  unsigned int v25; // r14d
  unsigned __int16 *v26; // rdx
  __int64 v27; // r14
  char v28; // al
  __int64 v29; // rax
  unsigned __int16 *v30; // r9
  unsigned __int16 *v31; // rdx
  unsigned __int16 *v32; // r9
  __int64 v33; // r8
  __int64 *v34; // rdx
  int v35; // r14d
  unsigned __int16 *v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rdx
  LONGLONG *LastLsn; // rdi
  __int64 v42; // rax
  char v43; // r14
  _QWORD *v44; // rax
  __int64 v45; // rcx
  struct _ERESOURCE *v46; // rcx
  __int64 FirstRestartTable; // rax
  unsigned __int16 *v48; // rax
  __int64 v49; // rcx
  LONGLONG *QuadPart; // rsi
  unsigned __int16 *v51; // rdx
  _DWORD *v52; // r14
  unsigned __int16 *v53; // r8
  __int64 v54; // rdx
  __int64 v55; // r8
  __int64 v56; // rax
  _DWORD *v57; // r9
  int v58; // edx
  char v59; // r10
  __int64 v60; // rcx
  unsigned int v61; // edx
  __int64 v62; // r8
  unsigned int v63; // eax
  _QWORD *v64; // r9
  __int64 v65; // r8
  __int16 v66; // r14
  bool v67; // al
  __int64 v68; // rsi
  __int64 v69; // rax
  __int64 v70; // rax
  __int64 v71; // rdi
  unsigned __int16 *v72; // rdx
  __int64 v73; // rcx
  LARGE_INTEGER v74; // rax
  ULONG v75; // esi
  __int64 v76; // r8
  char v77; // r14
  __int64 v78; // rcx
  char v79; // si
  _QWORD *v80; // rcx
  unsigned int v81; // esi
  unsigned __int16 v82; // r8
  unsigned int v83; // ecx
  unsigned int RestartTableIndex; // edi
  int v85; // r9d
  __int64 i; // rsi
  _QWORD *v87; // rcx
  __int64 v88; // rdx
  _QWORD *v89; // rax
  PDEVICE_OBJECT v90; // rcx
  __int64 v91; // rcx
  unsigned __int16 *NextRestartTable; // rsi
  unsigned int v93; // eax
  unsigned int v94; // eax
  PVOID v95; // rcx
  char v96; // di
  __int64 v97; // rdi
  BOOLEAN v98; // r14
  const EVENT_DESCRIPTOR *v99; // rdx
  const EVENT_DESCRIPTOR *v100; // rdx
  PLARGE_INTEGER Timeout; // [rsp+98h] [rbp-4E8h]
  PLONGLONG v102; // [rsp+A0h] [rbp-4E0h]
  char v103; // [rsp+E8h] [rbp-498h] BYREF
  char v104; // [rsp+E9h] [rbp-497h]
  char v105; // [rsp+EAh] [rbp-496h]
  char v106; // [rsp+EBh] [rbp-495h]
  char v107; // [rsp+ECh] [rbp-494h]
  char v108; // [rsp+EDh] [rbp-493h]
  BOOLEAN IsResourceAcquiredExclusiveLite; // [rsp+EEh] [rbp-492h]
  char v110; // [rsp+EFh] [rbp-491h]
  unsigned __int16 v111; // [rsp+F0h] [rbp-490h] BYREF
  unsigned __int16 *v112; // [rsp+F8h] [rbp-488h]
  char v113; // [rsp+100h] [rbp-480h]
  int v114; // [rsp+104h] [rbp-47Ch]
  unsigned int v115; // [rsp+108h] [rbp-478h]
  int v116; // [rsp+10Ch] [rbp-474h] BYREF
  unsigned int v117; // [rsp+110h] [rbp-470h]
  _DWORD *v118; // [rsp+118h] [rbp-468h]
  _QWORD *v119; // [rsp+120h] [rbp-460h]
  DWORD v120; // [rsp+12Ch] [rbp-454h]
  PVOID PoolWithTag; // [rsp+130h] [rbp-450h]
  KPRIORITY Priority; // [rsp+138h] [rbp-448h]
  PVOID P; // [rsp+140h] [rbp-440h]
  LARGE_INTEGER v124; // [rsp+148h] [rbp-438h]
  __int64 v125; // [rsp+150h] [rbp-430h]
  PVOID v126; // [rsp+158h] [rbp-428h]
  unsigned int *v127; // [rsp+160h] [rbp-420h]
  LONGLONG *v128; // [rsp+168h] [rbp-418h]
  __int64 v129; // [rsp+170h] [rbp-410h]
  unsigned int v130; // [rsp+178h] [rbp-408h] BYREF
  unsigned int v131; // [rsp+17Ch] [rbp-404h]
  LARGE_INTEGER FileOffset; // [rsp+180h] [rbp-400h] BYREF
  int v133[2]; // [rsp+188h] [rbp-3F8h] BYREF
  int v134; // [rsp+190h] [rbp-3F0h]
  int v135[2]; // [rsp+198h] [rbp-3E8h] BYREF
  int v136; // [rsp+1A0h] [rbp-3E0h] BYREF
  unsigned __int16 *v137; // [rsp+1A8h] [rbp-3D8h]
  __int64 v138; // [rsp+1B0h] [rbp-3D0h]
  PLONGLONG v139; // [rsp+1B8h] [rbp-3C8h] BYREF
  _QWORD Context2[6]; // [rsp+1C0h] [rbp-3C0h] BYREF
  __int64 v141; // [rsp+1F0h] [rbp-390h]
  __int64 v142; // [rsp+1F8h] [rbp-388h]
  __int64 v143; // [rsp+200h] [rbp-380h] BYREF
  _QWORD *v144; // [rsp+208h] [rbp-378h]
  __int64 v145; // [rsp+210h] [rbp-370h]
  __int64 v146; // [rsp+218h] [rbp-368h]
  unsigned int *v147; // [rsp+220h] [rbp-360h]
  _BYTE *v148; // [rsp+228h] [rbp-358h] BYREF
  int v149; // [rsp+230h] [rbp-350h]
  __int64 v150; // [rsp+238h] [rbp-348h]
  _BYTE v151[208]; // [rsp+248h] [rbp-338h] BYREF
  _QWORD *v152; // [rsp+318h] [rbp-268h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+328h] [rbp-258h] BYREF
  _BYTE Resource[224]; // [rsp+338h] [rbp-248h] BYREF
  const GUID *v155; // [rsp+418h] [rbp-168h]
  __int128 v156; // [rsp+420h] [rbp-160h] BYREF
  _QWORD v157[14]; // [rsp+438h] [rbp-148h] BYREF
  _BYTE v158[64]; // [rsp+4A8h] [rbp-D8h] BYREF
  _QWORD v159[10]; // [rsp+4E8h] [rbp-98h] BYREF

  v7 = a4;
  v9 = Context1;
  v147 = Context1;
  v127 = Context1;
  v125 = a2;
  P = 0LL;
  v137 = 0LL;
  v126 = 0LL;
  PoolWithTag = 0LL;
  LowPart = NtfsLarge0.LowPart;
  v124 = NtfsLarge0;
  v129 = 0LL;
  v117 = 0;
  v107 = 0;
  v103 = 0;
  v104 = 0;
  v108 = 0;
  LOBYTE(LowPart) = 0;
  v120 = LowPart;
  v110 = 0;
  v105 = 0;
  v11 = 0;
  v111 = 0;
  v116 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
    return;
  if ( a3 )
    goto LABEL_27;
  v12 = (struct _FAST_MUTEX *)(a2 + 544);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 544));
  while ( (*(_DWORD *)(a2 + 536) & 0x12) != 0 )
  {
    v20 = *(_DWORD *)(a2 + 536) & 2;
    KeReleaseGuardedMutex(v12);
    if ( !v7 )
      return;
    v21 = KeWaitForSingleObject((PVOID)(a2 + 600), Executive, 0, 0, 0LL);
    if ( v21 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)v9, v21, 1443403LL);
      NtfsRaiseStatusInternal((__int64)v9, v21, 0, 0, 1443403LL);
    }
    KeAcquireGuardedMutex(v12);
    v7 = a4;
    if ( v20 && (*(_DWORD *)(a2 + 536) & 4) != 0 )
      a7 = 0LL;
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x1000) == 0
    || (a6 & 0xC) == 0 && v7 && a7 != *(_QWORD *)(a2 + 888) && (*(_DWORD *)(a2 + 536) & 0x24) != 0 )
  {
    goto LABEL_41;
  }
  if ( (v9[3] & 0x200) != 0 )
  {
    v14 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 7464), 0LL);
    if ( v14 )
    {
      if ( (v9[3] & 0x400) == 0 || v14 > MEMORY[0xFFFFF78000000320] )
      {
LABEL_41:
        KeReleaseGuardedMutex(v12);
        return;
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
           && (v9[3] & 0x100000) == 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_19ac9c2223243b02ed94b898ad9e4ecd_Traceguids, a2);
    }
  }
  *(_DWORD *)(a2 + 536) |= 0x12u;
  *(_QWORD *)(a2 + 5456) = KeGetCurrentThread();
  v9[3] |= 4u;
  KeClearEvent((PRKEVENT)(a2 + 600));
  KeReleaseGuardedMutex(v12);
  if ( NtfsLWWaitLogThreshold && !v7 && (v9[3] & 0x200) != 0 )
  {
    NtfsQueryLogFileUsage(*(_QWORD *)(a2 + 224), &v111);
    v11 = 1;
    v106 = 1;
    if ( v111 >= (unsigned int)NtfsLWWaitLogThreshold )
    {
      ++*(_DWORD *)(a2 + 4884);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (v9[3] & 0x100000) == 0 )
      {
        LODWORD(v102) = *(_DWORD *)(a2 + 4884);
        WPP_SF_qdd(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a2 + 2232));
      _InterlockedAdd((volatile signed __int32 *)(a2 + 272), 1u);
      v98 = IsResourceAcquiredExclusiveLite;
      if ( IsResourceAcquiredExclusiveLite )
      {
        ExReleaseResourceLite((PERESOURCE)(a2 + 2232));
        NtfsAcquireSharedVcb((__int64)v9, a2, 0);
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 896), 1u);
      v103 = 1;
      NtfsFlushLsnStreams((__int64)v9, a2, 0, 1, &v103);
      if ( v103 )
      {
        ExReleaseResourceLite((PERESOURCE)(a2 + 896));
        v103 = 0;
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (v9[3] & 0x100000) == 0 )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xDu,
          (__int64)&WPP_19ac9c2223243b02ed94b898ad9e4ecd_Traceguids,
          a2);
      }
      if ( v98 )
      {
        ExReleaseResourceLite((PERESOURCE)(a2 + 2232));
        NtfsAcquireExclusiveVcb(v9, a2, 0LL);
      }
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 272));
      if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
      {
        NtfsReleaseCheckpointSynchronization((__int64)v9, a2, 19);
        return;
      }
      v11 = v106;
    }
  }
  else
  {
    v11 = 0;
  }
  v15 = a4;
  if ( a4 )
  {
    Priority = KeSetPriorityThread(KeGetCurrentThread(), 16);
    v22 = (unsigned __int8)v120;
    if ( Priority != 16 )
      v22 = 1;
    v120 = v22;
    v110 = v22;
LABEL_27:
    v15 = a4;
  }
  memset(v157, 0, sizeof(v157));
  memset(Resource, 0, sizeof(Resource));
  if ( a3 )
  {
    if ( v15 )
    {
      v117 = 1;
      if ( (a6 & 4) != 0 )
      {
        v117 = a6 & 8 | 3;
        if ( (dword_1C007F1D0 & 0x1000) != 0 )
          v117 = a6 & 8 | 7;
      }
    }
  }
  v16 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!v9 || (v9[3] & 0x100000) == 0) )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, (__int64)&WPP_19ac9c2223243b02ed94b898ad9e4ecd_Traceguids, a2);
  }
  if ( v9 && (ActivityIdThread = (__int128 *)*((_QWORD *)v9 + 10)) != 0LL
    || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v16)) != 0LL )
  {
    v156 = *ActivityIdThread;
    v18 = &v156;
    v155 = (const GUID *)&v156;
  }
  else
  {
    v18 = 0LL;
    v155 = 0LL;
  }
  v141 = IoSetActivityIdThread(v18);
  v19 = (unsigned int)Microsoft_Windows_NtfsEnableBits;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x3000) != 0 )
  {
    if ( !v11 )
    {
      NtfsQueryLogFileUsage(*(_QWORD *)(a2 + 224), &v111);
      v19 = (unsigned int)Microsoft_Windows_NtfsEnableBits;
    }
    if ( a4 )
    {
      if ( (v19 & 0x2000) == 0 )
        goto LABEL_45;
      v99 = (const EVENT_DESCRIPTOR *)&NTFS_CLEAN_CHECKPOINT_START;
    }
    else
    {
      if ( (v19 & 0x1000) == 0 )
        goto LABEL_45;
      v99 = (const EVENT_DESCRIPTOR *)&NTFS_PERIODIC_CHECKPOINT_START;
    }
    LOWORD(v102) = v111;
    LOWORD(Timeout) = *((_WORD *)v9 + 176);
    Template_phh(v19, v99, v155, a2, Timeout, (_DWORD)v102);
  }
LABEL_45:
  v114 = 0;
  v23 = *(_QWORD *)(a2 + 40);
  if ( v23 )
  {
    NtfsAcquireResourceShared(v19, v23, 1u);
    ExAcquireFastMutex((PFAST_MUTEX)(a2 + 2056));
    v44 = (_QWORD *)(a2 + 2040);
    if ( (_QWORD *)*v44 == v44 )
      v142 = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 32LL);
    else
      v142 = *(_QWORD *)(*(_QWORD *)(*v44 - 24LL) + 264LL);
    ExReleaseFastMutex((PFAST_MUTEX)(a2 + 2056));
    v45 = *(_QWORD *)(a2 + 40);
    if ( *(_WORD *)v45 == 1794 )
      v46 = (struct _ERESOURCE *)(*(_QWORD *)(v45 + 96) + 64LL);
    else
      v46 = *(struct _ERESOURCE **)(v45 + 8);
    ExReleaseResourceLite(v46);
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1128), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1232), 1u);
  v104 = 1;
  if ( (a6 & 1) != 0 )
  {
    memset(v158, 0, 0x38uLL);
    v148 = v158;
    v149 = 56;
    RestartTableIndex = NtfsAllocateRestartTableIndex(a2 + 1128);
    v130 = RestartTableIndex;
    v143 = 0LL;
    LfsGetActiveLsnRange(*(_QWORD *)(a2 + 224), &v158[40], &v158[48]);
    LfsWrite(*(_QWORD *)(a2 + 224), 1, (int)&v148, v85, (__int64)&v130, 0LL, 0LL, 0, a6 & 3, 0LL, (__int64)&v143);
    NtfsFreeRestartTableIndex(a2 + 1128, RestartTableIndex);
    NtfsCommitCurrentTransaction((__int64)v9);
  }
  LastLsn = (LONGLONG *)LfsQueryLastLsn(*(_QWORD *)(a2 + 224));
  v157[1] = LastLsn;
  v128 = LastLsn;
  v139 = LastLsn;
  ExReleaseResourceLite((PERESOURCE)(a2 + 1232));
  ExReleaseResourceLite((PERESOURCE)(a2 + 1128));
  v104 = 0;
  if ( a4 )
  {
    ++*(_DWORD *)(a2 + 4864);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!v9 || (v9[3] & 0x100000) == 0) )
    {
      LODWORD(Timeout) = *(_DWORD *)(a2 + 4864);
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xFu,
        (__int64)&WPP_19ac9c2223243b02ed94b898ad9e4ecd_Traceguids,
        a2,
        Timeout,
        v102);
    }
    if ( a5 )
    {
      NtfsAcquireAllFiles((__int64)v9, a2, 7LL);
      v108 = 1;
    }
    else
    {
      v79 = 0;
      NtfsAcquireSharedVcb((__int64)v9, a2, 1);
      v105 = 1;
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1128), 1u);
      *(_BYTE *)(a2 + 1345) = 1;
      if ( *(_WORD *)(*(_QWORD *)(a2 + 1336) + 4LL) )
      {
        KeClearEvent((PRKEVENT)(a2 + 5432));
        v79 = 1;
      }
      ExReleaseResourceLite((PERESOURCE)(a2 + 1128));
      if ( v79 )
        KeWaitForSingleObject((PVOID)(a2 + 5432), Executive, 0, 0, 0LL);
    }
    if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
      goto LABEL_165;
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 896), 1u);
    v103 = 1;
    LfsResetUndoTotal(*(_QWORD *)(a2 + 224), 1LL, 4294959104LL);
    if ( a5 )
    {
      NtfsFlushVolume((__int64)v9, (_QWORD *)a2, 1LL);
      for ( i = NtfsGetFirstRestartTable(a2 + 896); i; i = NtfsGetNextRestartTable(a2 + 896, i) )
        NtfsFreeAttributeEntry(a2, i);
    }
    else
    {
      NtfsFlushLsnStreams((__int64)v9, a2, 1, 0, &v103);
    }
    *(_DWORD *)(a2 + 536) |= 4u;
    while ( 1 )
    {
      v80 = (_QWORD *)(a2 + 4928);
      if ( (_QWORD *)*v80 == v80 )
        break;
      v87 = (_QWORD *)*v80;
      v88 = *v87;
      v89 = (_QWORD *)v87[1];
      if ( *(_QWORD **)(*v87 + 8LL) != v87 || (_QWORD *)*v89 != v87 )
        __fastfail(3u);
      *v89 = v88;
      *(_QWORD *)(v88 + 8) = v89;
      ExFreePoolWithTag(v87, 0);
    }
    v81 = 1;
    if ( *(_DWORD *)(a2 + 4892) > 1u )
      v81 = *(_DWORD *)(a2 + 4892);
    InitializeNewTable(0x28u, 8u, v81 >= 2, (__int64)v151);
    v119 = v152;
    v126 = v152;
    if ( v81 >= 2 )
      InitializeNewTable(0x30u, 5u, 1u, (__int64)v151);
    else
      InitializeNewTable(0x28u, 5u, 0, (__int64)v151);
    v118 = v152;
    PoolWithTag = v152;
    ExFreePoolWithTag(*(PVOID *)(a2 + 1104), 0);
    *(_QWORD *)(a2 + 1104) = v119;
    v126 = 0LL;
    if ( v81 != *(_DWORD *)(a2 + 4892) )
      NtfsUpdateOatVersion(a2, v81);
    NtfsCommitCurrentTransaction((__int64)v9);
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1128), 1u);
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1232), 1u);
    v104 = 1;
    ExFreePoolWithTag(*(PVOID *)(a2 + 1336), 0);
    *(_QWORD *)(a2 + 1336) = v118;
    PoolWithTag = 0LL;
    ExReleaseResourceLite((PERESOURCE)(a2 + 1232));
    ExReleaseResourceLite((PERESOURCE)(a2 + 1128));
    v104 = 0;
    v157[1] = LfsQueryLastLsn(*(_QWORD *)(a2 + 224));
    QuadPart = (LONGLONG *)v124.QuadPart;
  }
  else
  {
    v115 = 0;
    ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1128), 1u);
    ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1232), 1u);
    v104 = 1;
    FirstRestartTable = NtfsGetFirstRestartTable(a2 + 1128);
    v138 = FirstRestartTable;
    while ( FirstRestartTable )
    {
      v78 = *(_QWORD *)(FirstRestartTable + 8);
      if ( v78 )
      {
        if ( v78 < (__int64)LastLsn )
          LastLsn = *(LONGLONG **)(FirstRestartTable + 8);
        v128 = LastLsn;
      }
      FirstRestartTable = NtfsGetNextRestartTable(a2 + 1128, FirstRestartTable);
      v138 = FirstRestartTable;
    }
    if ( *(_DWORD *)(a2 + 1360) )
    {
      if ( *(_QWORD *)(a2 + 1352) < (__int64)LastLsn )
        LastLsn = *(LONGLONG **)(a2 + 1352);
      v128 = LastLsn;
    }
    v139 = LastLsn;
    v48 = *(unsigned __int16 **)(a2 + 1336);
    if ( v48[2] )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, *v48 * (unsigned int)v48[1] + 24, 0x4C46744Eu);
      memmove(
        PoolWithTag,
        *(const void **)(a2 + 1336),
        **(unsigned __int16 **)(a2 + 1336) * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a2 + 1336) + 2LL) + 24);
      HIDWORD(v157[7]) = **(unsigned __int16 **)(a2 + 1336) * *(unsigned __int16 *)(*(_QWORD *)(a2 + 1336) + 2LL) + 24;
    }
    ExReleaseResourceLite((PERESOURCE)(a2 + 1232));
    ExReleaseResourceLite((PERESOURCE)(a2 + 1128));
    v104 = 0;
    NtfsInitializeRestartTable(
      (*(_DWORD *)(a2 + 4892) != 0 ? 40 : 44) + 8 * *(_DWORD *)(a2 + 396) - 8,
      *(_DWORD *)(a2 + 5464),
      *(_DWORD *)(a2 + 4892) >= 2u,
      0,
      (PERESOURCE)Resource);
    ExAcquireResourceExclusiveLite((PERESOURCE)Resource, 1u);
    v107 = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 896), 1u);
    v103 = 1;
    if ( *(_DWORD *)(a2 + 4892) < 2u )
      v114 = NtfsCalculateNamedBytes(v49, a2);
    memset(Context2, 0, sizeof(Context2));
    Context2[0] = Resource;
    Context2[3] = 0x7FFFFFFFFFFFFFFFLL;
    Context2[5] = &v116;
    CcGetDirtyPages(*(PVOID *)(a2 + 224), (PDIRTY_PAGE_ROUTINE)DirtyPageRoutine, v9, Context2);
    QuadPart = (LONGLONG *)Context2[3];
    v124 = (LARGE_INTEGER)Context2[3];
    if ( LOBYTE(Context2[4]) )
    {
      ExReleaseResourceLite((PERESOURCE)(a2 + 896));
      v103 = 0;
      if ( Context2[2] )
      {
        ObfDereferenceObject((PVOID)Context2[2]);
        Context2[2] = 0LL;
      }
      NtfsAcquireSharedVcb((__int64)v9, a2, 1);
      v105 = 1;
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 896), 1u);
      v103 = 1;
      v90 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      {
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!v9 || (v9[3] & 0x100000) == 0) )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x10u,
            (__int64)&WPP_19ac9c2223243b02ed94b898ad9e4ecd_Traceguids,
            a2);
          v90 = WPP_GLOBAL_Control;
        }
        if ( v90 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)v90 + 11) & 0x200000) != 0
          && *((_BYTE *)v90 + 41) >= 4u
          && (!v9 || (v9[3] & 0x100000) == 0) )
        {
          WPP_SF_q(*((_QWORD *)v90 + 3), 0x11u, (__int64)&WPP_19ac9c2223243b02ed94b898ad9e4ecd_Traceguids, a2);
        }
      }
      memset(Context2, 0, sizeof(Context2));
      Context2[0] = Resource;
      Context2[3] = 0x7FFFFFFFFFFFFFFFLL;
      NextRestartTable = (unsigned __int16 *)NtfsGetFirstRestartTable(Resource);
      v112 = NextRestartTable;
      while ( NextRestartTable )
      {
        v93 = (_DWORD)NextRestartTable - *(_DWORD *)&Resource[208];
        if ( (*(_BYTE *)(*(_QWORD *)&Resource[208] + 6LL) & 1) != 0 )
          v93 = (v93 - 24) / (unsigned __int16)**(_WORD **)&Resource[208] + 1;
        NtfsFreeRestartTableIndex((__int64)Resource, v93);
        NextRestartTable = (unsigned __int16 *)NtfsGetNextRestartTable(Resource, NextRestartTable);
        v112 = NextRestartTable;
      }
      if ( *(_DWORD *)(a2 + 4892) < 2u )
        v114 = NtfsCalculateNamedBytes(v91, a2);
      CcGetDirtyPages(*(PVOID *)(a2 + 224), (PDIRTY_PAGE_ROUTINE)DirtyPageRoutine, v9, Context2);
      QuadPart = (LONGLONG *)Context2[3];
      v124 = (LARGE_INTEGER)Context2[3];
      if ( LOBYTE(Context2[4]) )
      {
        ++*(_DWORD *)(a2 + 4876);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!v9 || (v9[3] & 0x100000) == 0) )
        {
          LODWORD(Timeout) = *(_DWORD *)(a2 + 4876);
          WPP_SF_qD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x12u,
            (__int64)&WPP_19ac9c2223243b02ed94b898ad9e4ecd_Traceguids,
            a2,
            Timeout,
            v102);
        }
        if ( Context2[2] )
        {
          ObfDereferenceObject((PVOID)Context2[2]);
          Context2[2] = 0LL;
        }
        v9[88] = 1;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)v9, 0xC0000188, 1444418LL);
        NtfsRaiseStatusInternal((__int64)v9, -1073741432, 0, 0, 1444418LL);
      }
      ++*(_DWORD *)(a2 + 4872);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!v9 || (v9[3] & 0x100000) == 0) )
      {
        LODWORD(Timeout) = *(_DWORD *)(a2 + 4872);
        WPP_SF_qD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x13u,
          (__int64)&WPP_19ac9c2223243b02ed94b898ad9e4ecd_Traceguids,
          a2,
          Timeout,
          v102);
      }
    }
    else
    {
      ++*(_DWORD *)(a2 + 4868);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!v9 || (v9[3] & 0x100000) == 0) )
      {
        LODWORD(Timeout) = *(_DWORD *)(a2 + 4868);
        WPP_SF_qD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x14u,
          (__int64)&WPP_19ac9c2223243b02ed94b898ad9e4ecd_Traceguids,
          a2,
          Timeout,
          v102);
      }
    }
    *(_DWORD *)(a2 + 5464) = (*(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) & 0xFFE0) + 32;
    if ( QuadPart == *(LONGLONG **)(a2 + 1392) )
    {
      if ( v103 )
      {
        ExReleaseResourceLite((PERESOURCE)(a2 + 896));
        v103 = 0;
      }
      if ( v104 )
      {
        ExReleaseResourceLite((PERESOURCE)(a2 + 1232));
        ExReleaseResourceLite((PERESOURCE)(a2 + 1128));
        v104 = 0;
      }
      if ( Context2[2] )
      {
        v71 = *(_QWORD *)(Context2[2] + 24LL);
        v72 = *(unsigned __int16 **)(Context2[0] + 208LL);
        if ( (v72[3] & 1) != 0 )
          v73 = (__int64)v72 + (LODWORD(Context2[1]) - 1) * (unsigned int)*v72 + 24;
        else
          v73 = (__int64)v72 + LODWORD(Context2[1]);
        v112 = (unsigned __int16 *)v73;
        if ( *(_DWORD *)(a2 + 4892) )
          v74 = *(LARGE_INTEGER *)(v73 + 16);
        else
          v74 = *(LARGE_INTEGER *)(v73 + 20);
        FileOffset = v74;
        v75 = *(_DWORD *)(v73 + 8);
        if ( v71 == *(_QWORD *)(a2 + 40) )
          FileOffset.QuadPart = *(_QWORD *)(a2 + 2016) + v74.QuadPart;
        v76 = (unsigned int)++*(_DWORD *)(a2 + 4888);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!v9 || (v9[3] & 0x100000) == 0) )
        {
          LODWORD(Timeout) = *(_DWORD *)(a2 + 4888);
          WPP_SF_qD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x15u,
            (__int64)&WPP_19ac9c2223243b02ed94b898ad9e4ecd_Traceguids,
            a2,
            Timeout);
        }
        LOBYTE(v72) = 1;
        v77 = NtfsAcquireScbForLazyWrite(v71, v72, v76);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!v9 || (v9[3] & 0x100000) == 0) )
        {
          WPP_SF_qq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x16u,
            (__int64)&WPP_19ac9c2223243b02ed94b898ad9e4ecd_Traceguids,
            a2,
            *(_QWORD *)(*(_QWORD *)(v71 + 168) + 8LL) & 0xFFFFFFFFFFFFLL);
        }
        CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v71 + 272) + 16LL), &FileOffset, v75, &IoStatus);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!v9 || (v9[3] & 0x100000) == 0) )
        {
          WPP_SF_qq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x17u,
            (__int64)&WPP_19ac9c2223243b02ed94b898ad9e4ecd_Traceguids,
            a2,
            Context2[2]);
        }
        if ( v77 )
          NtfsReleaseScbFromLazyWrite(v71);
        ObfDereferenceObject((PVOID)Context2[2]);
      }
      goto LABEL_165;
    }
    if ( Context2[2] )
      ObfDereferenceObject((PVOID)Context2[2]);
    if ( QuadPart != (LONGLONG *)0x7FFFFFFFFFFFFFFFLL )
      *(_QWORD *)(a2 + 1392) = QuadPart;
    if ( QuadPart )
    {
      if ( (__int64)QuadPart < *(_QWORD *)(a2 + 1120) )
        QuadPart = *(LONGLONG **)(a2 + 1120);
      v124.QuadPart = (LONGLONG)QuadPart;
    }
    v52 = (_DWORD *)NtfsGetFirstRestartTable(Resource);
    v112 = (unsigned __int16 *)v52;
LABEL_124:
    while ( v52 )
    {
      if ( v52[2] )
      {
        v53 = *(unsigned __int16 **)(a2 + 1104);
        if ( (v53[3] & 1) != 0 )
          v54 = (__int64)v53 + (v52[1] - 1) * (unsigned int)*v53 + 24;
        else
          v54 = (__int64)v53 + (unsigned int)v52[1];
        *(_BYTE *)(v54 + 12) = 1;
        v52[1] = *(_DWORD *)(*(_QWORD *)(v54 + 32) + 16LL);
        v55 = *(_QWORD *)(*(_QWORD *)(v54 + 32) + 24LL);
        v146 = v55;
        v150 = v55;
        if ( v55 == *(_QWORD *)(a2 + 40) )
        {
          v70 = *(_QWORD *)(a2 + 2016);
          if ( *(_DWORD *)(a2 + 4892) )
            *((_QWORD *)v52 + 2) += v70;
          else
            *(_QWORD *)(v52 + 5) += v70;
        }
        v52[3] = (unsigned int)(v52[2] + *(_DWORD *)(a2 + 472)) >> *(_DWORD *)(a2 + 480);
        if ( *(_DWORD *)(a2 + 4892) )
        {
          if ( *((_QWORD *)v52 + 3) < (__int64)QuadPart )
            *((_QWORD *)v52 + 3) = QuadPart;
          v56 = *((__int64 *)v52 + 2) >> *(_DWORD *)(a2 + 480);
          *((_QWORD *)v52 + 2) = v56;
          v57 = v52 + 8;
        }
        else
        {
          v52[4] = 0;
          if ( *(_QWORD *)(v52 + 7) < (__int64)QuadPart )
            *(_QWORD *)(v52 + 7) = QuadPart;
          v56 = *(__int64 *)(v52 + 5) >> *(_DWORD *)(a2 + 480);
          *(_QWORD *)(v52 + 5) = v56;
          v57 = v52 + 9;
        }
        v119 = v57;
        v118 = (_DWORD *)v56;
        v144 = v57;
        v58 = v52[3];
        LODWORD(v112) = v58;
        v134 = v58;
        v145 = v56;
        while ( v58 )
        {
          v59 = NtfsLookupNtfsMcbEntryWithSyncFlag(
                  v55 + 384,
                  v56,
                  (LONGLONG *)v135,
                  (LONGLONG *)v133,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
          if ( !v59 || (v60 = *(_QWORD *)v135, *(_QWORD *)v135 == -1LL) )
          {
            v60 = 0LL;
            *(_QWORD *)v135 = 0LL;
            v61 = (unsigned int)v112;
            *(_QWORD *)v133 = (unsigned int)v112;
            v59 = 0;
          }
          else
          {
            v61 = (unsigned int)v112;
          }
          v62 = *(_QWORD *)v133;
          if ( *(__int64 *)v133 > v61 )
            v62 = v61;
          *(_QWORD *)v133 = v62;
          v63 = 0;
          v131 = 0;
          v64 = v119;
          while ( v63 < (unsigned int)v62 )
          {
            *v64++ = v60;
            v119 = v64;
            v144 = v64;
            if ( v59 )
              *(_QWORD *)v135 = ++v60;
            v131 = ++v63;
          }
          v56 = (__int64)v118 + v62;
          v118 = (_DWORD *)v56;
          v145 = v56;
          v58 = v61 - v62;
          LODWORD(v112) = v58;
          v134 = v58;
          v55 = v146;
        }
      }
      else
      {
        v94 = (_DWORD)v52 - (_DWORD)v51;
        if ( (v51[3] & 1) != 0 )
          v94 = (v94 - 24) / *v51 + 1;
        NtfsFreeRestartTableIndex((__int64)Resource, v94);
      }
      v118 = v52;
      v51 = *(unsigned __int16 **)&Resource[208];
      v65 = (unsigned __int16)**(_WORD **)&Resource[208];
      v52 = (_DWORD *)((char *)v52 + v65);
      v118 = v52;
      while ( (int)v52 - *(_DWORD *)&Resource[208] < (unsigned int)v65
                                                   * *(unsigned __int16 *)(*(_QWORD *)&Resource[208] + 2LL)
                                                   + 24 )
      {
        if ( *v52 == -1 )
        {
          v112 = (unsigned __int16 *)v52;
          goto LABEL_124;
        }
        v52 = (_DWORD *)((char *)v52 + v65);
        v118 = v52;
      }
      v52 = 0LL;
      v112 = 0LL;
    }
    if ( (*(_DWORD *)(a2 + 536) & 0x20) != 0 && v157[1] == *(_QWORD *)(a2 + 1368) && !v51[2] )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1128), 1u);
      v66 = *(_WORD *)(*(_QWORD *)(a2 + 1336) + 4LL);
      ExReleaseResourceLite((PERESOURCE)(a2 + 1128));
      v67 = v66 == 0;
      v9 = v147;
    }
    else
    {
      v67 = 0;
    }
    if ( v67 )
    {
      if ( (LONGLONG *)v157[1] == LastLsn )
      {
        memset(v159, 0, sizeof(v159));
        v136 = 80;
        LfsQueryLogFileInformation(*(_QWORD *)(a2 + 224), (__int64)v159, &v136);
        v68 = v159[5];
        if ( v159[6] < v159[5]
          && (*(_DWORD *)(a2 + 4) & 0x20) == 0
          && (int)NtfsFlushDiskCache(*(_QWORD *)(a2 + 208)) >= 0 )
        {
          LfsSetDurableLsn(*(_QWORD *)(a2 + 224), v68);
          v139 = (LONGLONG *)((char *)LastLsn + 1);
        }
      }
      if ( !v103 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 896), 1u);
        v103 = 1;
      }
      v69 = *(_QWORD *)(a2 + 1104);
      if ( !*(_WORD *)(v69 + 4) && *(_WORD *)(v69 + 2) > 0x10u )
      {
        InitializeNewTable(0x28u, 8u, *(_DWORD *)(a2 + 4892) >= 2u, (__int64)v151);
        ExFreePoolWithTag(*(PVOID *)(a2 + 1104), 0);
        *(_QWORD *)(a2 + 1104) = v152;
        if ( *(_QWORD *)(a2 + 4920) != a2 + 896 )
        {
          InitializeNewTable(0x2Cu, 8u, 0, (__int64)v151);
          ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a2 + 4920) + 208LL), 0);
          *(_QWORD *)(*(_QWORD *)(a2 + 4920) + 208LL) = v152;
        }
      }
      ExReleaseResourceLite((PERESOURCE)(a2 + 896));
      v103 = 0;
      if ( !v104 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1128), 1u);
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1232), 1u);
        v104 = 1;
      }
      if ( !*(_WORD *)(*(_QWORD *)(a2 + 1336) + 4LL) )
      {
        LfsResetUndoTotal(*(_QWORD *)(a2 + 224), 2LL, 8304LL);
        if ( *(_WORD *)(*(_QWORD *)(a2 + 1336) + 2LL) > 0xAu )
        {
          if ( *(_DWORD *)(a2 + 4892) >= 2u )
          {
            v82 = 1;
            v83 = 48;
          }
          else
          {
            v82 = 0;
            v83 = 40;
          }
          InitializeNewTable(v83, 5u, v82, (__int64)v151);
          ExFreePoolWithTag(*(PVOID *)(a2 + 1336), 0);
          *(_QWORD *)(a2 + 1336) = v152;
        }
      }
LABEL_165:
      v43 = a4;
      goto LABEL_311;
    }
    *(_DWORD *)(a2 + 536) &= ~0x20u;
    v24 = v114;
    if ( v114 )
    {
      v114 += 4;
      v25 = v24 + 4;
      v112 = (unsigned __int16 *)ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)(v24 + 4), 0x4C46744Eu);
      P = v112;
      memset(v112, 0, v25);
      v137 = v112;
    }
    else
    {
      v112 = v137;
    }
    v27 = NtfsGetFirstRestartTable(a2 + 896);
LABEL_50:
    while ( v27 )
    {
      v28 = 0;
      v113 = 0;
      if ( !*(_BYTE *)(v27 + 12) && !*(_QWORD *)(*(_QWORD *)(v27 + 32) + 24LL) )
      {
        NtfsFreeAttributeEntry(a2, v27);
        v28 = 1;
        v113 = 1;
      }
      if ( *(_DWORD *)(a2 + 4892) >= 2u || v28 || (v29 = *(_QWORD *)(v27 + 32), !*(_WORD *)(v29 + 32)) )
      {
        v26 = v112;
      }
      else
      {
        v30 = v112;
        *v112 = *(_WORD *)(v29 + 16);
        v30[1] = *(_WORD *)(*(_QWORD *)(v27 + 32) + 32LL);
        memmove(
          v30 + 2,
          *(const void **)(*(_QWORD *)(v27 + 32) + 40LL),
          *(unsigned __int16 *)(*(_QWORD *)(v27 + 32) + 32LL));
        v31 = v112;
        v112[((unsigned __int64)v112[1] >> 1) + 2] = 0;
        v26 = (unsigned __int16 *)((char *)v31 + v31[1] + 6);
        v112 = v26;
        v137 = v26;
      }
      v119 = (_QWORD *)v27;
      v32 = *(unsigned __int16 **)(a2 + 1104);
      v33 = *v32;
      v27 += v33;
      v119 = (_QWORD *)v27;
      while ( (int)v27 - *(_DWORD *)(a2 + 1104) < (unsigned int)v33 * v32[1] + 24 )
      {
        if ( *(_DWORD *)v27 == -1 )
          goto LABEL_50;
        v27 += v33;
        v119 = (_QWORD *)v27;
      }
      v27 = 0LL;
    }
    if ( P )
      *(_DWORD *)v26 = 0;
    if ( *(_DWORD *)(a2 + 4892) >= 2u )
    {
      ExReleaseResourceLite((PERESOURCE)(a2 + 896));
      v103 = 0;
    }
    else
    {
      v34 = *(__int64 **)(*(_QWORD *)(a2 + 4920) + 208LL);
      if ( *((_WORD *)v34 + 2) )
      {
        v157[2] = NtfsWriteLog(
                    (__int64)v9,
                    *(_QWORD *)(a2 + 48),
                    0LL,
                    29,
                    v34,
                    *(unsigned __int16 *)v34 * (unsigned int)*((unsigned __int16 *)v34 + 1) + 24,
                    0,
                    0LL,
                    0,
                    0LL,
                    0,
                    0,
                    0).QuadPart;
        LODWORD(v157[6]) = **(unsigned __int16 **)(*(_QWORD *)(a2 + 4920) + 208LL)
                         * *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 4920) + 208LL) + 2LL)
                         + 24;
        v115 = 1;
      }
      ExReleaseResourceLite((PERESOURCE)(a2 + 896));
      v103 = 0;
      v35 = v114;
      if ( v114 )
      {
        v157[3] = NtfsWriteLog((__int64)v9, *(_QWORD *)(a2 + 48), 0LL, 30, (__int64 *)P, v114, 0, 0LL, 0, 0LL, 0, 0, 0).QuadPart;
        HIDWORD(v157[6]) = v35;
        v115 = 1;
      }
    }
    if ( *(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) )
    {
      v157[4] = NtfsWriteLog(
                  (__int64)v9,
                  *(_QWORD *)(a2 + 48),
                  0LL,
                  31,
                  *(__int64 **)&Resource[208],
                  (unsigned __int16)**(_WORD **)&Resource[208]
                * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)&Resource[208] + 2LL)
                + 24,
                  0,
                  0LL,
                  0,
                  0LL,
                  0,
                  0,
                  0).QuadPart;
      LODWORD(v157[7]) = (unsigned __int16)**(_WORD **)&Resource[208]
                       * *(unsigned __int16 *)(*(_QWORD *)&Resource[208] + 2LL)
                       + 24;
      v115 = 1;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1128), 1u);
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1232), 1u);
    v104 = 1;
    *(_DWORD *)(a2 + 536) &= ~4u;
    if ( PoolWithTag )
    {
      v157[5] = NtfsWriteLog(
                  (__int64)v9,
                  *(_QWORD *)(a2 + 48),
                  0LL,
                  32,
                  (__int64 *)PoolWithTag,
                  SHIDWORD(v157[7]),
                  0,
                  0LL,
                  0,
                  0LL,
                  0,
                  0,
                  0).QuadPart;
      v115 = 1;
    }
    v36 = *(unsigned __int16 **)(a2 + 1336);
    if ( v36[2] <= v115 )
    {
      v37 = v9[5];
      if ( (_DWORD)v37 )
      {
        v38 = (v36[3] & 1) != 0 ? (__int64)v36 + ((_DWORD)v37 - 1) * (unsigned int)*v36 + 24 : (__int64)v36 + v37;
        v138 = v38;
        v39 = (unsigned int)(*(_DWORD *)(v38 + 36) + 8304);
        v40 = (unsigned int)(*(_DWORD *)(v38 + 32) + 2);
      }
      else
      {
        v40 = 2LL;
        v39 = 8304LL;
      }
      LfsResetUndoTotal(*(_QWORD *)(a2 + 224), v40, v39);
      if ( !*(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) )
        *(_DWORD *)(a2 + 536) |= 0x20u;
    }
    ExReleaseResourceLite((PERESOURCE)(a2 + 1232));
    ExReleaseResourceLite((PERESOURCE)(a2 + 1128));
    v104 = 0;
  }
  if ( QuadPart )
  {
    if ( (__int64)QuadPart < (__int64)LastLsn )
      LastLsn = QuadPart;
    v128 = LastLsn;
  }
  v157[0] = *(unsigned int *)(a2 + 4892);
  v157[9] = *(_QWORD *)(a2 + 1384);
  v157[10] = *(unsigned int *)(a2 + 348);
  v157[11] = *(_QWORD *)(a2 + 2008);
  v157[12] = *(_QWORD *)(a2 + 2016);
  v129 = *(_QWORD *)(a2 + 40);
  if ( v129 )
  {
    v42 = v142;
    *(_QWORD *)(a2 + 2000) = v142;
    v157[8] = v42;
  }
  *(_QWORD *)(a2 + 888) = LastLsn;
  *(_QWORD *)(a2 + 1120) = LastLsn;
  v157[13] = LastLsn;
  LfsWriteRestartArea(*(_QWORD *)(a2 + 224), 112LL, v157, v117, a2 + 888);
  if ( (v9[3] & 0x200) != 0 )
    _InterlockedExchange64((volatile __int64 *)(a2 + 7464), qword_1C007F588);
  v43 = a4;
  if ( a4 )
  {
    *(_DWORD *)(a2 + 4856) = *(_DWORD *)(a2 + 4852);
    *(_DWORD *)(a2 + 4860) = 0;
    *(_QWORD *)(a2 + 1400) = 0LL;
    *(_QWORD *)(a2 + 1120) = *(_QWORD *)(a2 + 888);
    LfsResetUndoTotal(*(_QWORD *)(a2 + 224), 2LL, 8304LL);
    *(_DWORD *)(a2 + 5464) = 32;
  }
  *(_QWORD *)(a2 + 1368) = LfsQueryLastLsn(*(_QWORD *)(a2 + 224));
LABEL_311:
  if ( v107 )
    NtfsFreeRestartTable((PERESOURCE)Resource);
  if ( v103 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 896));
  if ( v104 )
  {
    ExReleaseResourceLite((PERESOURCE)(a2 + 1232));
    ExReleaseResourceLite((PERESOURCE)(a2 + 1128));
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  v95 = v126;
  if ( v126 )
    ExFreePoolWithTag(v126, 0);
  if ( v9[5] )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1128), 1u);
    NtfsFreeRestartTableIndex(a2 + 1128, v9[5]);
    ExReleaseResourceLite((PERESOURCE)(a2 + 1128));
    v9[5] = 0;
  }
  if ( v108 )
    NtfsReleaseAllFiles((__int64)v9, a2, 6LL);
  if ( v105 )
  {
    if ( v43 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1128), 1u);
      *(_BYTE *)(a2 + 1345) = 0;
      ExReleaseResourceLite((PERESOURCE)(a2 + 1128));
    }
    ExReleaseResourceLite((PERESOURCE)(a2 + 2232));
    v105 = 0;
  }
  v96 = a3;
  if ( !a3 && (!v129 || v43) )
    NtfsReleaseCheckpointSynchronization((__int64)v9, a2, 19);
  if ( (_BYTE)v120 )
    KeSetPriorityThread(KeGetCurrentThread(), Priority);
  if ( v43 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) == 0 )
      goto LABEL_335;
    v100 = (const EVENT_DESCRIPTOR *)&NTFS_CLEAN_CHECKPOINT_COMPLETE;
LABEL_396:
    LODWORD(Timeout) = v116;
    Template_pq((__int64)v95, v100, v155, a2, Timeout);
    goto LABEL_335;
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x1000) != 0 )
  {
    v100 = (const EVENT_DESCRIPTOR *)&NTFS_PERIODIC_CHECKPOINT_COMPLETE;
    goto LABEL_396;
  }
LABEL_335:
  IoClearActivityIdThread(v141);
  if ( a3 )
    goto LABEL_340;
  if ( !v105 )
    v105 = NtfsAcquireSharedVcb((__int64)v9, a2, 0);
  if ( !v105 )
    goto LABEL_343;
  if ( (*(_DWORD *)(a2 + 4) & 0x21) == 1 )
  {
LABEL_340:
    v97 = IoSetActivityIdThread(v155);
    NtfsFreeRecentlyDeallocated((__int64)v9, a2, &v139, 0);
    IoClearActivityIdThread(v97);
    v96 = a3;
  }
  if ( v105 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 2232));
LABEL_343:
  if ( !v43 && v129 && !v96 )
    NtfsTrimUsnJournal(v9, *(_QWORD *)(a2 + 40), 0LL, 0LL);
}
