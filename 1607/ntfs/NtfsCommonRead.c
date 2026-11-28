/*
 * XREFs of NtfsCommonRead @ 0x1C0009CD0
 * Callers:
 *     NtfsFsdRead @ 0x1C0009910 (NtfsFsdRead.c)
 *     NtfsFspDispatch @ 0x1C001FC50 (NtfsFspDispatch.c)
 * Callees:
 *     NtfsCompleteReadRequest @ 0x1C0001EA4 (NtfsCompleteReadRequest.c)
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsFillIrpBuffer @ 0x1C0002538 (NtfsFillIrpBuffer.c)
 *     NtfsNonCachedResidentRead @ 0x1C00025F8 (NtfsNonCachedResidentRead.c)
 *     NtfsCachedRead @ 0x1C0002D00 (NtfsCachedRead.c)
 *     NtfsNonCachedIo @ 0x1C0007140 (NtfsNonCachedIo.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C0017A34 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsFreeIoContext @ 0x1C0017CD8 (NtfsFreeIoContext.c)
 *     NtfsCacheCoherencyFlush @ 0x1C001A948 (NtfsCacheCoherencyFlush.c)
 *     NtfsAcquireResourceShared @ 0x1C001B744 (NtfsAcquireResourceShared.c)
 *     NtfsReserveClusters @ 0x1C001B768 (NtfsReserveClusters.c)
 *     NtfsLockFsRtlHeader @ 0x1C001C0C0 (NtfsLockFsRtlHeader.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C001C0F8 (NtfsUnlockFsRtlHeader.c)
 *     NtfsSetIoContextAsync @ 0x1C00215D8 (NtfsSetIoContextAsync.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     WPP_SF_q @ 0x1C00355C0 (WPP_SF_q.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C003745C (NtfsCleanupAlignedMdlContext.c)
 *     NtfsNonCachedNonAlignedIo @ 0x1C0037C90 (NtfsNonCachedNonAlignedIo.c)
 *     NtfsVolumeDasdIo @ 0x1C0038A28 (NtfsVolumeDasdIo.c)
 *     NtfsDetermineTransactionType @ 0x1C003F78C (NtfsDetermineTransactionType.c)
 *     NtfsHeatLogIo @ 0x1C003F968 (NtfsHeatLogIo.c)
 *     TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept @ 0x1C003FA6C (TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CA370 (NtfsCommitCurrentTransaction.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E830C (NtfsWriteUsnJournalChanges.c)
 *     TxfDereferenceTxfVscb @ 0x1C01CC430 (TxfDereferenceTxfVscb.c)
 *     TxfReadVersion @ 0x1C01E2D64 (TxfReadVersion.c)
 */

__int64 __fastcall NtfsCommonRead(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // r15
  __int64 v6; // r9
  __int64 v7; // r10
  _FILE_OBJECT *v8; // rax
  __int64 v9; // rdi
  __int64 v10; // r14
  int v11; // eax
  int v12; // ecx
  int v13; // ecx
  char v14; // r13
  char v15; // dl
  int *v16; // r9
  __int64 v17; // r8
  __int64 v18; // r12
  int *v19; // r10
  unsigned int *v20; // rcx
  __int64 v21; // rax
  int v22; // r15d
  LARGE_INTEGER **v23; // rax
  unsigned int LockArray_high; // eax
  _SLIST_ENTRY *v25; // rsi
  unsigned __int64 v26; // rdi
  PSLIST_ENTRY v27; // rax
  void **v28; // rcx
  unsigned __int8 v29; // r15
  LARGE_INTEGER **v30; // rcx
  __int64 v31; // rcx
  __int64 *v32; // r8
  LARGE_INTEGER PerformanceCounter; // rax
  bool v34; // dl
  __int64 v35; // r9
  unsigned int v36; // eax
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rax
  unsigned __int8 v40; // r15
  PIRP TopLevelIrp; // rax
  char v42; // al
  bool v43; // si
  BOOLEAN v44; // r12
  __int64 v45; // rcx
  BOOLEAN v46; // al
  int v47; // ecx
  char v48; // si
  char v49; // si
  int v50; // eax
  NTSTATUS v51; // r14d
  int *v52; // r14
  NTSTATUS v54; // r14d
  char v55; // si
  _DWORD *v56; // r12
  char i; // r15
  int v58; // r15d
  __int64 v59; // r14
  __int64 v60; // r12
  __int64 v61; // rsi
  __int64 v62; // r15
  LARGE_INTEGER v63; // r8
  size_t v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // r8
  __int64 v67; // rcx
  __int64 v68; // rax
  __int64 v69; // rcx
  BOOLEAN v70; // al
  unsigned __int8 v71; // al
  LARGE_INTEGER v72; // r12
  unsigned __int8 v73; // al
  __int64 v74; // r14
  char v75; // dl
  int v76; // ecx
  unsigned int v77; // r12d
  __int64 v78; // r8
  unsigned int v79; // ecx
  NTSTATUS v80; // eax
  unsigned int v81; // r8d
  __int64 v82; // rax
  __int64 v83; // rdx
  __int64 v84; // r13
  int v85; // edx
  struct _KTHREAD *CurrentThread; // rcx
  __int64 v87; // rcx
  int v88; // r10d
  unsigned int v89; // r14d
  __int64 v90; // rax
  char v91; // al
  __int64 v92; // rax
  unsigned int v93; // r12d
  size_t v94; // rcx
  struct _ERESOURCE *v95; // rcx
  struct _ERESOURCE *v96; // rcx
  __int64 v97; // rcx
  NTSTATUS v98; // ebx
  NTSTATUS v99; // ebx
  struct _ERESOURCE *v100; // rcx
  __int64 v101; // rax
  __int64 v102; // rdx
  __int64 v103; // r8
  struct _ERESOURCE *v104; // rcx
  signed __int64 v107; // rcx
  int v108; // eax
  NTSTATUS v109; // ebx
  NTSTATUS v110; // eax
  int v111; // edx
  __int64 v112; // rcx
  NTSTATUS v113; // edi
  bool v114; // sf
  int v115; // eax
  struct _ERESOURCE *v117; // rcx
  unsigned int v118; // r14d
  __int64 v119; // r8
  int v120; // eax
  __int64 v121; // r9
  unsigned int v122; // r15d
  __int64 v123; // r15
  __int64 v124; // rdx
  __int64 v125; // rax
  signed int v126; // eax
  __int64 v127; // r9
  unsigned int v128; // ebx
  signed __int32 v129[8]; // [rsp+0h] [rbp-1C8h] BYREF
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+20h] [rbp-1A8h]
  unsigned __int8 v131; // [rsp+40h] [rbp-188h]
  char v132; // [rsp+41h] [rbp-187h]
  int v133; // [rsp+44h] [rbp-184h] BYREF
  NTSTATUS Exception; // [rsp+48h] [rbp-180h]
  int v135[2]; // [rsp+50h] [rbp-178h]
  bool v136; // [rsp+58h] [rbp-170h]
  size_t Size; // [rsp+60h] [rbp-168h]
  unsigned int v138; // [rsp+68h] [rbp-160h]
  __int64 v139; // [rsp+70h] [rbp-158h] BYREF
  unsigned int v140; // [rsp+78h] [rbp-150h]
  int v141[2]; // [rsp+80h] [rbp-148h]
  int v142[2]; // [rsp+88h] [rbp-140h] BYREF
  __int64 v143; // [rsp+90h] [rbp-138h]
  LARGE_INTEGER **v144; // [rsp+98h] [rbp-130h]
  int *v145; // [rsp+A0h] [rbp-128h]
  int v146; // [rsp+ACh] [rbp-11Ch]
  int v147; // [rsp+B0h] [rbp-118h]
  __int64 v148; // [rsp+B8h] [rbp-110h]
  __int64 v149; // [rsp+C0h] [rbp-108h]
  __int64 v150; // [rsp+C8h] [rbp-100h]
  _FILE_OBJECT *v151; // [rsp+D0h] [rbp-F8h]
  __int64 v152; // [rsp+D8h] [rbp-F0h]
  __int64 v153; // [rsp+E0h] [rbp-E8h]
  int *v154; // [rsp+E8h] [rbp-E0h]
  __int64 v155; // [rsp+F0h] [rbp-D8h]
  __int64 v156; // [rsp+F8h] [rbp-D0h]
  __int64 v157; // [rsp+100h] [rbp-C8h]
  _DWORD *v158; // [rsp+108h] [rbp-C0h]
  _BYTE *v159; // [rsp+110h] [rbp-B8h]
  _DWORD *v160; // [rsp+118h] [rbp-B0h]
  PIRP v161; // [rsp+120h] [rbp-A8h]
  struct _KTHREAD *v162; // [rsp+128h] [rbp-A0h]
  struct _KTHREAD *v163; // [rsp+130h] [rbp-98h]
  struct _KTHREAD *v164; // [rsp+138h] [rbp-90h]
  _DWORD v165[34]; // [rsp+140h] [rbp-88h] BYREF
  int *Context; // [rsp+1D0h] [rbp+8h]
  PIRP Irp; // [rsp+1D8h] [rbp+10h]
  unsigned __int8 v168; // [rsp+1E0h] [rbp+18h]
  __int64 v169; // [rsp+1E0h] [rbp+18h]
  int v170; // [rsp+1E8h] [rbp+20h]
  char v171; // [rsp+1E8h] [rbp+20h]
  __int64 v172; // [rsp+1E8h] [rbp+20h]

  Irp = (PIRP)a2;
  Context = (int *)a1;
  v4 = 0LL;
  v150 = 0LL;
  v5 = 0LL;
  v153 = 0LL;
  *(_QWORD *)v142 = 0LL;
  v165[0] = 0;
  memset(&v165[2], 0, 0x48uLL);
  v133 = 0;
  v7 = *(_QWORD *)(a2 + 184);
  v157 = v7;
  v8 = *(_FILE_OBJECT **)(v7 + 48);
  v151 = v8;
  v9 = *((_QWORD *)v8 + 3);
  *(_QWORD *)v141 = v9;
  if ( v9 )
  {
    v4 = *(_QWORD *)(v9 + 176);
    v150 = v4;
    v10 = *((_QWORD *)v8 + 4);
    v143 = v10;
    v5 = *(_QWORD *)(v9 + 168);
    v153 = v5;
    v11 = *(_DWORD *)(v4 + 4);
    if ( (v11 & 1) == 0 && (!v10 || *(_BYTE *)(v10 + 88) != 4 || (v11 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v10 )
      v12 = *(unsigned __int8 *)(v10 + 88);
    else
      v12 = 5;
  }
  else
  {
    v10 = 0LL;
    v143 = 0LL;
    v12 = 1;
  }
  LODWORD(Size) = v12;
  v154 = (int *)(v9 + 496);
  if ( (*(_DWORD *)(v9 + 496) & 0x1000000) != 0 )
  {
    v118 = -1073741816;
    NtfsCompleteReadRequest(a1, a2, 0xC0000008, v6);
    if ( NtfsStatusDebugFlags )
    {
      v119 = 1835584LL;
LABEL_584:
      NtfsStatusTraceAndDebugInternal(0LL, v118, v119);
    }
    return v118;
  }
  v159 = (_BYTE *)(v4 + 4);
  if ( (*(_DWORD *)(v4 + 4) & 1) == 0 && v12 != 4 )
  {
    v118 = -1073741202;
    NtfsCompleteReadRequest(a1, a2, 0xC000026E, v6);
    if ( NtfsStatusDebugFlags )
    {
      v119 = 1835597LL;
      goto LABEL_584;
    }
    return v118;
  }
  v145 = (int *)(a1 + 8);
  v132 = *(_BYTE *)(a1 + 8) & 1;
  v13 = *(_DWORD *)(a2 + 16);
  v14 = (v13 & 2) != 0;
  v15 = v13 & 1;
  v168 = v13 & 1;
  v131 = v13 & 1;
  v136 = (*((_BYTE *)v151 + 80) & 2) != 0;
  if ( (v13 & 1) != 0 && (*(_DWORD *)(v9 + 184) & 0x1000000) != 0 )
  {
    NtfsCompleteReadRequest((__int64)Context, a2, 0xC0000810, v6);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221227536LL, 1835620LL);
    return 3221227536LL;
  }
  if ( v10 && (*(_DWORD *)(v10 + 4) & 0x2000) != 0 && (v13 & 2) == 0 )
  {
    v118 = -1073741811;
    NtfsCompleteReadRequest((__int64)Context, a2, 0xC000000D, v6);
    if ( NtfsStatusDebugFlags )
    {
      v119 = 1835632LL;
      goto LABEL_584;
    }
    return v118;
  }
  v158 = (_DWORD *)(v4 + 24);
  if ( (*(_DWORD *)(v4 + 24) & 0x40000) != 0 && (*(_DWORD *)(v9 + 184) & 8) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221226650LL, 1835657LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(Context, Irp, 3221226650LL, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 1835658LL);
    return 3221226650LL;
  }
  v16 = (int *)(v9 + 184);
  v160 = (_DWORD *)(v9 + 184);
  if ( (*(_DWORD *)(v9 + 184) & 0x20000) != 0 )
  {
    if ( (v13 & 2) != 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      {
        v16 = Context;
        if ( (Context[3] & 0x100000) == 0 )
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_ccd4710d48c23a5c3fed61ec6d498cfe_Traceguids, v9);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, 3221226650LL, 1835688LL);
      LOBYTE(v16) = 1;
      NtfsExtendedCompleteRequestInternal(Context, Irp, 3221226650LL, v16, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 1835689LL);
        return 3221226650LL;
      }
      return 3221226650LL;
    }
    if ( v15 )
    {
      *(_DWORD *)(a2 + 16) = v13 & 0xFFFFFFFE;
      v15 = 0;
      v168 = 0;
      v131 = 0;
    }
  }
  v17 = *(_QWORD *)(v7 + 24);
  *(_QWORD *)v135 = v17;
  v139 = v17;
  v18 = *(unsigned int *)(v7 + 8);
  v140 = *(_DWORD *)(v7 + 8);
  if ( v15 && ((*(_DWORD *)(*(_QWORD *)(v5 + 88) + 356LL) - 1) & ((unsigned int)v18 | (unsigned int)v17)) != 0 )
    BYTE1(v133) = 2;
  v19 = Context;
  if ( v10 && (*(_DWORD *)(v10 + 8) & 0x80u) != 0 )
  {
    Context[3] |= 0x40u;
    Context[105] = *(_DWORD *)(v10 + 120);
  }
  v148 = v18;
  if ( 0x7FFFFFFFFFFFFFFFLL - v17 < v18 )
  {
    v118 = -1073741811;
    NtfsCompleteReadRequest((__int64)Context, (__int64)Irp, 0xC000000D, (__int64)v16);
    if ( NtfsStatusDebugFlags )
    {
      v119 = 1835761LL;
      goto LABEL_584;
    }
    return v118;
  }
  v149 = v18 + v17;
  v138 = v18;
  if ( !(_DWORD)v18 )
  {
    NtfsCompleteReadRequest((__int64)Context, (__int64)Irp, 0, (__int64)v16);
    return 0LL;
  }
  if ( !v132
    && (v13 & 2) != 0
    && ((*(_DWORD *)(v9 + 496) & 8) != 0
     || *(_DWORD *)(v9 + 436)
     || *(_QWORD *)(v9 + 488) && *v16 >= 0
     || (*(_DWORD *)(*((_QWORD *)Context + 13) + 8LL) & 0x40) != 0)
    || (*v16 & 0x20) == 0 )
  {
    v132 = 1;
    v20 = (unsigned int *)v145;
    *v145 |= 1u;
  }
  else
  {
    v20 = (unsigned int *)v145;
  }
  v152 = v9 + 512;
  v21 = *(_QWORD *)(v9 + 512);
  if ( v21 && *(_DWORD *)(v21 + 4) == 128 )
  {
    v120 = NtfsDetermineTransactionType((_DWORD)Context, (_DWORD)v151, v9, v10, v14, (__int64)v142, (__int64)&v133);
    v122 = v120;
    Exception = v120;
    if ( v120 < 0 )
    {
      NtfsCompleteReadRequest((__int64)Context, (__int64)Irp, v120, v121);
      return v122;
    }
    v19 = Context;
    v20 = (unsigned int *)v145;
  }
  v22 = *v20 & 1;
  if ( (*v20 & 0x80000010) != 0 )
  {
    if ( *(_QWORD *)(*((_QWORD *)v19 + 21) + 32LL) )
    {
      NtfsCleanupAlignedMdlContext();
      v19 = Context;
    }
    v20 = (unsigned int *)v145;
  }
  v23 = (LARGE_INTEGER **)(v19 + 42);
  v144 = (LARGE_INTEGER **)(v19 + 42);
  if ( *((_QWORD *)v19 + 21) )
  {
    if ( (*v20 & 0x10) != 0 )
      goto LABEL_477;
    v23 = v144;
  }
  if ( !v22 || !v14 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( LockArray_high >= NtfsNumberProcessors )
      LockArray_high %= (unsigned int)NtfsNumberProcessors;
    v25 = (_SLIST_ENTRY *)LockArray_high;
    v26 = NtfsIoContextLookasideList + ((unsigned __int64)LockArray_high << 7);
    ++*(_DWORD *)(v26 + 20);
    v27 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v26);
    if ( v27
      || (++*(_DWORD *)(v26 + 24),
          (v27 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v26 + 48))(
                                 *(unsigned int *)(v26 + 36),
                                 *(unsigned int *)(v26 + 44),
                                 *(unsigned int *)(v26 + 40))) != 0LL) )
    {
      v27->Next = v25;
      v27 = (PSLIST_ENTRY)((char *)v27 + 8);
    }
    v28 = (void **)v144;
    *v144 = (LARGE_INTEGER *)v27;
    *v145 = *v145 & 0x7FFFFFEF | 0x10;
    v4 = v150;
    v9 = *(_QWORD *)v141;
    v10 = v143;
    v29 = v131;
    v168 = v131;
    *(_QWORD *)v135 = v139;
    LODWORD(v18) = v140;
    goto LABEL_34;
  }
  *v23 = (LARGE_INTEGER *)v165;
  *v20 = *v20 & 0x7FFFFFEF | 0x80000000;
LABEL_477:
  v28 = (void **)v144;
  v29 = v168;
LABEL_34:
  memset(*v28, 0, 0x50uLL);
  v30 = v144;
  if ( (*v145 & 0x10) != 0 )
    (*v144)->LowPart |= 1u;
  if ( v14 )
    (*v30)->LowPart |= 2u;
  KeInitializeEvent((PRKEVENT)&(*v30)[1], NotificationEvent, 0);
  if ( *(_QWORD *)(v4 + 8448) )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v32 = (__int64 *)v144;
    (*v144)[9] = PerformanceCounter;
    v170 = 0;
    v34 = !v14 && !v29;
    HIBYTE(v170) = v132 & 1 | (2 * (v34 | (2 * (v14 & 1 | 4))));
    v31 = *v32;
    *(_DWORD *)*v32 |= v170;
  }
  v35 = (unsigned int)Size;
  if ( (_DWORD)Size != 4 )
  {
    if ( v14 )
    {
      v36 = HIDWORD(KeGetPcr()[1].LockArray);
      if ( NtfsNumberProcessors == 8 )
        v37 = v36 & 7;
      else
        v37 = v36 % NtfsNumberProcessors;
      v32 = (__int64 *)v150;
      v31 = *(_QWORD *)(v150 + 824) + 576 * v37;
      v38 = v153;
      v9 = *(_QWORD *)v141;
      v39 = v148;
      if ( (*(_DWORD *)(v153 + 4) & 0x100) != 0 )
      {
        if ( *(_QWORD *)v141 == *(_QWORD *)(v150 + 64) )
        {
          ++*(_QWORD *)(v31 + 416);
          *(_QWORD *)(v31 + 424) += v39;
        }
        else
        {
          ++*(_QWORD *)(v31 + 56);
          *(_QWORD *)(v31 + 64) += v39;
        }
        v10 = v143;
        v40 = v131;
        v168 = v131;
        if ( v9 == v32[6] )
        {
          ++*(_QWORD *)(v31 + 112);
          *(_QWORD *)(v31 + 120) += v39;
          *(_QWORD *)v135 = v139;
        }
        else
        {
          if ( v9 == v32[4] )
          {
            ++*(_QWORD *)(v31 + 224);
            *(_QWORD *)(v31 + 232) += v39;
            *(_QWORD *)v135 = v139;
            goto LABEL_51;
          }
          if ( v9 == v32[9] )
          {
            ++*(_QWORD *)(v31 + 256);
            *(_QWORD *)(v31 + 264) += v39;
          }
          else if ( v9 == v32[25] )
          {
            ++*(_QWORD *)(v31 + 320);
            *(_QWORD *)(v31 + 328) += v39;
            *(_QWORD *)v135 = v139;
            goto LABEL_51;
          }
          *(_QWORD *)v135 = v139;
        }
      }
      else
      {
        v10 = v143;
        v40 = v131;
        v168 = v131;
        if ( *(_DWORD *)(*(_QWORD *)v141 + 240LL) == 128 )
        {
          ++*(_QWORD *)(v31 + 8);
          *(_QWORD *)(v31 + 16) += v39;
        }
        else
        {
          ++*(_QWORD *)(v31 + 384);
          *(_QWORD *)(v31 + 392) += v39;
        }
        *(_QWORD *)v135 = v139;
      }
    }
    else
    {
      v38 = v153;
      v40 = v168;
    }
LABEL_51:
    if ( v14 || !v40 )
      *(_DWORD *)(v9 + 208) = 0;
    if ( v40 && *(_DWORD *)(v38 + 8) <= 3u )
    {
      v52 = Context;
      if ( v52 == *((int **)v52 + 13) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(Context, 3221225488LL, 1836463LL);
        NtfsRaiseStatusInternal((__int64)Context, -1073741808, 0, 0, 1836463LL);
      }
      v49 = v133;
LABEL_94:
      if ( (*v160 & 0x20) == 0 )
      {
        if ( (v49 & 8) == 0 )
        {
          LOBYTE(v32) = 1;
          NtfsAcquireResourceShared(v31, v9, v32);
          v49 |= 0xCu;
          LOBYTE(v133) = v49;
        }
        NtfsUpdateScbFromAttribute((int)v52);
        if ( (v49 & 4) != 0 )
        {
          if ( *(_WORD *)v9 == 1794 )
            v100 = (struct _ERESOURCE *)(*(_QWORD *)(v9 + 96) + 64LL);
          else
            v100 = *(struct _ERESOURCE **)(v9 + 8);
          ExReleaseResourceLite(v100);
          v49 &= 0xF3u;
          LOBYTE(v133) = v49;
        }
        v35 = (unsigned int)Size;
      }
      if ( *(_DWORD *)(v9 + 240) == 128
        && (unsigned __int8)*(_WORD *)(v9 + 444)
        && (unsigned __int8)*(_WORD *)(v9 + 444) != 1 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(Context, 3221225659LL, 1836493LL);
        NtfsRaiseStatusInternal((__int64)Context, -1073741637, 0, 0, 1836493LL);
      }
      if ( (_DWORD)v35 == 2 && !v14 )
      {
        if ( v49 >= 0 )
        {
          v54 = FsRtlCheckOplock((POPLOCK)(v9 + 88), Irp, v52, NtfsOplockComplete, NtfsPrePostIrp);
          Exception = v54;
          if ( v54 )
          {
            Irp = 0LL;
            v62 = 0LL;
            Context = 0LL;
LABEL_198:
            v72 = *(LARGE_INTEGER *)v135;
LABEL_199:
            v71 = v168;
LABEL_200:
            if ( Irp )
            {
              if ( v54 >= 0 && v49 < 0 && (v49 & 0x20) == 0 )
              {
                TxfReadVersion(v62, (_DWORD)Irp, (_DWORD)v151, v142[0], (__int64)&v139, v138, v71);
                v54 = *((_DWORD *)Irp + 12);
                Exception = v54;
                v72.QuadPart = v139;
              }
              if ( !v14 )
              {
                if ( v136 )
                {
                  v82 = (v54 & 0xC0000000) == 0xC0000000 ? 0LL : *((_QWORD *)Irp + 7);
                  v83 = v157;
                  *(_QWORD *)(*(_QWORD *)(v157 + 48) + 104LL) = v82 + v72.QuadPart;
                }
                else
                {
                  v83 = v157;
                }
                if ( v54 >= 0 )
                  *(_DWORD *)(*(_QWORD *)(v83 + 48) + 80LL) |= 0x80000u;
              }
              v84 = *(_QWORD *)(v62 + 104);
              if ( v62 != v84 && *(_BYTE *)(v62 + 24) == 3 )
                v84 = v62;
              v85 = *(_DWORD *)(v84 + 16);
              if ( v85 < 0 )
                NtfsRaiseStatusInternal(v62, v85, 0, 0, 0LL);
              if ( v54 < 0 && *(_DWORD *)(v84 + 20) )
                NtfsRaiseStatusInternal(v62, v54, 0, 0, 0LL);
              if ( *(_DWORD *)(v62 + 216) || *(_DWORD *)(v62 + 220) )
              {
                NtfsWriteUsnJournalChanges(v62);
                NtfsCommitCurrentTransaction(v62);
                v111 = *(_DWORD *)(v84 + 16);
                if ( v111 < 0 )
                  NtfsRaiseStatusInternal(v62, v111, 0, 0, 0LL);
              }
            }
LABEL_458:
            if ( v49 < 0 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)v142 + 16LL) + 44LL));
              v9 = *(_QWORD *)v141;
              v49 = v133;
            }
            if ( (v49 & 0x10) != 0 )
              TxfDereferenceTxfVscb(v142[0]);
            if ( (v49 & 1) != 0 )
            {
              if ( *(_WORD *)v9 == 1794 )
                v112 = v9;
              else
                v112 = *(_QWORD *)(v9 + 168);
              ExReleaseResourceLite(*(PERESOURCE *)(v112 + 104));
            }
            if ( (v49 & 8) != 0 )
            {
              if ( *(_WORD *)v9 == 1794 )
                v117 = (struct _ERESOURCE *)(*(_QWORD *)(v9 + 96) + 64LL);
              else
                v117 = *(struct _ERESOURCE **)(v9 + 8);
              ExReleaseResourceLite(v117);
            }
            v113 = Exception;
            if ( NtfsStatusDebugFlags )
            {
              v114 = Exception < 0;
              if ( !Exception )
                goto LABEL_469;
              NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 1835209LL);
            }
            v114 = v113 < 0;
LABEL_469:
            v115 = !v114;
            LOBYTE(v35) = Irp != 0LL;
            NtfsExtendedCompleteRequestInternal(Context, Irp, (unsigned int)v113, v35, v115);
            return (unsigned int)v113;
          }
          if ( !*(_BYTE *)(v9 + 5) )
          {
            if ( (*(_DWORD *)(*(_QWORD *)(v9 + 176) + 4LL) & 0x4000005) == 1
              && *(_WORD *)v9 == 1797
              && FsRtlOplockIsFastIoPossible((POPLOCK)(v9 + 88)) )
            {
              if ( *(_DWORD *)(v9 + 436)
                || (v101 = *(_QWORD *)(v9 + 544)) != 0 && *(_BYTE *)(v101 + 16)
                || (v102 = *(_QWORD *)(v9 + 176), (*(_DWORD *)(v102 + 4) & 0x2000000) != 0 || (*v154 & 0x4000000) != 0)
                || *(_QWORD *)v152
                || *(_QWORD *)(v102 + 40) )
              {
                v91 = 2;
              }
              else
              {
                v91 = 1;
              }
            }
            else
            {
              v91 = 0;
            }
            *(_BYTE *)(v9 + 5) = v91;
          }
        }
        v31 = *(_QWORD *)(v9 + 544);
        if ( v31 && !FsRtlCheckLockForReadAccess((PFILE_LOCK)v31, Irp) )
        {
          v54 = -1073741740;
          if ( NtfsStatusDebugFlags )
          {
            v103 = 1836542LL;
LABEL_394:
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v54, v103);
            goto LABEL_170;
          }
          goto LABEL_170;
        }
      }
      v55 = (unsigned __int8)v49 >> 7;
      if ( (v55 || (v133 & 0x100) != 0) && !v132 )
      {
        v132 = 1;
        *v145 |= 1u;
        BYTE3((*v144)->QuadPart) |= 1u;
      }
      v56 = (_DWORD *)(v9 + 144);
      v146 = *(_DWORD *)(v9 + 144);
      _InterlockedOr(v129, 0);
      for ( i = v146; ; i = 1 )
      {
        v58 = i & 1;
        v9 = *(_QWORD *)v141;
        if ( v58 )
          FsRtlAcquireHeaderMutex(*(_QWORD *)v141 + 104LL, v56);
        v169 = *(_QWORD *)(v9 + 40);
        v156 = v169;
        v59 = *(_QWORD *)(v9 + 32);
        v155 = v59;
        if ( v55 )
        {
          v31 = *(_QWORD *)(*(_QWORD *)v142 + 264LL);
          v59 = *(_QWORD *)(v31 + 8);
          v155 = v59;
          v169 = *(_QWORD *)(v31 + 16);
          v156 = v169;
        }
        if ( v58 )
          break;
        _InterlockedOr(v129, 0);
        if ( v146 == *v56 )
        {
          v9 = *(_QWORD *)v141;
          v60 = v156;
          v59 = v155;
          goto LABEL_115;
        }
        v146 = 1;
      }
      FsRtlReleaseHeaderMutex(v9 + 104, v56);
      v60 = v169;
LABEL_115:
      if ( v14 )
      {
        if ( *(_DWORD *)(v9 + 240) == 128 && *(_BYTE *)(v9 + 444) != 0 && (*(_BYTE *)(v9 + 184) & 8) == 0 && !v55 )
        {
          v59 = -*(_DWORD *)(v9 + 436) & (unsigned __int64)(*(_DWORD *)(v9 + 436) - 1 + v59);
          v155 = v59;
        }
        if ( (*(_DWORD *)(v9 + 496) & 1) != 0 )
        {
          *(_QWORD *)v135 = *(_QWORD *)(v150 + 1968) + v139;
          v139 = *(_QWORD *)v135;
          v61 = *(_QWORD *)v135 + v138;
          v149 = v61;
        }
        else
        {
          *(_QWORD *)v135 = v139;
          v61 = v149;
        }
        v172 = v61;
        v62 = (__int64)Context;
        if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 2LL )
          Context[2] |= 0x800u;
      }
      else
      {
        v62 = (__int64)Context;
        *(_QWORD *)v135 = v139;
        v61 = v149;
        v172 = v149;
      }
      v63 = *(LARGE_INTEGER *)v135;
      if ( *(__int64 *)v135 >= v59 )
      {
        v54 = -1073741807;
        if ( NtfsStatusDebugFlags )
        {
          v103 = 1836689LL;
          goto LABEL_394;
        }
LABEL_170:
        Exception = v54;
        v62 = (__int64)Context;
        v9 = *(_QWORD *)v141;
        v49 = v133;
        v71 = v131;
        v72.QuadPart = v139;
        goto LABEL_200;
      }
      if ( v61 > v59 )
      {
        v68 = *(_QWORD *)(v9 + 512);
        if ( v68 && (*(_DWORD *)(v68 + 24) & 0x40) != 0 && v14 )
          NtfsFillIrpBuffer(v62, (__int64)Irp, v61 - v59, v59 - v135[0], 0);
        v64 = v59 - *(_QWORD *)v135;
        v140 = v59 - v135[0];
        v172 = *(_QWORD *)v135 + (unsigned int)(v59 - v135[0]);
        v149 = v172;
        v138 = v59 - v135[0];
        v63 = *(LARGE_INTEGER *)v135;
      }
      else
      {
        v64 = v140;
      }
      Size = v64;
      LOBYTE(v31) = (*(_DWORD *)(v9 + 496) & 0x4000) == 0;
      if ( ((unsigned __int8)v31 & ((*(_BYTE *)(v9 + 184) & 8) == 0)) != 0 )
      {
        v49 = v133;
        v73 = v131;
        v168 = v131;
      }
      else
      {
        v168 = v131;
        v49 = v133;
        if ( v131 )
        {
          if ( (v133 & 8) == 0 )
          {
            LOBYTE(v63.LowPart) = 1;
            ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))NtfsAcquireResourceShared)(
              v31,
              v9,
              (LARGE_INTEGER)v63.QuadPart);
            v49 |= 0xCu;
            LOBYTE(v133) = v49;
          }
          if ( (*(_DWORD *)(v9 + 184) & 8) != 0 )
          {
            if ( v49 >= 0 || *(_QWORD *)(v9 + 32) >= v59 )
            {
              *(_QWORD *)(*(_QWORD *)(v62 + 168) + 72LL) = 15LL;
              v72 = *(LARGE_INTEGER *)v135;
              LODWORD(v87) = Size;
              if ( (unsigned int)Size >= (__int64)(*(_QWORD *)(v9 + 32) - *(_QWORD *)v135) )
                v87 = *(_QWORD *)(v9 + 32) - *(_QWORD *)v135;
              LODWORD(PostIrpRoutine) = v87;
              NtfsNonCachedResidentRead(v62, (__int64)Irp, v9, v135[0], (size_t)PostIrpRoutine);
            }
            else
            {
              v72 = *(LARGE_INTEGER *)v135;
            }
            v54 = 0;
            Exception = 0;
            goto LABEL_199;
          }
          if ( (v49 & 4) != 0 )
          {
            if ( *(_WORD *)v9 == 1794 )
              v104 = (struct _ERESOURCE *)(*(_QWORD *)(v9 + 96) + 64LL);
            else
              v104 = *(struct _ERESOURCE **)(v9 + 8);
            ExReleaseResourceLite(v104);
            v49 &= 0xF3u;
            LOBYTE(v133) = v49;
          }
          v63 = *(LARGE_INTEGER *)v135;
          LODWORD(v64) = Size;
        }
        v73 = v168;
      }
      if ( !v73 )
      {
        v72 = *(LARGE_INTEGER *)v135;
        v54 = NtfsCachedRead(v62, v151, (__int64)Irp, v9, *(LARGE_INTEGER *)v135, v64, &v133, *(__int64 *)v142);
        Exception = v54;
        if ( v54 == 259 )
        {
          Irp = 0LL;
          v62 = 0LL;
          Context = 0LL;
        }
        v49 = v133;
        goto LABEL_199;
      }
      if ( v49 >= 0
        && (*(_BYTE *)(v9 + 4) & 0x20) != 0
        && *(_BYTE *)(v9 + 444)
        && !(unsigned __int8)NtfsReserveClusters(v62, v9, v63.LowPart, v64, 0) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(Context, 3221225599LL, 1836832LL);
        NtfsRaiseStatusInternal((__int64)Context, -1073741697, 0, 0, 1836832LL);
      }
      if ( *(_QWORD *)(v9 + 488) && *(int *)(v9 + 184) >= 0 && !v132 && qword_1C0078EF0 && *(_DWORD *)(v9 + 240) == 128 )
      {
        v132 = 1;
        *(_DWORD *)(v62 + 8) |= 1u;
        *(_BYTE *)(*(_QWORD *)(v62 + 168) + 3LL) |= 1u;
      }
      if ( v49 >= 0 && (*(_DWORD *)(v9 + 496) & 0x40000) == 0 && *(_BYTE *)(v9 + 444) && *(_DWORD *)(v9 + 240) == 128 )
      {
        if ( (v49 & 8) == 0 )
        {
          LOBYTE(v63.LowPart) = 1;
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))NtfsAcquireResourceShared)(v31, v9, (LARGE_INTEGER)v63.QuadPart);
          v49 |= 0xCu;
          LOBYTE(v133) = v49;
        }
        v92 = *(_QWORD *)(v9 + 448);
        v74 = v172;
        if ( v172 > v92 )
        {
          v31 = *(_QWORD *)v135;
          if ( v92 <= *(__int64 *)v135 )
            goto LABEL_251;
          Size = v92 - *(_QWORD *)v135;
          v140 = v92 - v135[0];
          if ( !v132 )
          {
            v132 = 1;
            *(_DWORD *)(v62 + 8) |= 1u;
          }
        }
        if ( (v49 & 4) != 0 )
        {
          if ( *(_WORD *)v9 == 1794 )
            v95 = (struct _ERESOURCE *)(*(_QWORD *)(v9 + 96) + 64LL);
          else
            v95 = *(struct _ERESOURCE **)(v9 + 8);
          ExReleaseResourceLite(v95);
          v49 &= 0xF3u;
          LOBYTE(v133) = v49;
        }
      }
      else
      {
        v74 = v172;
      }
      if ( v74 <= v60 )
        goto LABEL_182;
      if ( v49 >= 0 && *(_BYTE *)(v9 + 444) )
      {
        if ( (v49 & 8) == 0 )
        {
          LOBYTE(v63.LowPart) = 1;
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))NtfsAcquireResourceShared)(v31, v9, (LARGE_INTEGER)v63.QuadPart);
          v49 |= 0xCu;
          LOBYTE(v133) = v49;
        }
        if ( v60 < *(_QWORD *)(v9 + 448) )
        {
          v60 = *(_QWORD *)(v9 + 448);
          v156 = v60;
        }
      }
      if ( v74 > v60 )
      {
        v88 = v135[0];
        if ( *(__int64 *)v135 >= v60 )
        {
          if ( v49 >= 0 && v14 && (*(_BYTE *)(v9 + 4) & 0x20) != 0 )
          {
            v89 = Size;
            if ( (*(_WORD *)(v9 + 444) & 0x80FF) == 0x8000
              && !(unsigned __int8)NtfsReserveClusters(v62, v9, v135[0], Size, 0) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(Context, 3221225599LL, 1837103LL);
              NtfsRaiseStatusInternal((__int64)Context, -1073741697, 0, 0, 1837103LL);
            }
            goto LABEL_252;
          }
LABEL_251:
          v89 = Size;
LABEL_252:
          v90 = *(_QWORD *)(v62 + 168);
          LOBYTE(PostIrpRoutine) = 0;
          *(_QWORD *)(v90 + 72) = 1LL;
          NtfsFillIrpBuffer(v62, (__int64)Irp, v89, 0, (unsigned __int8)PostIrpRoutine);
          *((_QWORD *)Irp + 7) = v89;
          v54 = 0;
          Exception = 0;
          goto LABEL_253;
        }
        v93 = v60 - v135[0];
        v94 = Size;
        if ( (unsigned int)Size >= v93 )
          v94 = v93;
        Size = v94;
        v140 = v94;
        if ( !v132 )
        {
          v132 = 1;
          *(_DWORD *)(v62 + 8) |= 1u;
        }
        if ( v49 >= 0 )
        {
          if ( v14 )
          {
            if ( (*(_BYTE *)(v9 + 4) & 0x20) != 0
              && (*(_WORD *)(v9 + 444) & 0x80FF) == 0x8000
              && !(unsigned __int8)NtfsReserveClusters(v62, v9, v88 + (int)v94, v138 - (unsigned int)v94, 0) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(Context, 3221225599LL, 1837079LL);
              NtfsRaiseStatusInternal((__int64)Context, -1073741697, 0, 0, 1837079LL);
            }
          }
        }
      }
      if ( (v49 & 4) != 0 )
      {
        if ( *(_WORD *)v9 == 1794 )
          v96 = (struct _ERESOURCE *)(*(_QWORD *)(v9 + 96) + 64LL);
        else
          v96 = *(struct _ERESOURCE **)(v9 + 8);
        ExReleaseResourceLite(v96);
        v49 &= 0xF3u;
        LOBYTE(v133) = v49;
      }
LABEL_182:
      v75 = (unsigned __int8)v49 >> 7;
      if ( v49 < 0 )
      {
        v107 = *(_QWORD *)(v9 + 40);
        if ( *(__int64 *)v135 < v107 )
        {
          if ( *(_QWORD *)v135 + (unsigned int)Size <= v107 )
            v77 = Size;
          else
            v77 = v107 - v135[0];
        }
        else
        {
          v77 = 0;
        }
        v76 = *(_DWORD *)(*(_QWORD *)(v62 + 64) + 356LL);
        if ( ((v76 - 1) & v135[0]) != 0 )
        {
LABEL_185:
          if ( !v77 )
          {
LABEL_196:
            v54 = *((_DWORD *)Irp + 12);
            Exception = v54;
            if ( v54 < 0 )
            {
              *(_DWORD *)(v62 + 16) = v54;
              v109 = Exception;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 1837445LL);
              v110 = FsRtlNormalizeNtstatus(v109, -1073741591);
              ExRaiseStatus(v110);
            }
            v81 = v138;
            *((_QWORD *)Irp + 7) = v138;
            if ( v81 <= (unsigned int)Size )
              goto LABEL_198;
            NtfsFillIrpBuffer(v62, (__int64)Irp, v81 - Size, Size, 0);
LABEL_253:
            v72 = *(LARGE_INTEGER *)v135;
            goto LABEL_199;
          }
          if ( (*(_DWORD *)(v150 + 8204) & 1) != 0 )
          {
            if ( IoGetIoPriorityHint(Irp) > IoPriorityLow )
            {
              if ( (v108 = *(_DWORD *)(v9 + 240), v108 == 128) && !*(_WORD *)(v9 + 248) || v108 == 160 )
              {
                if ( ((*(_DWORD *)(v153 + 8) - 2) & 0xFFFFFFFB) != 0 )
                  NtfsHeatLogIo(Irp);
              }
            }
            v75 = (unsigned __int8)v49 >> 7;
          }
          if ( v132 )
            goto LABEL_188;
          LOBYTE(v35) = (*(_DWORD *)(v9 + 496) & 0x400000) != 0;
          if ( v14 )
          {
            if ( (v49 & 1) != 0 )
            {
              *(_QWORD *)(*(_QWORD *)(v62 + 168) + 40LL) = *(_QWORD *)(v9 + 16);
              CurrentThread = KeGetCurrentThread();
              v163 = CurrentThread;
            }
            else
            {
              if ( (v49 & 8) != 0 )
              {
                NtfsSetIoContextAsync(v62, *(_QWORD *)(v9 + 8), v138, v35);
                v75 = (unsigned __int8)v49 >> 7;
LABEL_188:
                v78 = *(_QWORD *)v135;
                v79 = Size;
LABEL_189:
                if ( (v133 & 0x200) == 0 || *(_BYTE *)(v9 + 444) )
                {
                  if ( *(_BYTE *)(v9 + 444) )
                    v77 = v79;
                  v80 = NtfsNonCachedIo(v62, Irp, v9, v78, v77, 0);
                }
                else
                {
                  if ( (*(_DWORD *)(v62 + 12) & 0x40) != 0 )
                  {
                    v54 = -1073741811;
                    if ( !NtfsStatusDebugFlags )
                      goto LABEL_170;
                    v103 = 1837307LL;
                    goto LABEL_394;
                  }
                  if ( !v75 || v77 > v138 )
                    v77 = v79;
                  v80 = NtfsNonCachedNonAlignedIo(v62, (int)Irp, v77);
                }
                Exception = v80;
                if ( v80 == 259 )
                {
                  v49 &= 0xF6u;
                  LOBYTE(v133) = v49;
                  *(_QWORD *)(v62 + 168) = 0LL;
                  Irp = 0LL;
                  goto LABEL_458;
                }
                if ( v80 >= 0 )
                  *(_BYTE *)(*(_QWORD *)(v62 + 168) + 3LL) |= 1u;
                goto LABEL_196;
              }
              *(_QWORD *)(*(_QWORD *)(v62 + 168) + 40LL) = 0LL;
              CurrentThread = KeGetCurrentThread();
              v164 = CurrentThread;
            }
          }
          else
          {
            *(_QWORD *)(*(_QWORD *)(v62 + 168) + 40LL) = *(_QWORD *)(v9 + 16);
            CurrentThread = KeGetCurrentThread();
            v162 = CurrentThread;
          }
          *(_QWORD *)(*(_QWORD *)(v62 + 168) + 48LL) = CurrentThread;
          *(_DWORD *)(*(_QWORD *)(v62 + 168) + 56LL) = v138;
          *(_QWORD *)(*(_QWORD *)(v62 + 168) + 64LL) = 0LL;
          **(_DWORD **)(v62 + 168) |= 4u;
          if ( (_BYTE)v35 )
            **(_DWORD **)(v62 + 168) |= 0x20u;
          v62 = (__int64)Context;
          v9 = *(_QWORD *)v141;
          v49 = v133;
          v168 = v131;
          v78 = v139;
          *(_QWORD *)v135 = v139;
          v79 = v140;
          Size = v140;
          goto LABEL_189;
        }
      }
      else
      {
        v76 = *(_DWORD *)(*(_QWORD *)(v62 + 64) + 356LL);
        v77 = Size;
      }
      v77 = -v76 & (v76 + v77 - 1);
      goto LABEL_185;
    }
    TopLevelIrp = IoGetTopLevelIrp();
    v161 = TopLevelIrp;
    if ( *((_BYTE *)TopLevelIrp + 1) )
    {
      v31 = *((_QWORD *)TopLevelIrp + 3);
      if ( (*(_DWORD *)(*(_QWORD *)(v31 + 32) + 4LL) & 0x200) == 0 )
        *(_BYTE *)TopLevelIrp = 0;
    }
    if ( !v14 )
    {
      v42 = *(_BYTE *)(v9 + 444);
      if ( v42 || (v133 & 0x100) != 0 )
        v42 = 1;
      v171 = v42;
      v43 = !v40 || v42;
      v44 = v132 || !v136 && v40 && IoGetIoPriorityHint(Irp) < IoPriorityNormal;
      if ( v43 && !*(_QWORD *)(*(_QWORD *)(v9 + 272) + 24LL)
        || v40 && *(_QWORD *)(*(_QWORD *)(v9 + 272) + 16LL) && !*(_DWORD *)(v9 + 528)
        || *(_QWORD *)v152 && (*(_DWORD *)(*(_QWORD *)v152 + 24LL) & 0x1000) != 0
        || (v40 && v171 || *(_QWORD *)v142) && !*(_QWORD *)(v9 + 264) )
      {
        v69 = 0LL;
        if ( *(_WORD *)v9 == 1794 )
        {
          v69 = v9;
        }
        else if ( *(_QWORD *)(v9 + 16) )
        {
          v69 = *(_QWORD *)(v9 + 168);
        }
        v70 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v69 + 104), v44);
      }
      else
      {
        v45 = 0LL;
        if ( *(_WORD *)v9 == 1794 )
        {
          v45 = v9;
        }
        else if ( *(_QWORD *)(v9 + 16) )
        {
          v45 = *(_QWORD *)(v9 + 168);
        }
        v46 = ExAcquireResourceSharedLite(*(PERESOURCE *)(v45 + 104), v44);
        v47 = v46;
        v147 = v46;
        if ( !v46
          || (!v43 || *(_QWORD *)(*(_QWORD *)(v9 + 272) + 24LL))
          && (!v40 || !*(_QWORD *)(*(_QWORD *)(v9 + 272) + 16LL) || *(_DWORD *)(v9 + 528))
          && (!*(_QWORD *)v152 || (*(_DWORD *)(*(_QWORD *)v152 + 24LL) & 0x1000) == 0)
          && ((!v40 || !v171) && !*(_QWORD *)v142 || *(_QWORD *)(v9 + 264)) )
        {
          v48 = v133;
LABEL_80:
          if ( !v47 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(Context, 3221225688LL, 1836149LL);
            NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1836149LL);
          }
          v49 = v48 | 1;
          LOBYTE(v133) = v49;
          v31 = *(unsigned __int16 *)(v9 + 444);
          LOWORD(v31) = (unsigned __int8)*(_WORD *)(v9 + 444);
          if ( (unsigned __int8)*(_WORD *)(v9 + 444) && (Context[3] & 0x40) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(Context, 3221226619LL, 1836166LL);
            NtfsRaiseStatusInternal((__int64)Context, -1073740677, 0, 0, 1836166LL);
          }
          if ( v40 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v9 + 272) + 16LL) )
            {
              if ( !*(_DWORD *)(v9 + 528) && !(unsigned __int8)*(_WORD *)(v9 + 444) )
              {
                Exception = NtfsCacheCoherencyFlush(
                              (_DWORD)Context,
                              (_DWORD)Context,
                              v9,
                              v135[0],
                              v148,
                              0,
                              *(_DWORD *)(v9 + 204) == 0);
                if ( Exception < 0 )
                {
                  v98 = Exception;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 1836200LL);
                  NtfsRaiseStatusInternal((__int64)Context, v98, 0, 0, 1836200LL);
                }
              }
            }
          }
          if ( *(_QWORD *)v152 && (*(_DWORD *)(*(_QWORD *)v152 + 24LL) & 0x1000) != 0 )
            TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept(Context, v9, v40);
          if ( v10 && (*(_DWORD *)(v10 + 4) & 0x8000) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(Context, 3221225768LL, 1836243LL);
            NtfsRaiseStatusInternal((__int64)Context, -1073741528, 0, 0, 1836243LL);
          }
          if ( (*v154 & 0x1000000) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(Context, 3221225480LL, 1836251LL);
            NtfsRaiseStatusInternal((__int64)Context, -1073741816, 0, 0, 1836251LL);
          }
          if ( v40 && (*(_BYTE *)(v9 + 444) || (v133 & 0x100) != 0) )
          {
            v168 = 0;
            v131 = 0;
            v31 = (__int64)v144;
            BYTE3((*v144)->QuadPart) |= 2u;
            if ( !*(_QWORD *)(v9 + 264) )
            {
              NtfsLockFsRtlHeader(Context, v9);
              NtfsCreateInternalAttributeStream((_DWORD)Context, 0LL, 0LL);
              NtfsUnlockFsRtlHeader(Context, v9);
            }
            if ( v49 >= 0 && (v133 & 0x100) == 0 )
              v151 = *(_FILE_OBJECT **)(v9 + 264);
          }
          goto LABEL_88;
        }
        NtfsReleasePagingResourcePriv(v46, v9);
        v70 = NtfsAcquirePagingResourceExclusive(v97, v9, v44);
      }
      v47 = v70;
      v147 = v70;
      v48 = v133 | 2;
      LOBYTE(v133) = v133 | 2;
      goto LABEL_80;
    }
    if ( !*(_QWORD *)(v9 + 16) || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 168) + 104LL)) )
      goto LABEL_141;
    if ( (*(_DWORD *)(*(_QWORD *)(v9 + 168) + 4LL) & 0x100) != 0 )
    {
      LOBYTE(v32) = 1;
      if ( !(unsigned __int8)NtfsAcquireResourceShared(v31, v9, v32) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(Context, 3221225688LL, 1836399LL);
        NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1836399LL);
      }
      v49 = v133 | 8;
      LOBYTE(v133) = v133 | 8;
    }
    else
    {
      if ( *((_QWORD *)IoGetTopLevelIrp() + 3) != 7LL )
      {
        if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v9 + 168) + 96LL) + 64LL)) )
        {
          v67 = 0LL;
          if ( *(_WORD *)v9 == 1794 )
          {
            v67 = v9;
          }
          else if ( *(_QWORD *)(v9 + 16) )
          {
            v67 = *(_QWORD *)(v9 + 168);
          }
          if ( !ExAcquireResourceSharedLite(*(PERESOURCE *)(v67 + 104), 1u) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(Context, 3221225688LL, 1836390LL);
            NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1836390LL);
          }
          v49 = v133 | 1;
          LOBYTE(v133) = v133 | 1;
          goto LABEL_88;
        }
LABEL_141:
        v49 = v133;
        goto LABEL_88;
      }
      LOBYTE(v66) = 1;
      if ( !(unsigned __int8)NtfsAcquirePagingResourceSharedStarveExclusive(v65, v9, v66) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(Context, 3221225688LL, 1836377LL);
        NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1836377LL);
      }
      v49 = v133 | 1;
      LOBYTE(v133) = v133 | 1;
    }
LABEL_88:
    v50 = *v154;
    if ( (*v154 & 0x10000) != 0 )
    {
      v51 = -1073741202;
    }
    else if ( (v50 & 0x1000000) != 0 )
    {
      v51 = -1073741816;
    }
    else
    {
      v51 = 0;
    }
    Exception = v51;
    if ( (v50 & 0x40) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1836441LL);
      Exception = -1073741533;
    }
    else if ( v51 >= 0 )
    {
      v52 = Context;
      v35 = (unsigned int)Size;
      goto LABEL_94;
    }
    v99 = Exception;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 1836449LL);
    NtfsRaiseStatusInternal((__int64)Context, v99, 0, 0, 1836449LL);
  }
  v123 = *(_QWORD *)v135;
  if ( (*v158 & 0x40000) != 0 && (*v159 & 2) == 0 )
  {
    if ( (v124 = 3LL << *(_BYTE *)(v4 + 484),
          v35 = v124 + (*(_QWORD *)(v4 + 408) << *(_BYTE *)(v4 + 480)),
          *(_QWORD *)v135)
      && *(_QWORD *)v135 != *(_QWORD *)(v4 + 416) * *(unsigned int *)(v4 + 356)
      && *(_QWORD *)v135 != v124 + (*(_QWORD *)(v4 + 400) << *(_BYTE *)(v4 + 480))
      && *(_QWORD *)v135 != v35
      || (unsigned int)v18 > *(_DWORD *)(v4 + 352) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, 3221226650LL, 1835916LL);
      LOBYTE(v35) = 1;
      NtfsExtendedCompleteRequestInternal(Context, Irp, 3221226650LL, v35, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 1835917LL);
        return 3221226650LL;
      }
      return 3221226650LL;
    }
  }
  if ( (*(_DWORD *)(v10 + 4) & 0x100) == 0 )
  {
    v125 = *(_QWORD *)(v9 + 32);
    if ( v125 <= *(__int64 *)v135 )
    {
      v118 = -1073741807;
      NtfsCompleteReadRequest((__int64)Context, (__int64)Irp, 0xC0000011, v35);
      if ( NtfsStatusDebugFlags )
      {
        v119 = 1835935LL;
        goto LABEL_584;
      }
      return v118;
    }
    if ( v125 < v149 )
      LODWORD(v18) = v125 - v135[0];
  }
  if ( !v132 )
    NtfsSetIoContextAsync(Context, 0LL, (unsigned int)v18, 0LL);
  v126 = NtfsVolumeDasdIo((_DWORD)Context, (_DWORD)Irp, v9, v10, v123, v18);
  v128 = v126;
  if ( v136 && !v14 && v126 >= 0 )
    *(_QWORD *)(*(_QWORD *)(v157 + 48) + 104LL) = v123 + *((_QWORD *)Irp + 7);
  if ( v132 )
    NtfsCompleteReadRequest((__int64)Context, (__int64)Irp, v126, v127);
  return v128;
}
