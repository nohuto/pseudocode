/*
 * XREFs of NtfsCheckpointVolume @ 0x1C0104820
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00010C4 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsDefragFileInternal @ 0x1C00A3478 (NtfsDefragFileInternal.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00B28D0 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsPerformDismountOnVcb @ 0x1C011F128 (NtfsPerformDismountOnVcb.c)
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 *     NtfsCheckpointForLogFileFullCallout @ 0x1C0154DA0 (NtfsCheckpointForLogFileFullCallout.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01BD028 (NtfsEncryptDecryptOnline.c)
 *     NtfsCleanLogFileMetadata @ 0x1C01DB33C (NtfsCleanLogFileMetadata.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C01F2BE8 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsFlushDiskCache @ 0x1C00059E0 (NtfsFlushDiskCache.c)
 *     NtfsQueryLogFileUsage @ 0x1C0006100 (NtfsQueryLogFileUsage.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C000D7A8 (NtfsReleaseCheckpointSynchronization.c)
 *     InitializeNewTable @ 0x1C000E5DC (InitializeNewTable.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0014B30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C00155A4 (NtfsAllocateRestartTableIndex.c)
 *     NtfsAcquireResourceShared @ 0x1C0017F38 (NtfsAcquireResourceShared.c)
 *     NtfsCalculateNamedBytes @ 0x1C0024B3C (NtfsCalculateNamedBytes.c)
 *     NtfsFreeAttributeEntry @ 0x1C0024B9C (NtfsFreeAttributeEntry.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0024C88 (NtfsFreeRestartTableIndex.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     WPP_SF_q @ 0x1C003CE24 (WPP_SF_q.c)
 *     McTemplateK0pq @ 0x1C003D800 (McTemplateK0pq.c)
 *     WPP_SF_qD @ 0x1C003E014 (WPP_SF_qD.c)
 *     WPP_SF_qq @ 0x1C004404C (WPP_SF_qq.c)
 *     McTemplateK0phh @ 0x1C00448D8 (McTemplateK0phh.c)
 *     WPP_SF_qdd @ 0x1C00449E8 (WPP_SF_qdd.c)
 *     LfsQueryLogFileInformation @ 0x1C00AF454 (LfsQueryLogFileInformation.c)
 *     LfsSetDurableLsn @ 0x1C00B0F3C (LfsSetDurableLsn.c)
 *     NtfsFlushVolume @ 0x1C00B4324 (NtfsFlushVolume.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D7C10 (NtfsCommitCurrentTransaction.c)
 *     NtfsTrimUsnJournal @ 0x1C00E1110 (NtfsTrimUsnJournal.c)
 *     NtfsInitializeRestartTable @ 0x1C00FCF70 (NtfsInitializeRestartTable.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     LfsWrite @ 0x1C0103040 (LfsWrite.c)
 *     LfsQueryLastLsn @ 0x1C0103ED0 (LfsQueryLastLsn.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C010FD14 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0111DB0 (NtfsAcquireScbForLazyWrite.c)
 *     LfsWriteRestartArea @ 0x1C012B1C0 (LfsWriteRestartArea.c)
 *     LfsResetUndoTotal @ 0x1C0131034 (LfsResetUndoTotal.c)
 *     NtfsFreeRestartTable @ 0x1C0133940 (NtfsFreeRestartTable.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0136338 (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushLsnStreams @ 0x1C013B6C4 (NtfsFlushLsnStreams.c)
 *     NtfsGetNextRestartTable @ 0x1C013B8C8 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C013B908 (NtfsGetFirstRestartTable.c)
 *     NtfsAcquireAllFiles @ 0x1C013E868 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C013F34C (NtfsReleaseAllFiles.c)
 *     NtfsReleaseScbFromLazyWrite @ 0x1C013FD20 (NtfsReleaseScbFromLazyWrite.c)
 *     NtfsUpdateOatVersion @ 0x1C01550E4 (NtfsUpdateOatVersion.c)
 *     LfsGetActiveLsnRange @ 0x1C01555A0 (LfsGetActiveLsnRange.c)
 */

void __fastcall NtfsCheckpointVolume(_DWORD *a1, __int64 a2, char a3, char a4, char a5, char a6, __int64 a7)
{
  _DWORD *v9; // r12
  char v10; // bl
  struct _FAST_MUTEX *v11; // rsi
  int v13; // r14d
  char v14; // r13
  signed __int64 v15; // rax
  __int64 v16; // rdx
  PDEVICE_OBJECT v17; // rcx
  __int128 *v18; // rax
  const GUID *v19; // rcx
  __int64 v20; // rcx
  __int128 *ActivityIdThread; // rax
  __int64 v22; // rdx
  int v23; // eax
  unsigned int v24; // r14d
  _WORD *v25; // r12
  __int64 v26; // r14
  char v27; // cl
  __int64 v28; // rax
  unsigned __int16 *v29; // r8
  __int64 v30; // rdx
  __int64 *v31; // rdx
  unsigned int *v32; // r13
  int v33; // r14d
  unsigned int v34; // ecx
  unsigned __int16 *v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rdx
  __int64 LastLsn; // rsi
  _DWORD *v41; // r14
  char v42; // r13
  char v43; // si
  __int64 v44; // rax
  _DWORD *v45; // rbx
  __int64 FirstRestartTable; // rax
  __int64 v47; // r8
  unsigned __int16 *v48; // rax
  unsigned int v49; // eax
  int v50; // ecx
  __int64 v51; // rcx
  LARGE_INTEGER v52; // rbx
  unsigned __int16 *v53; // rdx
  __int64 v54; // r14
  unsigned __int16 *v55; // r8
  __int64 v56; // rdx
  __int64 v57; // rdx
  __int64 v58; // r13
  _QWORD *v59; // rax
  unsigned int v60; // r12d
  char v61; // r9
  __int64 v62; // rdx
  __int64 v63; // rcx
  unsigned int j; // eax
  _QWORD *v65; // r8
  __int64 v66; // r8
  bool v67; // r12
  __int64 v68; // rbx
  __int64 v69; // rax
  __int64 v70; // rax
  __int64 v71; // rbx
  unsigned __int16 *v72; // rdx
  __int64 v73; // rcx
  LARGE_INTEGER v74; // rax
  ULONG v75; // r14d
  __int64 v76; // r8
  char v77; // si
  __int64 v78; // rcx
  char v79; // bl
  int v80; // r8d
  _QWORD *v81; // rcx
  unsigned int v82; // ebx
  unsigned __int16 v83; // ax
  void *v84; // r14
  void *v85; // r12
  unsigned int RestartTableIndex; // ebx
  int v87; // r9d
  unsigned __int16 v88; // r8
  unsigned int v89; // ecx
  _DWORD *v90; // r14
  __int64 v91; // rcx
  __int64 NextRestartTable; // rbx
  unsigned int v93; // eax
  __int64 v94; // r8
  _QWORD *v95; // rax
  __int64 v96; // rcx
  __int64 i; // rbx
  __int64 v98; // r8
  _QWORD *v99; // rcx
  __int64 v100; // rdx
  _QWORD *v101; // rax
  unsigned int v102; // eax
  PVOID v103; // rcx
  char v104; // di
  char v105; // bl
  __int64 v106; // rdx
  __int64 v107; // rbx
  int v108; // r14d
  NTSTATUS v109; // r12d
  bool v110; // al
  bool v111; // si
  int v112; // r9d
  const EVENT_DESCRIPTOR *v113; // rdx
  const EVENT_DESCRIPTOR *v114; // rdx
  PLARGE_INTEGER Timeout; // [rsp+A8h] [rbp-4E8h]
  PLONGLONG v116; // [rsp+B0h] [rbp-4E0h]
  char v117; // [rsp+F8h] [rbp-498h] BYREF
  char v118; // [rsp+F9h] [rbp-497h]
  char v119; // [rsp+FAh] [rbp-496h]
  char v120; // [rsp+FBh] [rbp-495h]
  char v121; // [rsp+FCh] [rbp-494h]
  char v122; // [rsp+FDh] [rbp-493h]
  char v123; // [rsp+FEh] [rbp-492h]
  PVOID Context1; // [rsp+100h] [rbp-490h]
  bool v125; // [rsp+108h] [rbp-488h]
  _WORD v126[2]; // [rsp+10Ch] [rbp-484h] BYREF
  char v127; // [rsp+110h] [rbp-480h]
  int v128; // [rsp+114h] [rbp-47Ch]
  int v129; // [rsp+118h] [rbp-478h]
  unsigned int v130; // [rsp+11Ch] [rbp-474h]
  int v131; // [rsp+120h] [rbp-470h] BYREF
  _QWORD *v132; // [rsp+128h] [rbp-468h]
  PVOID PoolWithTag; // [rsp+138h] [rbp-458h]
  KPRIORITY Priority; // [rsp+140h] [rbp-450h]
  PVOID P; // [rsp+148h] [rbp-448h]
  PVOID v136; // [rsp+150h] [rbp-440h]
  __int64 v137; // [rsp+158h] [rbp-438h]
  __int64 v138; // [rsp+160h] [rbp-430h]
  __int64 v139; // [rsp+168h] [rbp-428h]
  LARGE_INTEGER v140; // [rsp+170h] [rbp-420h]
  __int64 v141; // [rsp+178h] [rbp-418h]
  _DWORD v142[2]; // [rsp+180h] [rbp-410h] BYREF
  unsigned int v143; // [rsp+188h] [rbp-408h]
  int v144; // [rsp+190h] [rbp-400h] BYREF
  int v145[2]; // [rsp+198h] [rbp-3F8h] BYREF
  int v146[2]; // [rsp+1A0h] [rbp-3F0h] BYREF
  _WORD *v147; // [rsp+1A8h] [rbp-3E8h]
  __int64 v148; // [rsp+1B0h] [rbp-3E0h]
  __int64 v149; // [rsp+1B8h] [rbp-3D8h]
  _QWORD v150[2]; // [rsp+1C0h] [rbp-3D0h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+1D0h] [rbp-3C0h] BYREF
  _QWORD Context2[6]; // [rsp+1D8h] [rbp-3B8h] BYREF
  __int64 v153; // [rsp+208h] [rbp-388h]
  __int64 v154; // [rsp+210h] [rbp-380h]
  __int64 v155; // [rsp+218h] [rbp-378h]
  __int64 v156; // [rsp+220h] [rbp-370h] BYREF
  _QWORD *v157; // [rsp+228h] [rbp-368h]
  __int64 v158; // [rsp+230h] [rbp-360h]
  _BYTE *v159; // [rsp+238h] [rbp-358h] BYREF
  int v160; // [rsp+240h] [rbp-350h]
  __int64 v161; // [rsp+248h] [rbp-348h]
  _BYTE v162[208]; // [rsp+258h] [rbp-338h] BYREF
  void *v163; // [rsp+328h] [rbp-268h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+338h] [rbp-258h] BYREF
  _BYTE Resource[224]; // [rsp+348h] [rbp-248h] BYREF
  const GUID *v166; // [rsp+428h] [rbp-168h]
  __int128 v167; // [rsp+430h] [rbp-160h] BYREF
  _QWORD v168[14]; // [rsp+448h] [rbp-148h] BYREF
  _BYTE v169[64]; // [rsp+4B8h] [rbp-D8h] BYREF
  _QWORD v170[10]; // [rsp+4F8h] [rbp-98h] BYREF

  v9 = a1;
  Context1 = a1;
  v150[1] = a1;
  v141 = a2;
  P = 0LL;
  v147 = 0LL;
  v136 = 0LL;
  PoolWithTag = 0LL;
  v140 = NtfsLarge0;
  v138 = 0LL;
  v130 = 0;
  v121 = 0;
  v117 = 0;
  v118 = 0;
  v122 = 0;
  v123 = 0;
  v119 = 0;
  v10 = 0;
  v126[0] = 0;
  v131 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
    return;
  if ( a3 )
  {
    v14 = a6;
  }
  else
  {
    v11 = (struct _FAST_MUTEX *)(a2 + 544);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 544));
    while ( 1 )
    {
      v13 = *(_DWORD *)(a2 + 536);
      if ( (v13 & 0x12) == 0 )
        break;
      v108 = *(_DWORD *)(a2 + 536) & 2;
      KeReleaseGuardedMutex(v11);
      if ( !a4 )
        return;
      v109 = KeWaitForSingleObject((PVOID)(a2 + 600), Executive, 0, 0, 0LL);
      if ( v109 < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context1, (unsigned int)v109, 1443401LL);
        NtfsRaiseStatusInternal((__int64)Context1, v109, 0, 0, 1443401LL);
      }
      KeAcquireGuardedMutex(v11);
      if ( v108 && (*(_DWORD *)(a2 + 536) & 4) != 0 )
        a7 = 0LL;
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x1000) == 0 )
      goto LABEL_32;
    v14 = a6;
    if ( (a6 & 0xC) == 0 && a4 && a7 != *(_QWORD *)(a2 + 888) && (v13 & 0x24) != 0 )
      goto LABEL_32;
    v9 = Context1;
    if ( (*((_DWORD *)Context1 + 3) & 0x200) != 0 )
    {
      v15 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 7400), 0LL);
      if ( v15 )
      {
        if ( (*((_DWORD *)Context1 + 3) & 0x400) == 0 || v15 > MEMORY[0xFFFFF78000000320] )
        {
LABEL_32:
          KeReleaseGuardedMutex(v11);
          return;
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
             && (*((_DWORD *)Context1 + 3) & 0x100000) == 0 )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_848533f380b83e9f380e60fe8745c4a7_Traceguids,
          a2);
      }
    }
    *(_DWORD *)(a2 + 536) |= 0x12u;
    *(_QWORD *)(a2 + 5392) = KeGetCurrentThread();
    v9[3] |= 4u;
    KeClearEvent((PRKEVENT)(a2 + 600));
    KeReleaseGuardedMutex(v11);
    if ( NtfsLWWaitLogThreshold && !a4 && (v9[3] & 0x200) != 0 )
    {
      NtfsQueryLogFileUsage(*(_QWORD *)(a2 + 224), v126);
      v10 = 1;
      v120 = 1;
      if ( v126[0] >= (unsigned int)NtfsLWWaitLogThreshold )
      {
        ++*(_DWORD *)(a2 + 4884);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (v9[3] & 0x100000) == 0 )
        {
          LODWORD(v116) = *(_DWORD *)(a2 + 4884);
          WPP_SF_qdd(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
        v110 = (v9[3] & 0x40000000) != 0
            || (*(_DWORD *)(*((_QWORD *)v9 + 13) + 12LL) & 0x40000000) != 0
            || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a2 + 2232));
        v125 = v110;
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 272));
        v111 = v110;
        if ( v110 )
        {
          ExReleaseResourceLite((PERESOURCE)(a2 + 2232));
          NtfsAcquireSharedVcb((__int64)v9, a2, 0);
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 896), 1u);
        v117 = 1;
        LOBYTE(v112) = 1;
        NtfsFlushLsnStreams((_DWORD)v9, a2, 0, v112, (__int64)&v117);
        if ( v117 )
        {
          ExReleaseResourceLite((PERESOURCE)(a2 + 896));
          v117 = 0;
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (v9[3] & 0x100000) == 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xDu,
            (__int64)&WPP_848533f380b83e9f380e60fe8745c4a7_Traceguids,
            a2);
        }
        if ( v111 )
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
        v10 = v120;
      }
    }
    else
    {
      v10 = 0;
    }
    if ( a4 )
    {
      Priority = KeSetPriorityThread(KeGetCurrentThread(), 16);
      if ( Priority != 16 )
        v123 = 1;
    }
  }
  memset(v168, 0, sizeof(v168));
  memset(Resource, 0, sizeof(Resource));
  if ( a3 )
  {
    if ( a4 )
    {
      v130 = 1;
      if ( (v14 & 4) != 0 )
      {
        v16 = 3LL;
        v130 = 3;
        if ( (v14 & 8) != 0 )
        {
          v16 = 11LL;
          v130 = 11;
        }
        if ( (dword_1C00841F0 & 0x1000) != 0 )
        {
          v16 = (unsigned int)v16 | 4;
          v130 = v16;
        }
      }
    }
  }
  v17 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!v9 || (v9[3] & 0x100000) == 0) )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, (__int64)&WPP_848533f380b83e9f380e60fe8745c4a7_Traceguids, a2);
  }
  if ( v9 && (v18 = (__int128 *)*((_QWORD *)v9 + 10)) != 0LL )
  {
    v167 = *v18;
    v19 = (const GUID *)&v167;
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(v17, v16);
    if ( ActivityIdThread )
    {
      v167 = *ActivityIdThread;
      v19 = (const GUID *)&v167;
    }
    else
    {
      v19 = 0LL;
    }
  }
  v166 = v19;
  v155 = IoSetActivityIdThread(v19, v16);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x3000) != 0 )
  {
    if ( !v10 )
      NtfsQueryLogFileUsage(*(_QWORD *)(a2 + 224), v126);
    if ( a4 )
    {
      if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) == 0 )
        goto LABEL_37;
      v113 = (const EVENT_DESCRIPTOR *)&NTFS_CLEAN_CHECKPOINT_START;
    }
    else
    {
      if ( (Microsoft_Windows_NtfsEnableBits & 0x1000) == 0 )
        goto LABEL_37;
      v113 = (const EVENT_DESCRIPTOR *)&NTFS_PERIODIC_CHECKPOINT_START;
    }
    LOWORD(v116) = v126[0];
    LOWORD(Timeout) = *((_WORD *)v9 + 176);
    McTemplateK0phh(v20, v113, v166, a2, Timeout, (_DWORD)v116);
  }
LABEL_37:
  v128 = 0;
  v22 = *(_QWORD *)(a2 + 40);
  if ( v22 )
  {
    NtfsAcquireResourceShared(v20, v22, 1u);
    ExAcquireFastMutex((PFAST_MUTEX)(a2 + 2056));
    v95 = (_QWORD *)(a2 + 2040);
    if ( (_QWORD *)*v95 == v95 )
      v149 = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 32LL);
    else
      v149 = *(_QWORD *)(*(_QWORD *)(*v95 - 24LL) + 264LL);
    v153 = v149;
    ExReleaseFastMutex((PFAST_MUTEX)(a2 + 2056));
    v96 = *(_QWORD *)(a2 + 40);
    if ( *(_WORD *)v96 == 1794 )
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v96 + 96) + 64LL));
    else
      ExReleaseResourceLite(*(PERESOURCE *)(v96 + 8));
  }
  else
  {
    v149 = v153;
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1128), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1232), 1u);
  v118 = 1;
  if ( (v14 & 1) != 0 )
  {
    memset(v169, 0, 0x38uLL);
    v159 = v169;
    v160 = 56;
    RestartTableIndex = NtfsAllocateRestartTableIndex(a2 + 1128);
    v142[0] = RestartTableIndex;
    v156 = 0LL;
    LfsGetActiveLsnRange(*(_QWORD *)(a2 + 224), &v169[40], &v169[48]);
    LfsWrite(*(_QWORD *)(a2 + 224), 1, (int)&v159, v87, (__int64)v142, 0LL, 0LL, 0, v14 & 3, 0LL, (__int64)&v156);
    NtfsFreeRestartTableIndex(a2 + 1128, RestartTableIndex);
    v45 = Context1;
    NtfsCommitCurrentTransaction((__int64)Context1);
  }
  else
  {
    v45 = Context1;
  }
  LastLsn = LfsQueryLastLsn(*(_QWORD *)(a2 + 224));
  v168[1] = LastLsn;
  v137 = LastLsn;
  v150[0] = LastLsn;
  ExReleaseResourceLite((PERESOURCE)(a2 + 1232));
  ExReleaseResourceLite((PERESOURCE)(a2 + 1128));
  v42 = 0;
  v118 = 0;
  if ( a4 )
  {
    ++*(_DWORD *)(a2 + 4864);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!v45 || (v45[3] & 0x100000) == 0) )
    {
      LODWORD(Timeout) = *(_DWORD *)(a2 + 4864);
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xFu,
        (__int64)&WPP_848533f380b83e9f380e60fe8745c4a7_Traceguids,
        a2,
        Timeout,
        v116);
    }
    if ( a5 )
    {
      NtfsAcquireAllFiles(v45, a2, 7LL);
      v122 = 1;
      v120 = v119;
    }
    else
    {
      v79 = 0;
      NtfsAcquireSharedVcb((__int64)Context1, a2, 1);
      v120 = 1;
      v119 = 1;
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1128), 1u);
      *(_BYTE *)(a2 + 1345) = 1;
      if ( *(_WORD *)(*(_QWORD *)(a2 + 1336) + 4LL) )
      {
        KeClearEvent((PRKEVENT)(a2 + 5368));
        v79 = 1;
      }
      ExReleaseResourceLite((PERESOURCE)(a2 + 1128));
      if ( v79 )
        KeWaitForSingleObject((PVOID)(a2 + 5368), Executive, 0, 0, 0LL);
      v45 = Context1;
    }
    if ( (*(_DWORD *)(a2 + 4) & 1) != 0 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 896), 1u);
      v117 = 1;
      LfsResetUndoTotal(*(_QWORD *)(a2 + 224), 1LL, 4294959104LL);
      if ( a5 )
      {
        NtfsFlushVolume(v45, a2, 1u);
        for ( i = NtfsGetFirstRestartTable(a2 + 896); i; i = NtfsGetNextRestartTable(a2 + 896, i, v98) )
          NtfsFreeAttributeEntry(a2, i);
      }
      else
      {
        LOBYTE(v80) = 1;
        NtfsFlushLsnStreams((_DWORD)v45, a2, v80, 0, (__int64)&v117);
      }
      *(_DWORD *)(a2 + 536) |= 4u;
      while ( 1 )
      {
        v81 = (_QWORD *)(a2 + 4928);
        if ( (_QWORD *)*v81 == v81 )
          break;
        v99 = (_QWORD *)*v81;
        v100 = *v99;
        v101 = (_QWORD *)v99[1];
        if ( *(_QWORD **)(*v99 + 8LL) != v99 || (_QWORD *)*v101 != v99 )
          __fastfail(3u);
        *v101 = v100;
        *(_QWORD *)(v100 + 8) = v101;
        ExFreePoolWithTag(v99, 0);
      }
      v82 = *(_DWORD *)(a2 + 4892);
      if ( v82 > 1 )
      {
        v83 = 1;
      }
      else
      {
        v82 = 1;
        v83 = 0;
      }
      InitializeNewTable(0x28u, 8u, v83, (__int64)v162);
      v84 = v163;
      v136 = v163;
      if ( v82 >= 2 )
        InitializeNewTable(0x30u, 5u, 1u, (__int64)v162);
      else
        InitializeNewTable(0x28u, 5u, 0, (__int64)v162);
      v85 = v163;
      PoolWithTag = v163;
      ExFreePoolWithTag(*(PVOID *)(a2 + 1104), 0);
      *(_QWORD *)(a2 + 1104) = v84;
      v136 = 0LL;
      if ( v82 != *(_DWORD *)(a2 + 4892) )
        NtfsUpdateOatVersion(a2, v82);
      NtfsCommitCurrentTransaction((__int64)Context1);
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1128), 1u);
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1232), 1u);
      v118 = 1;
      ExFreePoolWithTag(*(PVOID *)(a2 + 1336), 0);
      *(_QWORD *)(a2 + 1336) = v85;
      PoolWithTag = 0LL;
      ExReleaseResourceLite((PERESOURCE)(a2 + 1232));
      ExReleaseResourceLite((PERESOURCE)(a2 + 1128));
      v118 = 0;
      v168[1] = LfsQueryLastLsn(*(_QWORD *)(a2 + 224));
      v52 = v140;
LABEL_73:
      if ( v52.QuadPart )
      {
        if ( v52.QuadPart < LastLsn )
          LastLsn = v52.QuadPart;
        v137 = LastLsn;
      }
      v168[0] = *(unsigned int *)(a2 + 4892);
      v168[9] = *(_QWORD *)(a2 + 1384);
      v168[10] = *(unsigned int *)(a2 + 348);
      v168[11] = *(_QWORD *)(a2 + 2008);
      v168[12] = *(_QWORD *)(a2 + 2016);
      v138 = *(_QWORD *)(a2 + 40);
      if ( v138 )
      {
        v44 = v149;
        *(_QWORD *)(a2 + 2000) = v149;
        v168[8] = v44;
      }
      *(_QWORD *)(a2 + 888) = LastLsn;
      *(_QWORD *)(a2 + 1120) = LastLsn;
      v168[13] = LastLsn;
      LfsWriteRestartArea(*(_QWORD *)(a2 + 224), 112LL, v168, v130, a2 + 888);
      v41 = Context1;
      if ( (*((_DWORD *)Context1 + 3) & 0x200) != 0 )
      {
        _InterlockedExchange64((volatile __int64 *)(a2 + 7400), qword_1C00845B8);
        v120 = v119;
      }
      if ( a4 )
      {
        *(_DWORD *)(a2 + 4856) = *(_DWORD *)(a2 + 4852);
        *(_DWORD *)(a2 + 4860) = 0;
        *(_QWORD *)(a2 + 1400) = 0LL;
        *(_QWORD *)(a2 + 1120) = *(_QWORD *)(a2 + 888);
        LfsResetUndoTotal(*(_QWORD *)(a2 + 224), 2LL, 8304LL);
        *(_DWORD *)(a2 + 5400) = 32;
      }
      *(_QWORD *)(a2 + 1368) = LfsQueryLastLsn(*(_QWORD *)(a2 + 224));
      v42 = v118;
      goto LABEL_84;
    }
LABEL_176:
    v41 = Context1;
LABEL_84:
    v43 = v117;
    goto LABEL_304;
  }
  v129 = 0;
  ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1128), 1u);
  ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1232), 1u);
  v118 = 1;
  FirstRestartTable = NtfsGetFirstRestartTable(a2 + 1128);
  v148 = FirstRestartTable;
  while ( FirstRestartTable )
  {
    v78 = *(_QWORD *)(FirstRestartTable + 8);
    if ( v78 )
    {
      if ( v78 < LastLsn )
        LastLsn = *(_QWORD *)(FirstRestartTable + 8);
      v137 = LastLsn;
    }
    FirstRestartTable = NtfsGetNextRestartTable(a2 + 1128, FirstRestartTable, v47);
    v148 = FirstRestartTable;
  }
  if ( *(_DWORD *)(a2 + 1360) && *(_QWORD *)(a2 + 1352) < LastLsn )
  {
    LastLsn = *(_QWORD *)(a2 + 1352);
    v137 = LastLsn;
  }
  v150[0] = LastLsn;
  v48 = *(unsigned __int16 **)(a2 + 1336);
  if ( v48[2] )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, *v48 * (unsigned int)v48[1] + 24, 0x4C46744Eu);
    memmove(
      PoolWithTag,
      *(const void **)(a2 + 1336),
      **(unsigned __int16 **)(a2 + 1336) * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a2 + 1336) + 2LL) + 24);
    HIDWORD(v168[7]) = **(unsigned __int16 **)(a2 + 1336) * *(unsigned __int16 *)(*(_QWORD *)(a2 + 1336) + 2LL) + 24;
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 1232));
  ExReleaseResourceLite((PERESOURCE)(a2 + 1128));
  v42 = 0;
  v118 = 0;
  v49 = *(_DWORD *)(a2 + 4892);
  if ( v49 )
    v50 = 40;
  else
    v50 = 44;
  NtfsInitializeRestartTable(
    v50 + 8 * *(_DWORD *)(a2 + 396) - 8,
    *(_DWORD *)(a2 + 5400),
    v49 >= 2,
    0,
    (PERESOURCE)Resource);
  ExAcquireResourceExclusiveLite((PERESOURCE)Resource, 1u);
  v121 = 1;
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 896), 1u);
  v117 = 1;
  if ( *(_DWORD *)(a2 + 4892) < 2u )
    v128 = NtfsCalculateNamedBytes(v51, a2);
  memset(Context2, 0, sizeof(Context2));
  Context2[0] = Resource;
  Context2[3] = 0x7FFFFFFFFFFFFFFFLL;
  Context2[5] = &v131;
  CcGetDirtyPages(*(PVOID *)(a2 + 224), (PDIRTY_PAGE_ROUTINE)DirtyPageRoutine, v45, Context2);
  v52 = (LARGE_INTEGER)Context2[3];
  v140 = (LARGE_INTEGER)Context2[3];
  if ( LOBYTE(Context2[4]) )
  {
    ExReleaseResourceLite((PERESOURCE)(a2 + 896));
    v117 = 0;
    if ( Context2[2] )
    {
      ObfDereferenceObject((PVOID)Context2[2]);
      Context2[2] = 0LL;
    }
    NtfsAcquireSharedVcb((__int64)Context1, a2, 1);
    v120 = 1;
    v119 = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 896), 1u);
    v117 = 1;
    v90 = Context1;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!Context1 || (*((_DWORD *)Context1 + 3) & 0x100000) == 0) )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x10u,
        (__int64)&WPP_848533f380b83e9f380e60fe8745c4a7_Traceguids,
        a2);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!v90 || (v90[3] & 0x100000) == 0) )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x11u,
        (__int64)&WPP_848533f380b83e9f380e60fe8745c4a7_Traceguids,
        a2);
    }
    memset(Context2, 0, sizeof(Context2));
    Context2[0] = Resource;
    Context2[3] = 0x7FFFFFFFFFFFFFFFLL;
    NextRestartTable = NtfsGetFirstRestartTable(Resource);
    v132 = (_QWORD *)NextRestartTable;
    while ( NextRestartTable )
    {
      v93 = NextRestartTable - *(_DWORD *)&Resource[208];
      if ( (*(_BYTE *)(*(_QWORD *)&Resource[208] + 6LL) & 1) != 0 )
        v93 = (v93 - 24) / (unsigned __int16)**(_WORD **)&Resource[208] + 1;
      NtfsFreeRestartTableIndex((__int64)Resource, v93);
      NextRestartTable = NtfsGetNextRestartTable(Resource, NextRestartTable, v94);
      v132 = (_QWORD *)NextRestartTable;
    }
    if ( *(_DWORD *)(a2 + 4892) < 2u )
      v128 = NtfsCalculateNamedBytes(v91, a2);
    CcGetDirtyPages(*(PVOID *)(a2 + 224), (PDIRTY_PAGE_ROUTINE)DirtyPageRoutine, v90, Context2);
    v52 = (LARGE_INTEGER)Context2[3];
    v140 = (LARGE_INTEGER)Context2[3];
    if ( LOBYTE(Context2[4]) )
    {
      ++*(_DWORD *)(a2 + 4876);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!v90 || (v90[3] & 0x100000) == 0) )
      {
        LODWORD(Timeout) = *(_DWORD *)(a2 + 4876);
        WPP_SF_qD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x12u,
          (__int64)&WPP_848533f380b83e9f380e60fe8745c4a7_Traceguids,
          a2,
          Timeout,
          v116);
      }
      if ( Context2[2] )
      {
        ObfDereferenceObject((PVOID)Context2[2]);
        Context2[2] = 0LL;
      }
      v90[88] = 1;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)v90, 3221225864LL, 1444416LL);
      NtfsRaiseStatusInternal((__int64)v90, -1073741432, 0, 0, 1444416LL);
    }
    ++*(_DWORD *)(a2 + 4872);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!v90 || (v90[3] & 0x100000) == 0) )
    {
      LODWORD(Timeout) = *(_DWORD *)(a2 + 4872);
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x13u,
        (__int64)&WPP_848533f380b83e9f380e60fe8745c4a7_Traceguids,
        a2,
        Timeout,
        v116);
    }
  }
  else
  {
    ++*(_DWORD *)(a2 + 4868);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!Context1 || (*((_DWORD *)Context1 + 3) & 0x100000) == 0) )
    {
      LODWORD(Timeout) = *(_DWORD *)(a2 + 4868);
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x14u,
        (__int64)&WPP_848533f380b83e9f380e60fe8745c4a7_Traceguids,
        a2,
        Timeout,
        v116);
    }
    v120 = v119;
  }
  *(_DWORD *)(a2 + 5400) = (*(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) & 0xFFE0) + 32;
  if ( v52.QuadPart == *(_QWORD *)(a2 + 1392) )
  {
    v43 = v117;
    if ( v117 )
    {
      ExReleaseResourceLite((PERESOURCE)(a2 + 896));
      v43 = 0;
      v117 = 0;
    }
    if ( !Context2[2] )
      goto LABEL_154;
    v71 = *(_QWORD *)(Context2[2] + 24LL);
    v72 = *(unsigned __int16 **)(Context2[0] + 208LL);
    if ( (v72[3] & 1) != 0 )
      v73 = (__int64)v72 + (LODWORD(Context2[1]) - 1) * (unsigned int)*v72 + 24;
    else
      v73 = (__int64)v72 + LODWORD(Context2[1]);
    v132 = (_QWORD *)v73;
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
      && (!Context1 || (*((_DWORD *)Context1 + 3) & 0x100000) == 0) )
    {
      LODWORD(Timeout) = *(_DWORD *)(a2 + 4888);
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x15u,
        (__int64)&WPP_848533f380b83e9f380e60fe8745c4a7_Traceguids,
        a2,
        Timeout);
    }
    LOBYTE(v72) = 1;
    v77 = NtfsAcquireScbForLazyWrite(v71, v72, v76);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!Context1 || (*((_DWORD *)Context1 + 3) & 0x100000) == 0) )
    {
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x16u,
        (__int64)&WPP_848533f380b83e9f380e60fe8745c4a7_Traceguids,
        a2,
        *(_QWORD *)(*(_QWORD *)(v71 + 168) + 8LL) & 0xFFFFFFFFFFFFLL);
    }
    CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v71 + 272) + 16LL), &FileOffset, v75, &IoStatus);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!Context1 || (*((_DWORD *)Context1 + 3) & 0x100000) == 0) )
    {
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x17u,
        (__int64)&WPP_848533f380b83e9f380e60fe8745c4a7_Traceguids,
        a2,
        Context2[2]);
    }
    if ( v77 )
      NtfsReleaseScbFromLazyWrite(v71);
    ObfDereferenceObject((PVOID)Context2[2]);
    goto LABEL_176;
  }
  if ( Context2[2] )
    ObfDereferenceObject((PVOID)Context2[2]);
  if ( v52.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
    *(LARGE_INTEGER *)(a2 + 1392) = v52;
  if ( v52.QuadPart && v52.QuadPart < *(_QWORD *)(a2 + 1120) )
  {
    v52 = *(LARGE_INTEGER *)(a2 + 1120);
    v140 = v52;
  }
  v54 = NtfsGetFirstRestartTable(Resource);
  v132 = (_QWORD *)v54;
LABEL_114:
  while ( v54 )
  {
    if ( *(_DWORD *)(v54 + 8) )
    {
      v55 = *(unsigned __int16 **)(a2 + 1104);
      if ( (v55[3] & 1) != 0 )
        v56 = (__int64)v55 + (*(_DWORD *)(v54 + 4) - 1) * (unsigned int)*v55 + 24;
      else
        v56 = (__int64)v55 + *(unsigned int *)(v54 + 4);
      *(_BYTE *)(v56 + 12) = 1;
      *(_DWORD *)(v54 + 4) = *(_DWORD *)(*(_QWORD *)(v56 + 32) + 16LL);
      v57 = *(_QWORD *)(*(_QWORD *)(v56 + 32) + 24LL);
      v139 = v57;
      v161 = v57;
      if ( v57 == *(_QWORD *)(a2 + 40) )
      {
        v70 = *(_QWORD *)(a2 + 2016);
        if ( *(_DWORD *)(a2 + 4892) )
          *(_QWORD *)(v54 + 16) += v70;
        else
          *(_QWORD *)(v54 + 20) += v70;
      }
      *(_DWORD *)(v54 + 12) = (unsigned int)(*(_DWORD *)(v54 + 8) + *(_DWORD *)(a2 + 472)) >> *(_DWORD *)(a2 + 480);
      if ( *(_DWORD *)(a2 + 4892) )
      {
        if ( *(_QWORD *)(v54 + 24) < v52.QuadPart )
          *(LARGE_INTEGER *)(v54 + 24) = v52;
        v58 = *(__int64 *)(v54 + 16) >> *(_DWORD *)(a2 + 480);
        *(_QWORD *)(v54 + 16) = v58;
        v59 = (_QWORD *)(v54 + 32);
      }
      else
      {
        *(_DWORD *)(v54 + 16) = 0;
        if ( *(_QWORD *)(v54 + 28) < v52.QuadPart )
          *(LARGE_INTEGER *)(v54 + 28) = v52;
        v58 = *(__int64 *)(v54 + 20) >> *(_DWORD *)(a2 + 480);
        *(_QWORD *)(v54 + 20) = v58;
        v59 = (_QWORD *)(v54 + 36);
      }
      v132 = v59;
      v157 = v59;
      v60 = *(_DWORD *)(v54 + 12);
      v143 = v60;
      v158 = v58;
      while ( v60 )
      {
        v61 = NtfsLookupNtfsMcbEntryWithSyncFlag(v57 + 384, v58, (LONGLONG *)v146, (LONGLONG *)v145, 0LL, 0LL, 0LL, 0LL);
        if ( !v61 || (v62 = *(_QWORD *)v146, *(_QWORD *)v146 == -1LL) )
        {
          v62 = 0LL;
          *(_QWORD *)v146 = 0LL;
          v63 = v60;
          *(_QWORD *)v145 = v60;
          v61 = 0;
        }
        else
        {
          v63 = *(_QWORD *)v145;
        }
        if ( v63 > v60 )
          v63 = v60;
        *(_QWORD *)v145 = v63;
        for ( j = 0; ; ++j )
        {
          v142[1] = j;
          if ( j >= (unsigned int)v63 )
            break;
          v65 = v132;
          *v132 = v62;
          v132 = v65 + 1;
          v157 = v65 + 1;
          if ( v61 )
            *(_QWORD *)v146 = ++v62;
        }
        v58 += v63;
        v158 = v58;
        v60 -= v63;
        v143 = v60;
        v57 = v139;
      }
    }
    else
    {
      v102 = v54 - (_DWORD)v53;
      if ( (v53[3] & 1) != 0 )
        v102 = (v102 - 24) / *v53 + 1;
      NtfsFreeRestartTableIndex((__int64)Resource, v102);
    }
    v154 = v54;
    v53 = *(unsigned __int16 **)&Resource[208];
    v66 = (unsigned __int16)**(_WORD **)&Resource[208];
    v54 += v66;
    v154 = v54;
    while ( (int)v54 - *(_DWORD *)&Resource[208] < (unsigned int)v66
                                                 * *(unsigned __int16 *)(*(_QWORD *)&Resource[208] + 2LL)
                                                 + 24 )
    {
      if ( *(_DWORD *)v54 == -1 )
      {
        v132 = (_QWORD *)v54;
        goto LABEL_114;
      }
      v54 += v66;
      v154 = v54;
    }
    v54 = 0LL;
    v132 = 0LL;
  }
  if ( (*(_DWORD *)(a2 + 536) & 0x20) == 0
    || v168[1] != *(_QWORD *)(a2 + 1368)
    || v53[2]
    || (ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1128), 1u),
        v67 = *(_WORD *)(*(_QWORD *)(a2 + 1336) + 4LL) == 0,
        ExReleaseResourceLite((PERESOURCE)(a2 + 1128)),
        !v67) )
  {
    *(_DWORD *)(a2 + 536) &= ~0x20u;
    v23 = v128;
    if ( v128 )
    {
      v128 += 4;
      v24 = v23 + 4;
      v25 = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)(v23 + 4), 0x4C46744Eu);
      P = v25;
      memset(v25, 0, v24);
      v147 = v25;
    }
    else
    {
      v25 = v147;
    }
    v26 = NtfsGetFirstRestartTable(a2 + 896);
LABEL_42:
    while ( v26 )
    {
      v27 = 0;
      v127 = 0;
      if ( !*(_BYTE *)(v26 + 12) && !*(_QWORD *)(*(_QWORD *)(v26 + 32) + 24LL) )
      {
        NtfsFreeAttributeEntry(a2, v26);
        v27 = 1;
        v127 = 1;
      }
      if ( *(_DWORD *)(a2 + 4892) < 2u && !v27 )
      {
        v28 = *(_QWORD *)(v26 + 32);
        if ( *(_WORD *)(v28 + 32) )
        {
          *v25 = *(_WORD *)(v28 + 16);
          v25[1] = *(_WORD *)(*(_QWORD *)(v26 + 32) + 32LL);
          memmove(
            v25 + 2,
            *(const void **)(*(_QWORD *)(v26 + 32) + 40LL),
            *(unsigned __int16 *)(*(_QWORD *)(v26 + 32) + 32LL));
          v25[((unsigned __int64)(unsigned __int16)v25[1] >> 1) + 2] = 0;
          v25 = (_WORD *)((char *)v25 + (unsigned __int16)v25[1] + 6);
          v147 = v25;
        }
      }
      v139 = v26;
      v29 = *(unsigned __int16 **)(a2 + 1104);
      v30 = *v29;
      v26 += v30;
      v139 = v26;
      while ( (int)v26 - *(_DWORD *)(a2 + 1104) < (unsigned int)v30 * v29[1] + 24 )
      {
        if ( *(_DWORD *)v26 == -1 )
          goto LABEL_42;
        v26 += v30;
        v139 = v26;
      }
      v26 = 0LL;
    }
    if ( P )
      *(_DWORD *)v25 = 0;
    if ( *(_DWORD *)(a2 + 4892) >= 2u )
    {
      ExReleaseResourceLite((PERESOURCE)(a2 + 896));
      v117 = 0;
      v32 = (unsigned int *)Context1;
    }
    else
    {
      v31 = *(__int64 **)(*(_QWORD *)(a2 + 4920) + 208LL);
      v32 = (unsigned int *)Context1;
      if ( *((_WORD *)v31 + 2) )
      {
        v168[2] = NtfsWriteLog(
                    (__int64)Context1,
                    *(_QWORD *)(a2 + 48),
                    0LL,
                    29,
                    v31,
                    *(unsigned __int16 *)v31 * (unsigned int)*((unsigned __int16 *)v31 + 1) + 24,
                    0,
                    0LL,
                    0,
                    0LL,
                    0,
                    0,
                    0).QuadPart;
        LODWORD(v168[6]) = **(unsigned __int16 **)(*(_QWORD *)(a2 + 4920) + 208LL)
                         * *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 4920) + 208LL) + 2LL)
                         + 24;
        v129 = 1;
      }
      ExReleaseResourceLite((PERESOURCE)(a2 + 896));
      v117 = 0;
      v33 = v128;
      if ( v128 )
      {
        v168[3] = NtfsWriteLog((__int64)v32, *(_QWORD *)(a2 + 48), 0LL, 30, (__int64 *)P, v128, 0, 0LL, 0, 0LL, 0, 0, 0).QuadPart;
        HIDWORD(v168[6]) = v33;
        v129 = 1;
      }
    }
    if ( *(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) )
    {
      v168[4] = NtfsWriteLog(
                  (__int64)v32,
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
      LODWORD(v168[7]) = (unsigned __int16)**(_WORD **)&Resource[208]
                       * *(unsigned __int16 *)(*(_QWORD *)&Resource[208] + 2LL)
                       + 24;
      v129 = 1;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1128), 1u);
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1232), 1u);
    v118 = 1;
    *(_DWORD *)(a2 + 536) &= ~4u;
    if ( PoolWithTag )
    {
      v168[5] = NtfsWriteLog(
                  (__int64)v32,
                  *(_QWORD *)(a2 + 48),
                  0LL,
                  32,
                  (__int64 *)PoolWithTag,
                  SHIDWORD(v168[7]),
                  0,
                  0LL,
                  0,
                  0LL,
                  0,
                  0,
                  0).QuadPart;
      v34 = 1;
      v129 = 1;
    }
    else
    {
      v34 = v129;
    }
    v35 = *(unsigned __int16 **)(a2 + 1336);
    if ( v35[2] <= v34 )
    {
      v36 = v32[5];
      if ( (_DWORD)v36 )
      {
        v37 = (v35[3] & 1) != 0 ? (__int64)v35 + ((_DWORD)v36 - 1) * (unsigned int)*v35 + 24 : (__int64)v35 + v36;
        v148 = v37;
        v38 = (unsigned int)(*(_DWORD *)(v37 + 36) + 8304);
        v39 = (unsigned int)(*(_DWORD *)(v37 + 32) + 2);
      }
      else
      {
        v39 = 2LL;
        v38 = 8304LL;
      }
      LfsResetUndoTotal(*(_QWORD *)(a2 + 224), v39, v38);
      if ( !*(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) )
        *(_DWORD *)(a2 + 536) |= 0x20u;
    }
    ExReleaseResourceLite((PERESOURCE)(a2 + 1232));
    ExReleaseResourceLite((PERESOURCE)(a2 + 1128));
    v118 = 0;
    goto LABEL_73;
  }
  if ( v168[1] == LastLsn )
  {
    memset(v170, 0, sizeof(v170));
    v144 = 80;
    LfsQueryLogFileInformation(*(_QWORD *)(a2 + 224), (__int64)v170, &v144);
    v68 = v170[5];
    if ( v170[6] < v170[5] && (*(_DWORD *)(a2 + 4) & 0x20) == 0 && (int)NtfsFlushDiskCache(*(_QWORD *)(a2 + 208)) >= 0 )
    {
      LfsSetDurableLsn(*(_QWORD *)(a2 + 224), v68);
      v150[0] = LastLsn + 1;
    }
  }
  if ( !v117 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 896), 1u);
    v117 = 1;
  }
  v69 = *(_QWORD *)(a2 + 1104);
  if ( !*(_WORD *)(v69 + 4) && *(_WORD *)(v69 + 2) > 0x10u )
  {
    InitializeNewTable(0x28u, 8u, *(_DWORD *)(a2 + 4892) >= 2u, (__int64)v162);
    ExFreePoolWithTag(*(PVOID *)(a2 + 1104), 0);
    *(_QWORD *)(a2 + 1104) = v163;
    if ( *(_QWORD *)(a2 + 4920) != a2 + 896 )
    {
      InitializeNewTable(0x2Cu, 8u, 0, (__int64)v162);
      ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a2 + 4920) + 208LL), 0);
      *(_QWORD *)(*(_QWORD *)(a2 + 4920) + 208LL) = v163;
    }
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 896));
  v43 = 0;
  v117 = 0;
  v42 = v118;
  if ( !v118 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1128), 1u);
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1232), 1u);
    v42 = 1;
    v118 = 1;
  }
  if ( !*(_WORD *)(*(_QWORD *)(a2 + 1336) + 4LL) )
  {
    LfsResetUndoTotal(*(_QWORD *)(a2 + 224), 2LL, 8304LL);
    if ( *(_WORD *)(*(_QWORD *)(a2 + 1336) + 2LL) > 0xAu )
    {
      if ( *(_DWORD *)(a2 + 4892) >= 2u )
      {
        v88 = 1;
        v89 = 48;
      }
      else
      {
        v88 = 0;
        v89 = 40;
      }
      InitializeNewTable(v89, 5u, v88, (__int64)v162);
      ExFreePoolWithTag(*(PVOID *)(a2 + 1336), 0);
      *(_QWORD *)(a2 + 1336) = v163;
    }
  }
LABEL_154:
  v41 = Context1;
LABEL_304:
  if ( v121 )
    NtfsFreeRestartTable((PERESOURCE)Resource);
  if ( v43 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 896));
  if ( v42 )
  {
    ExReleaseResourceLite((PERESOURCE)(a2 + 1232));
    ExReleaseResourceLite((PERESOURCE)(a2 + 1128));
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  v103 = v136;
  if ( v136 )
    ExFreePoolWithTag(v136, 0);
  if ( v41[5] )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1128), 1u);
    NtfsFreeRestartTableIndex(a2 + 1128, v41[5]);
    ExReleaseResourceLite((PERESOURCE)(a2 + 1128));
    v41[5] = 0;
  }
  if ( v122 )
    NtfsReleaseAllFiles(v41, a2, 6LL);
  v104 = v120;
  if ( v120 )
  {
    if ( a4 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1128), 1u);
      *(_BYTE *)(a2 + 1345) = 0;
      ExReleaseResourceLite((PERESOURCE)(a2 + 1128));
    }
    ExReleaseResourceLite((PERESOURCE)(a2 + 2232));
    v104 = 0;
    v119 = 0;
  }
  v105 = a3;
  if ( !a3 && (!v138 || a4) )
    NtfsReleaseCheckpointSynchronization((__int64)v41, a2, 19);
  if ( v123 )
  {
    KeSetPriorityThread(KeGetCurrentThread(), Priority);
    v104 = v119;
  }
  if ( a4 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) == 0 )
      goto LABEL_328;
    v114 = (const EVENT_DESCRIPTOR *)&NTFS_CLEAN_CHECKPOINT_COMPLETE;
LABEL_405:
    LODWORD(Timeout) = v131;
    McTemplateK0pq((__int64)v103, v114, v166, a2, Timeout);
    goto LABEL_328;
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x1000) != 0 )
  {
    v114 = (const EVENT_DESCRIPTOR *)&NTFS_PERIODIC_CHECKPOINT_COMPLETE;
    goto LABEL_405;
  }
LABEL_328:
  IoClearActivityIdThread(v155);
  if ( a3 )
    goto LABEL_333;
  if ( !v104 )
    v104 = NtfsAcquireSharedVcb((__int64)v41, a2, 0);
  if ( !v104 )
    goto LABEL_336;
  if ( (*(_DWORD *)(a2 + 4) & 0x21) == 1 )
  {
LABEL_333:
    v107 = IoSetActivityIdThread(v166, v106);
    NtfsFreeRecentlyDeallocated(v41, a2, v150, 0LL);
    IoClearActivityIdThread(v107);
    v105 = a3;
  }
  if ( v104 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 2232));
LABEL_336:
  if ( !a4 && v138 && !v105 )
    NtfsTrimUsnJournal(v41, *(_QWORD *)(a2 + 40), 0, 0LL);
}
