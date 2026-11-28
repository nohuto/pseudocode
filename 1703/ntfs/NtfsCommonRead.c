/*
 * XREFs of NtfsCommonRead @ 0x1C000BB10
 * Callers:
 *     NtfsFsdRead @ 0x1C000B750 (NtfsFsdRead.c)
 *     NtfsFspDispatch @ 0x1C001FD80 (NtfsFspDispatch.c)
 * Callees:
 *     NtfsUnlockFsRtlHeader @ 0x1C000220C (NtfsUnlockFsRtlHeader.c)
 *     NtfsLockFsRtlHeader @ 0x1C0002240 (NtfsLockFsRtlHeader.c)
 *     NtfsReserveClusters @ 0x1C0002280 (NtfsReserveClusters.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsFreeIoContext @ 0x1C000554C (NtfsFreeIoContext.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsNonCachedIo @ 0x1C000DF60 (NtfsNonCachedIo.c)
 *     NtfsNonCachedResidentRead @ 0x1C0012CD0 (NtfsNonCachedResidentRead.c)
 *     NtfsCachedRead @ 0x1C0013E5C (NtfsCachedRead.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C0018E60 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsAcquireResourceShared @ 0x1C00193B8 (NtfsAcquireResourceShared.c)
 *     NtfsVolumeDasdIo @ 0x1C001A4D4 (NtfsVolumeDasdIo.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsSetIoContextAsync @ 0x1C00220AC (NtfsSetIoContextAsync.c)
 *     NtfsFillIrpBuffer @ 0x1C00223B0 (NtfsFillIrpBuffer.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0022A2C (NtfsCacheCoherencyFlush.c)
 *     NtfsCompleteReadRequest @ 0x1C0022C7C (NtfsCompleteReadRequest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     WPP_SF_q @ 0x1C003901C (WPP_SF_q.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C003AE0C (NtfsCleanupAlignedMdlContext.c)
 *     NtfsNonCachedNonAlignedIo @ 0x1C003B8AC (NtfsNonCachedNonAlignedIo.c)
 *     NtfsDetermineTransactionType @ 0x1C0042790 (NtfsDetermineTransactionType.c)
 *     NtfsHeatLogIo @ 0x1C0042974 (NtfsHeatLogIo.c)
 *     TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept @ 0x1C0042A88 (TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CB3E0 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00D6568 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 *     TxfDereferenceTxfVscb @ 0x1C014B9F8 (TxfDereferenceTxfVscb.c)
 *     TxfReadVersion @ 0x1C01F3C28 (TxfReadVersion.c)
 */

__int64 __fastcall NtfsCommonRead(char *a1, _IRP *a2)
{
  PIRP v2; // r12
  char *v3; // r15
  _QWORD *v4; // rdi
  __int64 v5; // r9
  __int64 v6; // rax
  __int64 v7; // rsi
  unsigned __int64 v8; // rbx
  int v9; // eax
  int v10; // ecx
  int v11; // edx
  int v12; // r10d
  int *v13; // r14
  __int64 v14; // r8
  signed __int64 v15; // r9
  unsigned int *v16; // rcx
  __int64 v17; // rax
  int v18; // r14d
  LARGE_INTEGER **v19; // rax
  void **v20; // rcx
  __int64 v21; // r14
  unsigned int LockArray_high; // eax
  _SLIST_ENTRY *v23; // rdi
  unsigned __int64 v24; // rbx
  PSLIST_ENTRY v25; // rax
  LARGE_INTEGER **v26; // rcx
  LARGE_INTEGER *v27; // rcx
  __int64 v28; // r9
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER **v30; // r8
  bool v31; // al
  __int64 v32; // r8
  unsigned int v33; // r12d
  unsigned int v34; // eax
  __int64 v35; // rax
  _QWORD *v36; // rdx
  __int64 v37; // rax
  __int64 v38; // r15
  int *v39; // rdx
  char v40; // cl
  _QWORD *v41; // rbx
  int v42; // edi
  __int64 v43; // r15
  __int64 v44; // r12
  _DWORD *v45; // rdi
  __int64 v46; // r8
  char *v47; // rbx
  PIRP v48; // rax
  __int64 v49; // rcx
  __int64 v50; // rdi
  __int64 v51; // r12
  __int64 v52; // rcx
  int v53; // ebx
  __int64 v54; // rax
  struct _ERESOURCE *v55; // rcx
  __int64 v56; // r15
  char v57; // r15
  int v58; // ecx
  ULONG v59; // edx
  ULONG v60; // edi
  ULONG v61; // edi
  int v62; // ecx
  NTSTATUS v63; // eax
  ULONG v64; // r8d
  PIRP v65; // r8
  __int64 v66; // rdi
  int v67; // edx
  int v68; // edx
  __int64 v69; // rax
  __int64 v70; // rdx
  __int64 v71; // rax
  struct _ERESOURCE *v72; // rcx
  size_t v73; // rdx
  unsigned int v74; // r15d
  struct _ERESOURCE *v75; // rcx
  bool v76; // r12
  BOOLEAN v77; // r14
  __int64 v78; // rcx
  BOOLEAN v79; // al
  int v80; // edx
  int v81; // ecx
  __int64 v82; // rax
  int v83; // eax
  NTSTATUS v84; // ebx
  _IRP *v85; // r15
  FILE_LOCK *v86; // rcx
  void *v87; // r8
  __int64 v88; // rcx
  BOOLEAN v89; // al
  char v91; // al
  char v92; // al
  __int64 v93; // rcx
  __int64 v94; // rcx
  PIRP TopLevelIrp; // rax
  __int64 v96; // r8
  __int64 v97; // rcx
  __int64 v98; // rcx
  __int64 v99; // r8
  __int64 v100; // rcx
  struct _ERESOURCE *v101; // rcx
  __int64 v102; // rax
  __int64 v103; // rdx
  __int64 v104; // r8
  __int64 v105; // r8
  signed __int64 v107; // rcx
  int v108; // eax
  NTSTATUS v109; // ebx
  NTSTATUS v110; // eax
  int v111; // edx
  __int64 v112; // rcx
  unsigned __int32 v113; // ebx
  bool v114; // sf
  int v115; // eax
  struct _ERESOURCE *v117; // rcx
  __int64 v118; // rax
  unsigned int v119; // eax
  __int64 v120; // r8
  NTSTATUS v121; // eax
  unsigned __int32 v122; // r14d
  _QWORD *v123; // rcx
  __int64 v124; // rdx
  __int64 v125; // r9
  signed __int32 v126[8]; // [rsp+0h] [rbp-1E8h] BYREF
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+20h] [rbp-1C8h]
  unsigned __int8 v128; // [rsp+40h] [rbp-1A8h]
  char v129; // [rsp+41h] [rbp-1A7h]
  NTSTATUS Exception; // [rsp+44h] [rbp-1A4h]
  size_t Size; // [rsp+48h] [rbp-1A0h]
  ULONG v132; // [rsp+50h] [rbp-198h]
  unsigned int v133; // [rsp+54h] [rbp-194h]
  int v134[2]; // [rsp+58h] [rbp-190h]
  int v135[2]; // [rsp+60h] [rbp-188h]
  ULONG v136; // [rsp+68h] [rbp-180h]
  __int64 v137; // [rsp+70h] [rbp-178h] BYREF
  int v138[2]; // [rsp+78h] [rbp-170h]
  char v139; // [rsp+80h] [rbp-168h]
  unsigned int v140; // [rsp+88h] [rbp-160h]
  __int64 v141; // [rsp+90h] [rbp-158h] BYREF
  unsigned __int64 v142; // [rsp+98h] [rbp-150h]
  LARGE_INTEGER **v143; // [rsp+A0h] [rbp-148h]
  int *v144; // [rsp+A8h] [rbp-140h]
  int v145; // [rsp+B4h] [rbp-134h]
  __int64 v146; // [rsp+B8h] [rbp-130h]
  _QWORD *v147; // [rsp+C0h] [rbp-128h]
  int v148; // [rsp+C8h] [rbp-120h]
  int v149; // [rsp+CCh] [rbp-11Ch]
  __int64 v150; // [rsp+D0h] [rbp-118h]
  __int64 v151; // [rsp+D8h] [rbp-110h]
  __int64 v152; // [rsp+E0h] [rbp-108h]
  int *v153; // [rsp+E8h] [rbp-100h]
  __int64 *v154; // [rsp+F0h] [rbp-F8h]
  __int64 v155; // [rsp+F8h] [rbp-F0h]
  __int64 v156; // [rsp+100h] [rbp-E8h]
  __int64 v157; // [rsp+108h] [rbp-E0h]
  _DWORD *v158; // [rsp+110h] [rbp-D8h]
  _BYTE *v159; // [rsp+118h] [rbp-D0h]
  _DWORD *v160; // [rsp+120h] [rbp-C8h]
  __int64 v161; // [rsp+128h] [rbp-C0h]
  __int64 v162; // [rsp+130h] [rbp-B8h]
  __int64 v163; // [rsp+138h] [rbp-B0h]
  PIRP v164; // [rsp+140h] [rbp-A8h]
  struct _KTHREAD *v165; // [rsp+148h] [rbp-A0h]
  struct _KTHREAD *CurrentThread; // [rsp+150h] [rbp-98h]
  struct _KTHREAD *v167; // [rsp+158h] [rbp-90h]
  _DWORD v168[34]; // [rsp+160h] [rbp-88h] BYREF
  char *Context; // [rsp+1F0h] [rbp+8h]
  PIRP Irp; // [rsp+1F8h] [rbp+10h]
  bool v171; // [rsp+200h] [rbp+18h]
  int *v172; // [rsp+200h] [rbp+18h]
  int v173; // [rsp+208h] [rbp+20h] BYREF

  Irp = a2;
  Context = a1;
  v2 = a2;
  v3 = a1;
  *(_QWORD *)v135 = a1;
  v4 = 0LL;
  v147 = 0LL;
  v151 = 0LL;
  v141 = 0LL;
  v168[0] = 0;
  memset(&v168[2], 0, 0x48uLL);
  v173 = 0;
  v5 = *((_QWORD *)v2 + 23);
  v155 = v5;
  v6 = *(_QWORD *)(v5 + 48);
  v152 = v6;
  v7 = *(_QWORD *)(v6 + 24);
  *(_QWORD *)v138 = v7;
  if ( v7 )
  {
    v4 = *(_QWORD **)(v7 + 176);
    v147 = v4;
    v8 = *(_QWORD *)(v6 + 32);
    v142 = v8;
    v151 = *(_QWORD *)(v7 + 168);
    v9 = *((_DWORD *)v4 + 1);
    if ( (v9 & 1) == 0 && (!v8 || *(_BYTE *)(v8 + 88) != 4 || (v9 & 2) == 0) )
    {
      NtfsRaiseStatusInternal((_DWORD)v3, -1073741202, 0, 0, 0LL);
      __debugbreak();
    }
    if ( v8 )
      v10 = *(unsigned __int8 *)(v8 + 88);
    else
      v10 = 5;
  }
  else
  {
    v8 = 0LL;
    v142 = 0LL;
    v10 = 1;
  }
  v140 = v10;
  v153 = (int *)(v7 + 496);
  if ( (*(_DWORD *)(v7 + 496) & 0x1000000) != 0 )
  {
    v113 = -1073741816;
    NtfsCompleteReadRequest(v3, v2, 3221225480LL);
    if ( NtfsStatusDebugFlags )
    {
      v120 = 1835584LL;
LABEL_592:
      NtfsStatusTraceAndDebugInternal(0LL, v113, v120);
    }
    return v113;
  }
  v159 = (char *)v4 + 4;
  if ( (*((_DWORD *)v4 + 1) & 1) == 0 && v10 != 4 )
  {
    v113 = -1073741202;
    NtfsCompleteReadRequest(v3, v2, 3221226094LL);
    if ( NtfsStatusDebugFlags )
    {
      v120 = 1835597LL;
      goto LABEL_592;
    }
    return v113;
  }
  v144 = (int *)(v3 + 8);
  v129 = v3[8] & 1;
  v11 = *((_DWORD *)v2 + 4);
  v12 = v11 & 2;
  v133 = v12;
  v171 = v12 != 0;
  v128 = v11 & 1;
  v145 = *(_DWORD *)(v152 + 80) & 2;
  if ( (v11 & 1) != 0 && (*(_DWORD *)(v7 + 184) & 0x1000000) != 0 )
  {
    NtfsCompleteReadRequest(v3, v2, 3221227536LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221227536LL, 1835620LL);
    return 3221227536LL;
  }
  if ( v8 && (*(_DWORD *)(v8 + 4) & 0x2000) != 0 && (v11 & 2) == 0 )
  {
    v113 = -1073741811;
    NtfsCompleteReadRequest(v3, v2, 3221225485LL);
    if ( NtfsStatusDebugFlags )
    {
      v120 = 1835632LL;
      goto LABEL_592;
    }
    return v113;
  }
  v158 = v4 + 3;
  if ( (v4[3] & 0x40000) != 0 && (*(_DWORD *)(v7 + 184) & 8) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221226650LL, 1835657LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073740646, v5, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 1835658LL);
    return 3221226650LL;
  }
  v13 = (int *)(v7 + 184);
  v160 = (_DWORD *)(v7 + 184);
  if ( (*(_DWORD *)(v7 + 184) & 0x20000) != 0 )
  {
    if ( (v11 & 2) != 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)v3 + 3) & 0x100000) == 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_ccd4710d48c23a5c3fed61ec6d498cfe_Traceguids, v7);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, 3221226650LL, 1835688LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073740646, v5, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221226650LL;
      NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 1835689LL);
      return 3221226650LL;
    }
    if ( v128 )
    {
      *((_DWORD *)v2 + 4) = v11 & 0xFFFFFFFE;
      v128 = 0;
    }
  }
  v14 = *(_QWORD *)(v5 + 24);
  *(_QWORD *)v134 = v14;
  v137 = v14;
  v15 = *(unsigned int *)(v5 + 8);
  Size = v15;
  v132 = v15;
  if ( v128 && ((*(_DWORD *)(*(_QWORD *)(v151 + 88) + 356LL) - 1) & ((unsigned int)v15 | (unsigned int)v14)) != 0 )
    BYTE1(v173) = 2;
  if ( v8 && (*(_DWORD *)(v8 + 8) & 0x80u) != 0 )
  {
    *((_DWORD *)v3 + 3) |= 0x40u;
    *((_DWORD *)v3 + 105) = *(_DWORD *)(v8 + 120);
  }
  v150 = v15;
  if ( 0x7FFFFFFFFFFFFFFFLL - v14 < v15 )
  {
    v113 = -1073741811;
    NtfsCompleteReadRequest(v3, v2, 3221225485LL);
    if ( NtfsStatusDebugFlags )
    {
      v120 = 1835761LL;
      goto LABEL_592;
    }
    return v113;
  }
  v146 = v15 + v14;
  v136 = v15;
  if ( !(_DWORD)v15 )
  {
    NtfsCompleteReadRequest(v3, v2, 0LL);
    return 0LL;
  }
  if ( !v129
    && (v11 & 2) != 0
    && ((*v153 & 8) != 0
     || *(_DWORD *)(v7 + 436)
     || *(_QWORD *)(v7 + 488) && *v13 >= 0
     || (*(_DWORD *)(*((_QWORD *)v3 + 13) + 8LL) & 0x40) != 0)
    || (*v13 & 0x20) == 0 )
  {
    v129 = 1;
    v16 = (unsigned int *)v144;
    *v144 |= 1u;
  }
  else
  {
    v16 = (unsigned int *)v144;
  }
  v154 = (__int64 *)(v7 + 512);
  v17 = *(_QWORD *)(v7 + 512);
  if ( v17 && *(_DWORD *)(v17 + 4) == 128 )
  {
    v121 = NtfsDetermineTransactionType((_DWORD)v3, v152, v7, v8, (v11 & 2) != 0, (__int64)&v141, (__int64)&v173);
    v122 = v121;
    Exception = v121;
    if ( v121 < 0 )
    {
      NtfsCompleteReadRequest(v3, v2, (unsigned int)v121);
      return v122;
    }
    v12 = v133;
    v16 = (unsigned int *)v144;
  }
  v18 = *v16 & 1;
  if ( (*v16 & 0x80000010) != 0 )
  {
    v123 = (_QWORD *)(*((_QWORD *)v3 + 21) + 32LL);
    if ( *v123 )
    {
      NtfsCleanupAlignedMdlContext(v123);
      v12 = v133;
    }
    v16 = (unsigned int *)v144;
  }
  v19 = (LARGE_INTEGER **)(v3 + 168);
  v143 = (LARGE_INTEGER **)(v3 + 168);
  if ( *((_QWORD *)v3 + 21) )
  {
    if ( (*v16 & 0x10) != 0 )
      goto LABEL_30;
    v19 = v143;
  }
  if ( !v18 || !v12 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( LockArray_high >= NtfsNumberProcessors )
      LockArray_high %= (unsigned int)NtfsNumberProcessors;
    v23 = (_SLIST_ENTRY *)LockArray_high;
    v24 = NtfsIoContextLookasideList + ((unsigned __int64)LockArray_high << 7);
    ++*(_DWORD *)(v24 + 20);
    v25 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v24);
    if ( v25
      || (++*(_DWORD *)(v24 + 24),
          (v25 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v24 + 48))(
                                 *(unsigned int *)(v24 + 36),
                                 *(unsigned int *)(v24 + 44),
                                 *(unsigned int *)(v24 + 40))) != 0LL) )
    {
      v25->Next = v23;
      v25 = (PSLIST_ENTRY)((char *)v25 + 8);
    }
    v20 = (void **)v143;
    *v143 = (LARGE_INTEGER *)v25;
    *v144 = *v144 & 0x7FFFFFEF | 0x10;
    v3 = Context;
    *(_QWORD *)v135 = Context;
    v7 = *(_QWORD *)v138;
    v8 = v142;
    v21 = v137;
    *(_QWORD *)v134 = v137;
    Size = v132;
    v4 = v147;
    v2 = Irp;
    goto LABEL_36;
  }
  *v19 = (LARGE_INTEGER *)v168;
  *v16 = *v16 & 0x7FFFFFEF | 0x80000000;
LABEL_30:
  v20 = (void **)v143;
  v21 = *(_QWORD *)v134;
LABEL_36:
  memset(*v20, 0, 0x50uLL);
  v26 = v143;
  if ( (*v144 & 0x10) != 0 )
    (*v143)->LowPart |= 1u;
  if ( v133 )
    (*v26)->LowPart |= 2u;
  KeInitializeEvent((PRKEVENT)&(*v26)[1], NotificationEvent, 0);
  if ( v4[1064] )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v30 = v143;
    (*v143)[9] = PerformanceCounter;
    v148 = 0;
    v31 = !v133 && !v128;
    HIBYTE(v148) = v129 & 0xF9 | (2 * (v31 | (2 * (v171 | 4))));
    v27 = *v30;
    (*v30)->LowPart |= v148;
  }
  v32 = v140;
  if ( v140 != 4 )
  {
    v33 = v133;
    if ( v133 )
    {
      v34 = HIDWORD(KeGetPcr()[1].LockArray);
      if ( NtfsNumberProcessors == 8 )
        v35 = v34 & 7;
      else
        v35 = v34 % NtfsNumberProcessors;
      v4 = v147;
      v36 = (_QWORD *)(v147[109] + 576 * v35);
      v27 = (LARGE_INTEGER *)*(unsigned int *)(v151 + 4);
      v7 = *(_QWORD *)v138;
      v37 = v150;
      if ( ((unsigned __int16)v27 & 0x100) != 0 )
      {
        if ( *(_QWORD *)v138 == v147[8] )
        {
          ++v36[52];
          v36[53] += v37;
        }
        else
        {
          ++v36[7];
          v36[8] += v37;
        }
        v38 = (__int64)Context;
        v8 = v142;
        *(_QWORD *)v135 = Context;
        if ( v7 == v4[6] )
        {
          ++v36[14];
          v36[15] += v37;
          *(_QWORD *)v134 = v137;
          Size = v132;
        }
        else
        {
          if ( v7 == v4[4] )
          {
            ++v36[28];
            v36[29] += v37;
            *(_QWORD *)v134 = v137;
            Size = v132;
            goto LABEL_52;
          }
          if ( v7 == v4[9] )
          {
            ++v36[32];
            v36[33] += v37;
          }
          else if ( v7 == v4[25] )
          {
            ++v36[40];
            v36[41] += v37;
            *(_QWORD *)v134 = v137;
            Size = v132;
            goto LABEL_52;
          }
          *(_QWORD *)v134 = v137;
          Size = v132;
        }
      }
      else
      {
        v38 = (__int64)Context;
        v8 = v142;
        *(_QWORD *)v135 = Context;
        if ( *(_DWORD *)(*(_QWORD *)v138 + 240LL) == 128 )
        {
          ++v36[1];
          v36[2] += v37;
        }
        else
        {
          ++v36[48];
          v36[49] += v37;
        }
        *(_QWORD *)v134 = v137;
        Size = v132;
      }
    }
    else
    {
      v38 = *(_QWORD *)v135;
    }
LABEL_52:
    if ( v33 || !v128 )
      *(_DWORD *)(v7 + 208) = 0;
    if ( v128 && *(_DWORD *)(v151 + 8) <= 3u )
    {
      if ( v38 != *(_QWORD *)(v38 + 104) )
      {
        LOWORD(v4) = 255;
        LOBYTE(v21) = v173;
LABEL_246:
        if ( (*v160 & 0x20) != 0 )
          goto LABEL_247;
        goto LABEL_383;
      }
      v8 = (unsigned __int64)Context;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, 3221225488LL, 1836463LL);
      TopLevelIrp = (PIRP)NtfsRaiseStatusInternal((_DWORD)Context, -1073741808, 0, 0, 1836463LL);
    }
    else
    {
      TopLevelIrp = IoGetTopLevelIrp();
      v164 = TopLevelIrp;
      if ( !*((_BYTE *)TopLevelIrp + 1)
        || (v27 = (LARGE_INTEGER *)*(unsigned int *)(*(_QWORD *)(*((_QWORD *)TopLevelIrp + 3) + 32LL) + 4LL),
            ((unsigned __int16)v27 & 0x200) != 0) )
      {
LABEL_312:
        if ( v33 )
        {
          if ( !*(_QWORD *)(v7 + 16) || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(v7 + 168) + 104LL)) )
          {
LABEL_323:
            LOWORD(v4) = 255;
            LOBYTE(v21) = v173;
            goto LABEL_240;
          }
          v97 = *(unsigned int *)(*(_QWORD *)(v7 + 168) + 4LL);
          if ( (v97 & 0x100) == 0 )
          {
            if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 7LL )
            {
              LOBYTE(v99) = 1;
              if ( (unsigned __int8)NtfsAcquirePagingResourceSharedStarveExclusive(v98, v7, v99) )
                goto LABEL_322;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(Context, 3221225688LL, 1836377LL);
              NtfsRaiseStatusInternal((_DWORD)Context, -1073741608, 0, 0, 1836377LL);
              goto LABEL_368;
            }
            if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 96LL) + 64LL)) )
            {
              v100 = 0LL;
              if ( *(_WORD *)v7 != 1794 )
              {
                if ( *(_QWORD *)(v7 + 16) )
                  v100 = *(_QWORD *)(v7 + 168);
                goto LABEL_321;
              }
LABEL_368:
              v100 = v7;
LABEL_321:
              if ( ExAcquireResourceSharedLite(*(PERESOURCE *)(v100 + 104), 1u) )
              {
LABEL_322:
                LOBYTE(v21) = v173 | 1;
                LOBYTE(v173) = v173 | 1;
                LOWORD(v4) = 255;
                goto LABEL_240;
              }
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(Context, 3221225688LL, 1836390LL);
              NtfsRaiseStatusInternal((_DWORD)Context, -1073741608, 0, 0, 1836390LL);
LABEL_372:
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(Context, 3221225688LL, 1836399LL);
              LOBYTE(v83) = NtfsRaiseStatusInternal((_DWORD)Context, -1073741608, 0, 0, 1836399LL);
              goto LABEL_375;
            }
            goto LABEL_323;
          }
          LOBYTE(v96) = 1;
          if ( !(unsigned __int8)NtfsAcquireResourceShared(v97, v7, v96) )
            goto LABEL_372;
          LOBYTE(v21) = v173 | 8;
          LOBYTE(v173) = v173 | 8;
          LOWORD(v4) = 255;
LABEL_240:
          v83 = *v153;
          if ( (*v153 & 0x10000) == 0 )
          {
            if ( (v83 & 0x1000000) != 0 )
              v84 = -1073741816;
            else
              v84 = 0;
LABEL_243:
            Exception = v84;
            if ( (v83 & 0x40) != 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1836441LL);
              Exception = -1073741533;
            }
            else if ( v84 >= 0 )
            {
              v32 = v140;
              goto LABEL_246;
            }
            LOWORD(v4) = (_WORD)Context;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 1836449LL);
            NtfsRaiseStatusInternal((_DWORD)Context, Exception, 0, 0, 1836449LL);
LABEL_383:
            if ( (v21 & 8) == 0 )
            {
              LOBYTE(v32) = 1;
              NtfsAcquireResourceShared(v27, v7, v32);
              LOBYTE(v21) = v21 | 0xC;
              LOBYTE(v173) = v21;
            }
            NtfsUpdateScbFromAttribute(v38, v7, 0LL);
            if ( (v21 & 4) != 0 )
            {
              if ( *(_WORD *)v7 == 1794 )
                v101 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 96) + 64LL);
              else
                v101 = *(struct _ERESOURCE **)(v7 + 8);
              ExReleaseResourceLite(v101);
              LOBYTE(v21) = v21 & 0xF3;
              LOBYTE(v173) = v21;
            }
            v32 = v140;
LABEL_247:
            if ( *(_DWORD *)(v7 + 240) == 128 && (unsigned __int16)((unsigned __int16)v4 & *(_WORD *)(v7 + 444)) >= 2u )
            {
              v53 = (int)Context;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(Context, 3221225659LL, 1836493LL);
              NtfsRaiseStatusInternal((_DWORD)Context, -1073741637, 0, 0, 1836493LL);
            }
            else
            {
              if ( (_DWORD)v32 != 2 )
                goto LABEL_56;
              if ( v33 || (v21 & 0x80u) != 0LL )
              {
                v85 = Irp;
                goto LABEL_252;
              }
              v87 = (void *)v38;
              v85 = Irp;
              v53 = FsRtlCheckOplock((POPLOCK)(v7 + 88), Irp, v87, NtfsOplockComplete, NtfsPrePostIrp);
              Exception = v53;
              if ( !v53 )
              {
                if ( !*(_BYTE *)(v7 + 5) )
                {
                  if ( (*(_DWORD *)(*(_QWORD *)(v7 + 176) + 4LL) & 0x4000005) == 1
                    && *(_WORD *)v7 == 1797
                    && FsRtlOplockIsFastIoPossible((POPLOCK)(v7 + 88)) )
                  {
                    if ( *(_DWORD *)(v7 + 436)
                      || (v102 = *(_QWORD *)(v7 + 544)) != 0 && *(_BYTE *)(v102 + 16)
                      || (v103 = *(_QWORD *)(v7 + 176),
                          (*(_DWORD *)(v103 + 4) & 0x2000000) != 0 || (*v153 & 0x4000000) != 0)
                      || *v154
                      || *(_QWORD *)(v103 + 40) )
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
                  *(_BYTE *)(v7 + 5) = v91;
                }
LABEL_252:
                if ( !v33 )
                {
                  v86 = *(FILE_LOCK **)(v7 + 544);
                  if ( v86 )
                  {
                    if ( !FsRtlCheckLockForReadAccess(v86, v85) )
                    {
                      v53 = -1073741740;
                      if ( NtfsStatusDebugFlags )
                      {
                        v104 = 1836542LL;
LABEL_405:
                        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v53, v104);
                        goto LABEL_154;
                      }
                      goto LABEL_154;
                    }
                  }
                }
LABEL_56:
                if ( ((v21 & 0x80u) != 0LL || (v173 & 0x100) != 0) && !v129 )
                {
                  v129 = 1;
                  *v144 |= 1u;
                  BYTE3((*v143)->QuadPart) |= 1u;
                }
                v39 = (int *)(v7 + 144);
                if ( (v21 & 0x80u) != 0LL )
                {
                  FsRtlAcquireHeaderMutex(v7 + 104, v39, v32);
                  v105 = *(_QWORD *)(v141 + 264);
                  v43 = *(_QWORD *)(v105 + 8);
                  v156 = v43;
                  v44 = *(_QWORD *)(v105 + 16);
                  v157 = v44;
                  FsRtlReleaseHeaderMutex(v7 + 104, v7 + 144);
                  v45 = *(_DWORD **)v135;
                }
                else
                {
                  v40 = 0;
                  v139 = 0;
                  v41 = (_QWORD *)v7;
                  v172 = (int *)(v7 + 144);
                  v42 = *v39;
                  while ( 1 )
                  {
                    if ( (v42 & 1) != 0 )
                    {
                      FsRtlAcquireHeaderMutex(v41 + 13, v39, v32);
                      v40 = 1;
                      v139 = 1;
                      v39 = v172;
                    }
                    else
                    {
                      _InterlockedOr(v126, 0);
                      *(_QWORD *)v135 = Context;
                      v7 = *(_QWORD *)v138;
                      LOBYTE(v21) = v173;
                      *(_QWORD *)v134 = v137;
                      Size = v132;
                    }
                    v161 = v41[57];
                    v43 = v41[4];
                    v162 = v43;
                    v44 = v41[5];
                    v163 = v44;
                    if ( v40 )
                      break;
                    _InterlockedOr(v126, 0);
                    if ( v42 == *v39 )
                    {
                      v45 = Context;
                      *(_QWORD *)v135 = Context;
                      v7 = *(_QWORD *)v138;
                      LOBYTE(v21) = v173;
                      *(_QWORD *)v134 = v137;
                      Size = v132;
                      v44 = v163;
                      v43 = v162;
                      goto LABEL_65;
                    }
                    v42 = 1;
                    *(_QWORD *)v135 = Context;
                    v7 = *(_QWORD *)v138;
                    LOBYTE(v21) = v173;
                    *(_QWORD *)v134 = v137;
                    Size = v132;
                  }
                  FsRtlReleaseHeaderMutex(v41 + 13, v39);
                  v45 = *(_DWORD **)v135;
LABEL_65:
                  v156 = v43;
                  v157 = v44;
                }
                v46 = v133;
                if ( v133 )
                {
                  if ( *(_DWORD *)(v7 + 240) == 128
                    && *(_BYTE *)(v7 + 444) != 0
                    && (*(_BYTE *)(v7 + 184) & 8) == 0
                    && (v21 & 0x80u) == 0LL )
                  {
                    v43 = -*(_DWORD *)(v7 + 436) & (unsigned __int64)(*(_DWORD *)(v7 + 436) - 1 + v43);
                    v156 = v43;
                  }
                  v47 = (char *)v147;
                  if ( (*(_DWORD *)(v7 + 496) & 1) != 0 )
                  {
                    *(_QWORD *)v134 += v147[252];
                    v137 = *(_QWORD *)v134;
                    v146 = *(_QWORD *)v134 + v136;
                  }
                  v48 = IoGetTopLevelIrp();
                  v46 = v133;
                  if ( *((_QWORD *)v48 + 3) == 2LL )
                    v45[2] |= 0x800u;
                }
                else
                {
                  v47 = (char *)v147;
                }
                if ( *(__int64 *)v134 >= v43 )
                {
                  v53 = -1073741807;
                  if ( NtfsStatusDebugFlags )
                  {
                    v104 = 1836662LL;
                    goto LABEL_405;
                  }
LABEL_154:
                  Exception = v53;
                  v51 = (__int64)Context;
                  v7 = *(_QWORD *)v138;
                  LOBYTE(v21) = v173;
                  v50 = v137;
                  goto LABEL_120;
                }
                v49 = v146;
                if ( v146 > v43 )
                {
                  v54 = *(_QWORD *)(v7 + 512);
                  if ( v54 && (*(_DWORD *)(v54 + 24) & 0x40) != 0 && (_DWORD)v46 )
                  {
                    LOBYTE(PostIrpRoutine) = 0;
                    NtfsFillIrpBuffer(
                      v45,
                      Irp,
                      (unsigned int)(v146 - v43),
                      (unsigned int)(v43 - v134[0]),
                      (_DWORD)PostIrpRoutine);
                  }
                  v50 = *(_QWORD *)v134;
                  v49 = v43 - *(_QWORD *)v134;
                  Size = v43 - *(_QWORD *)v134;
                  v132 = v43 - v134[0];
                  v146 = *(_QWORD *)v134 + (unsigned int)(v43 - v134[0]);
                  v136 = v43 - v134[0];
                }
                else
                {
                  v50 = *(_QWORD *)v134;
                }
                LOBYTE(v49) = (*(_DWORD *)(v7 + 496) & 0x4000) == 0;
                if ( ((unsigned __int8)v49 & ((*(_BYTE *)(v7 + 184) & 8) == 0)) == 0 )
                {
                  if ( !v128 )
                    goto LABEL_141;
                  if ( (v21 & 8) == 0 )
                  {
                    LOBYTE(v46) = 1;
                    NtfsAcquireResourceShared(v49, v7, v46);
                    LOBYTE(v21) = v21 | 0xC;
                    LOBYTE(v173) = v21;
                  }
                  if ( (*(_DWORD *)(v7 + 184) & 8) != 0 )
                  {
                    if ( (v21 & 0x80u) == 0LL || *(_QWORD *)(v7 + 32) >= v43 )
                    {
                      v51 = *(_QWORD *)v135;
                      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v135 + 168LL) + 72LL) = 15LL;
                      LODWORD(v52) = Size;
                      if ( (unsigned int)Size >= *(_QWORD *)(v7 + 32) - v50 )
                        v52 = *(_QWORD *)(v7 + 32) - v50;
                      LODWORD(PostIrpRoutine) = v52;
                      NtfsNonCachedResidentRead(v51, (int)Irp, v7, v50, (size_t)PostIrpRoutine);
                    }
                    else
                    {
                      v51 = *(_QWORD *)v135;
                    }
                    v53 = 0;
                    Exception = 0;
                    goto LABEL_120;
                  }
                  if ( (v21 & 4) != 0 )
                  {
                    if ( *(_WORD *)v7 == 1794 )
                      v55 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 96) + 64LL);
                    else
                      v55 = *(struct _ERESOURCE **)(v7 + 8);
                    ExReleaseResourceLite(v55);
                    LOBYTE(v21) = v21 & 0xF3;
                    LOBYTE(v173) = v21;
                  }
                }
                if ( v128 )
                {
                  if ( (v21 & 0x80u) == 0LL && (*(_BYTE *)(v7 + 4) & 0x20) != 0 )
                  {
                    v56 = *(_QWORD *)v135;
                    if ( *(_BYTE *)(v7 + 444) && !NtfsReserveClusters(*(__int64 *)v135, v7, *(__int64 *)v134, Size, 0) )
                    {
                      v47 = Context;
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(Context, 3221225599LL, 1836805LL);
                      NtfsRaiseStatusInternal((_DWORD)Context, -1073741697, 0, 0, 1836805LL);
LABEL_419:
                      if ( *(int *)(v7 + 184) >= 0 && !v129 && qword_1C007F250 && *(_DWORD *)(v7 + 240) == 128 )
                      {
                        v129 = 1;
                        *(_DWORD *)(v56 + 8) |= 1u;
                        *(_BYTE *)(*(_QWORD *)(v56 + 168) + 3LL) |= 1u;
                      }
LABEL_98:
                      if ( (v21 & 0x80u) == 0LL
                        && (*(_DWORD *)(v7 + 496) & 0x40000) == 0
                        && *(_BYTE *)(v7 + 444)
                        && *(_DWORD *)(v7 + 240) == 128 )
                      {
                        if ( (v21 & 8) == 0 )
                        {
                          LOBYTE(v46) = 1;
                          NtfsAcquireResourceShared(v49, v7, v46);
                          LOBYTE(v21) = v21 | 0xC;
                          LOBYTE(v173) = v21;
                        }
                        v71 = *(_QWORD *)(v7 + 448);
                        if ( v146 > v71 )
                        {
                          v50 = *(_QWORD *)v134;
                          if ( v71 <= *(__int64 *)v134 )
                          {
                            v51 = *(_QWORD *)v135;
                            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v135 + 168LL) + 72LL) = 1LL;
                            LOBYTE(PostIrpRoutine) = 0;
                            v74 = Size;
                            NtfsFillIrpBuffer(v51, Irp, (unsigned int)Size, 0LL, (_DWORD)PostIrpRoutine);
                            *((_QWORD *)Irp + 7) = v74;
                            v53 = 0;
                            Exception = 0;
LABEL_120:
                            v65 = Irp;
                            if ( Irp )
                            {
                              if ( v53 >= 0 && (v21 & 0x80u) != 0LL && (v21 & 0x20) == 0 )
                              {
                                TxfReadVersion(v51, (_DWORD)Irp, v152, v141, (__int64)&v137, v136, v128);
                                v65 = Irp;
                                v53 = *((_DWORD *)Irp + 12);
                                Exception = v53;
                                v50 = v137;
                              }
                              if ( !v133 )
                              {
                                if ( v145 )
                                {
                                  v69 = (v53 & 0xC0000000) == 0xC0000000 ? 0LL : *((_QWORD *)v65 + 7);
                                  v70 = v155;
                                  *(_QWORD *)(*(_QWORD *)(v155 + 48) + 104LL) = v69 + v50;
                                }
                                else
                                {
                                  v70 = v155;
                                }
                                if ( v53 >= 0 )
                                  *(_DWORD *)(*(_QWORD *)(v70 + 48) + 80LL) |= 0x80000u;
                              }
                              v66 = *(_QWORD *)(v51 + 104);
                              if ( v51 != v66 && *(_BYTE *)(v51 + 24) == 3 )
                                v66 = v51;
                              v67 = *(_DWORD *)(v66 + 16);
                              if ( v67 < 0 )
                              {
                                NtfsRaiseStatusInternal(v51, v67, 0, 0, 0LL);
                                __debugbreak();
                              }
                              if ( v53 < 0 && *(_DWORD *)(v66 + 20) )
                              {
                                NtfsRaiseStatusInternal(v51, v53, 0, 0, 0LL);
                                __debugbreak();
                              }
                              if ( *(_DWORD *)(v51 + 216) || *(_DWORD *)(v51 + 220) )
                              {
                                NtfsWriteUsnJournalChanges(v51);
                                NtfsCommitCurrentTransaction(v51);
                                v111 = *(_DWORD *)(v66 + 16);
                                if ( v111 < 0 )
                                  NtfsRaiseStatusInternal(v51, v111, 0, 0, 0LL);
                              }
                            }
LABEL_466:
                            if ( (v21 & 0x80u) != 0LL )
                            {
                              _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v141 + 16) + 44LL));
                              v7 = *(_QWORD *)v138;
                              LOBYTE(v21) = v173;
                            }
                            if ( (v21 & 0x10) != 0 )
                              TxfDereferenceTxfVscb(v141);
                            if ( (v21 & 1) != 0 )
                            {
                              if ( *(_WORD *)v7 == 1794 )
                                v112 = v7;
                              else
                                v112 = *(_QWORD *)(v7 + 168);
                              ExReleaseResourceLite(*(PERESOURCE *)(v112 + 104));
                            }
                            if ( (v21 & 8) != 0 )
                            {
                              if ( *(_WORD *)v7 == 1794 )
                                v117 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 96) + 64LL);
                              else
                                v117 = *(struct _ERESOURCE **)(v7 + 8);
                              ExReleaseResourceLite(v117);
                            }
                            v113 = Exception;
                            if ( NtfsStatusDebugFlags )
                            {
                              v114 = Exception < 0;
                              if ( !Exception )
                                goto LABEL_477;
                              NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 1835209LL);
                            }
                            v114 = (v113 & 0x80000000) != 0;
LABEL_477:
                            v115 = !v114;
                            LOBYTE(v28) = Irp != 0LL;
                            NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, v113, v28, v115);
                            return v113;
                          }
                          Size = v71 - *(_QWORD *)v134;
                          v132 = v71 - v134[0];
                          if ( !v129 )
                          {
                            v129 = 1;
                            *(_DWORD *)(v56 + 8) |= 1u;
                          }
                        }
                        if ( (v21 & 4) != 0 )
                        {
                          if ( *(_WORD *)v7 == 1794 )
                            v72 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 96) + 64LL);
                          else
                            v72 = *(struct _ERESOURCE **)(v7 + 8);
                          ExReleaseResourceLite(v72);
                          LOBYTE(v21) = v21 & 0xF3;
                          LOBYTE(v173) = v21;
                        }
                      }
                      if ( v146 <= v44 )
                        goto LABEL_102;
                      if ( (v21 & 0x80u) == 0LL && *(_BYTE *)(v7 + 444) )
                      {
                        if ( (v21 & 8) == 0 )
                        {
                          LOBYTE(v46) = 1;
                          NtfsAcquireResourceShared(v49, v7, v46);
                          LOBYTE(v21) = v21 | 0xC;
                          LOBYTE(v173) = v21;
                        }
                        if ( v44 < *(_QWORD *)(v7 + 448) )
                        {
                          v44 = *(_QWORD *)(v7 + 448);
                          v157 = v44;
                        }
                      }
                      if ( v146 > v44 )
                      {
                        v50 = *(_QWORD *)v134;
                        if ( *(__int64 *)v134 >= v44 )
                        {
                          if ( (v21 & 0x80u) != 0LL || !v133 || (*(_BYTE *)(v7 + 4) & 0x20) == 0 )
                          {
                            v51 = *(_QWORD *)v135;
LABEL_166:
                            *(_QWORD *)(*(_QWORD *)(v51 + 168) + 72LL) = 1LL;
                            LOBYTE(PostIrpRoutine) = 0;
                            NtfsFillIrpBuffer(v51, Irp, (unsigned int)Size, 0LL, (_DWORD)PostIrpRoutine);
                            *((_QWORD *)Irp + 7) = (unsigned int)Size;
                            v53 = 0;
                            Exception = 0;
                            goto LABEL_120;
                          }
                          v51 = *(_QWORD *)v135;
                          if ( (*(_WORD *)(v7 + 444) & 0x80FF) != 0x8000 )
                            goto LABEL_166;
                          goto LABEL_429;
                        }
                        v51 = (unsigned int)(v44 - v134[0]);
                        v73 = Size;
                        if ( (unsigned int)Size >= (unsigned int)v51 )
                          v73 = (unsigned int)v51;
                        Size = v73;
                        v132 = v73;
                        if ( !v129 )
                        {
                          v129 = 1;
                          *(_DWORD *)(v56 + 8) |= 1u;
                        }
                        if ( (v21 & 0x80u) == 0LL )
                        {
                          if ( v133 )
                          {
                            if ( (*(_BYTE *)(v7 + 4) & 0x20) != 0
                              && (*(_WORD *)(v7 + 444) & 0x80FF) == 0x8000
                              && !NtfsReserveClusters(v56, v7, v50 + (unsigned int)v73, v136 - v73, 0) )
                            {
                              if ( NtfsStatusDebugFlags )
                                NtfsStatusTraceAndDebugInternal(Context, 3221225599LL, 1837052LL);
                              NtfsRaiseStatusInternal((_DWORD)Context, -1073741697, 0, 0, 1837052LL);
LABEL_429:
                              if ( NtfsReserveClusters(v51, v7, v50, Size, 0) )
                                goto LABEL_166;
                              v47 = Context;
                              if ( NtfsStatusDebugFlags )
                                NtfsStatusTraceAndDebugInternal(Context, 3221225599LL, 1837076LL);
                              NtfsRaiseStatusInternal((_DWORD)Context, -1073741697, 0, 0, 1837076LL);
                              goto LABEL_433;
                            }
                          }
                        }
                      }
                      if ( (v21 & 4) == 0 )
                        goto LABEL_102;
                      if ( *(_WORD *)v7 != 1794 )
                      {
                        v75 = *(struct _ERESOURCE **)(v7 + 8);
LABEL_203:
                        ExReleaseResourceLite(v75);
                        LOBYTE(v21) = v21 & 0xF3;
                        LOBYTE(v173) = v21;
LABEL_102:
                        v57 = (unsigned __int8)v21 >> 7;
                        if ( (v21 & 0x80u) != 0LL )
                        {
                          v107 = *(_QWORD *)(v7 + 40);
                          if ( *(__int64 *)v134 < v107 )
                          {
                            if ( *(_QWORD *)v134 + (unsigned int)Size <= v107 )
                              v61 = Size;
                            else
                              v61 = v107 - v134[0];
                          }
                          else
                          {
                            v61 = 0;
                          }
                          v51 = *(_QWORD *)v135;
                          v58 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v135 + 64LL) + 356LL);
                          v59 = Size;
                          if ( ((v58 - 1) & v134[0]) != 0 )
                          {
LABEL_105:
                            if ( !v61 )
                            {
LABEL_116:
                              v53 = *((_DWORD *)Irp + 12);
                              Exception = v53;
                              if ( v53 < 0 )
                              {
                                *(_DWORD *)(v51 + 16) = v53;
                                v109 = Exception;
                                if ( NtfsStatusDebugFlags )
                                  NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 1837418LL);
                                v110 = FsRtlNormalizeNtstatus(v109, -1073741591);
                                ExRaiseStatus(v110);
                              }
                              v64 = v136;
                              *((_QWORD *)Irp + 7) = v136;
                              if ( v64 > v59 )
                              {
                                LOBYTE(PostIrpRoutine) = 0;
                                NtfsFillIrpBuffer(v51, Irp, v64 - v59, v59, (_DWORD)PostIrpRoutine);
                              }
                              goto LABEL_119;
                            }
                            if ( (*((_DWORD *)v47 + 2067) & 1) != 0 )
                            {
                              if ( IoGetIoPriorityHint(Irp) > IoPriorityLow )
                              {
                                if ( (v108 = *(_DWORD *)(v7 + 240), v108 == 128) && !*(_WORD *)(v7 + 248) || v108 == 160 )
                                {
                                  if ( ((*(_DWORD *)(v151 + 8) - 2) & 0xFFFFFFFB) != 0 )
                                    NtfsHeatLogIo(Irp);
                                }
                              }
                              v59 = Size;
                            }
                            if ( v129 )
                              goto LABEL_108;
                            v68 = *(_DWORD *)(v7 + 496) & 0x400000;
                            if ( v133 )
                            {
                              if ( (v21 & 1) != 0 )
                              {
                                *(_QWORD *)(*(_QWORD *)(v51 + 168) + 40LL) = *(_QWORD *)(v7 + 16);
                                CurrentThread = KeGetCurrentThread();
                                *(_QWORD *)(*(_QWORD *)(v51 + 168) + 48LL) = CurrentThread;
                                *(_DWORD *)(*(_QWORD *)(v51 + 168) + 56LL) = v136;
                                *(_QWORD *)(*(_QWORD *)(v51 + 168) + 64LL) = 0LL;
                                **(_DWORD **)(v51 + 168) |= 4u;
                                if ( v68 )
                                  **(_DWORD **)(v51 + 168) |= 0x20u;
                                goto LABEL_145;
                              }
                              if ( (v21 & 8) != 0 )
                              {
                                LOBYTE(v28) = (*(_DWORD *)(v7 + 496) & 0x400000) != 0;
                                NtfsSetIoContextAsync(v51, *(_QWORD *)(v7 + 8), v136, v28);
                                v59 = Size;
LABEL_108:
                                v62 = v134[0];
                                goto LABEL_109;
                              }
                              *(_QWORD *)(*(_QWORD *)(v51 + 168) + 40LL) = 0LL;
                              v167 = KeGetCurrentThread();
                              *(_QWORD *)(*(_QWORD *)(v51 + 168) + 48LL) = v167;
                              *(_DWORD *)(*(_QWORD *)(v51 + 168) + 56LL) = v136;
                              *(_QWORD *)(*(_QWORD *)(v51 + 168) + 64LL) = 0LL;
                              **(_DWORD **)(v51 + 168) |= 4u;
                              if ( !v68 )
                                goto LABEL_145;
                            }
                            else
                            {
                              *(_QWORD *)(*(_QWORD *)(v51 + 168) + 40LL) = *(_QWORD *)(v7 + 16);
                              v165 = KeGetCurrentThread();
                              *(_QWORD *)(*(_QWORD *)(v51 + 168) + 48LL) = v165;
                              *(_DWORD *)(*(_QWORD *)(v51 + 168) + 56LL) = v136;
                              *(_QWORD *)(*(_QWORD *)(v51 + 168) + 64LL) = 0LL;
                              **(_DWORD **)(v51 + 168) |= 4u;
                              if ( !v68 )
                              {
LABEL_145:
                                v51 = (__int64)Context;
                                v7 = *(_QWORD *)v138;
                                LOBYTE(v21) = v173;
                                v62 = v137;
                                *(_QWORD *)v134 = v137;
                                v59 = v132;
                                Size = v132;
                                goto LABEL_109;
                              }
                            }
                            **(_DWORD **)(v51 + 168) |= 0x20u;
                            v51 = (__int64)Context;
                            v7 = *(_QWORD *)v138;
                            LOBYTE(v21) = v173;
                            v62 = v137;
                            *(_QWORD *)v134 = v137;
                            v59 = v132;
                            Size = v132;
LABEL_109:
                            if ( (v173 & 0x200) == 0 || *(_BYTE *)(v7 + 444) )
                            {
                              if ( *(_BYTE *)(v7 + 444) )
                                v61 = v59;
                              v63 = NtfsNonCachedIo(v51, (_DWORD)Irp, v7, v61, 0);
                            }
                            else
                            {
                              if ( (*(_DWORD *)(v51 + 12) & 0x40) != 0 )
                              {
                                v53 = -1073741811;
                                if ( !NtfsStatusDebugFlags )
                                  goto LABEL_154;
                                v104 = 1837280LL;
                                goto LABEL_405;
                              }
                              if ( !v57 || v61 > v136 )
                                v61 = v59;
                              v63 = NtfsNonCachedNonAlignedIo(v51, (int)Irp, v7, v62, v61);
                            }
                            Exception = v63;
                            if ( v63 == 259 )
                            {
                              LOBYTE(v21) = v21 & 0xF6;
                              LOBYTE(v173) = v21;
                              *(_QWORD *)(v51 + 168) = 0LL;
                              Irp = 0LL;
                              goto LABEL_466;
                            }
                            v59 = Size;
                            if ( v63 >= 0 )
                              *(_BYTE *)(*(_QWORD *)(v51 + 168) + 3LL) |= 1u;
                            goto LABEL_116;
                          }
                          v60 = v61 - 1;
                        }
                        else
                        {
                          v51 = *(_QWORD *)v135;
                          v58 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v135 + 64LL) + 356LL);
                          v59 = Size;
                          v60 = Size - 1;
                        }
                        v61 = -v58 & (v58 + v60);
                        goto LABEL_105;
                      }
LABEL_433:
                      v75 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 96) + 64LL);
                      goto LABEL_203;
                    }
                  }
                  else
                  {
                    v56 = *(_QWORD *)v135;
                  }
                  if ( !*(_QWORD *)(v7 + 488) )
                    goto LABEL_98;
                  goto LABEL_419;
                }
LABEL_141:
                v51 = *(_QWORD *)v135;
                v53 = NtfsCachedRead(*(_QWORD *)v135, v152, Irp, v7, v50, Size, &v173, v141);
                Exception = v53;
                if ( v53 == 259 )
                {
                  Irp = 0LL;
                  v51 = 0LL;
                  Context = 0LL;
                }
                LOBYTE(v21) = v173;
                goto LABEL_120;
              }
            }
            Irp = 0LL;
            v51 = 0LL;
            Context = 0LL;
LABEL_119:
            v50 = *(_QWORD *)v134;
            goto LABEL_120;
          }
LABEL_375:
          v84 = -1073741202;
          goto LABEL_243;
        }
        v76 = *(_BYTE *)(v7 + 444) || (v173 & 0x100) != 0;
        LOBYTE(v4) = !v128 || v76;
        v77 = v129 || v128 && !v145 && IoGetIoPriorityHint(Irp) < IoPriorityNormal;
        if ( (_BYTE)v4 && !*(_QWORD *)(*(_QWORD *)(v7 + 272) + 24LL)
          || v128 && *(_QWORD *)(*(_QWORD *)(v7 + 272) + 16LL) && !*(_DWORD *)(v7 + 528)
          || *v154 && (*(_DWORD *)(*v154 + 24) & 0x1000) != 0
          || (v128 && v76 || v141) && !*(_QWORD *)(v7 + 264) )
        {
          v88 = 0LL;
          if ( *(_WORD *)v7 == 1794 )
          {
            v88 = v7;
          }
          else if ( *(_QWORD *)(v7 + 16) )
          {
            v88 = *(_QWORD *)(v7 + 168);
          }
          v89 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v88 + 104), v77);
        }
        else
        {
          v78 = 0LL;
          if ( *(_WORD *)v7 == 1794 )
          {
            v78 = v7;
          }
          else if ( *(_QWORD *)(v7 + 16) )
          {
            v78 = *(_QWORD *)(v7 + 168);
          }
          v79 = ExAcquireResourceSharedLite(*(PERESOURCE *)(v78 + 104), v77);
          v81 = v79;
          v149 = v79;
          if ( !v79
            || (!(_BYTE)v4 || *(_QWORD *)(*(_QWORD *)(v7 + 272) + 24LL))
            && (!v128 || !*(_QWORD *)(*(_QWORD *)(v7 + 272) + 16LL) || *(_DWORD *)(v7 + 528))
            && (!*v154 || (*(_DWORD *)(*v154 + 24) & 0x1000) == 0)
            && ((!v128 || !v76) && !v141 || *(_QWORD *)(v7 + 264)) )
          {
            LOBYTE(v21) = v173;
            goto LABEL_231;
          }
          if ( *(_WORD *)v7 == 1794 )
            v93 = v7;
          else
            v93 = *(_QWORD *)(v7 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v93 + 104));
          v89 = NtfsAcquirePagingResourceExclusive(v94, v7, v77);
        }
        v81 = v89;
        v149 = v89;
        LOBYTE(v21) = v173 | 2;
        LOBYTE(v173) = v173 | 2;
LABEL_231:
        if ( v81 )
        {
          LOBYTE(v21) = v21 | 1;
          LOBYTE(v173) = v21;
          LOWORD(v4) = 255;
          v27 = (LARGE_INTEGER *)*(unsigned __int16 *)(v7 + 444);
          LOWORD(v27) = (unsigned __int8)*(_WORD *)(v7 + 444);
          if ( !(unsigned __int8)*(_WORD *)(v7 + 444) )
            goto LABEL_233;
        }
        else
        {
          v8 = (unsigned __int64)Context;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(Context, 3221225688LL, 1836149LL);
          NtfsRaiseStatusInternal((_DWORD)Context, -1073741608, 0, 0, 1836149LL);
        }
        if ( (*(_DWORD *)(v38 + 12) & 0x40) != 0 )
        {
          v8 = (unsigned __int64)Context;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(Context, 3221226619LL, 1836166LL);
          NtfsRaiseStatusInternal((_DWORD)Context, -1073740677, 0, 0, 1836166LL);
          goto LABEL_352;
        }
LABEL_233:
        if ( !v128 || !*(_QWORD *)(*(_QWORD *)(v7 + 272) + 16LL) || *(_DWORD *)(v7 + 528) || (_WORD)v27 )
          goto LABEL_234;
        if ( !*(_DWORD *)(v7 + 204) )
        {
          v92 = 1;
          goto LABEL_295;
        }
LABEL_352:
        v92 = 0;
LABEL_295:
        Exception = NtfsCacheCoherencyFlush(v38, v80, v7, v134[0], v150, 0, v92);
        if ( Exception < 0 )
        {
          v8 = (unsigned int)Exception;
          LOWORD(v4) = (_WORD)Context;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 1836200LL);
          v82 = NtfsRaiseStatusInternal((_DWORD)Context, Exception, 0, 0, 1836200LL);
LABEL_356:
          if ( (*(_DWORD *)(v82 + 24) & 0x1000) != 0 )
            TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept(v38, v7, v128);
LABEL_235:
          if ( v8 && (*(_DWORD *)(v8 + 4) & 0x8000) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(Context, 3221225768LL, 1836243LL);
            NtfsRaiseStatusInternal((_DWORD)Context, -1073741528, 0, 0, 1836243LL);
          }
          else if ( (*v153 & 0x1000000) == 0 )
          {
            if ( !v128 || !*(_BYTE *)(v7 + 444) && (v173 & 0x100) == 0 )
              goto LABEL_239;
            v128 = 0;
            BYTE3((*v143)->QuadPart) |= 2u;
            if ( *(_QWORD *)(v7 + 264) )
            {
LABEL_304:
              if ( (v21 & 0x80u) == 0LL )
              {
                v33 = v133;
                if ( (v173 & 0x100) == 0 )
                  v152 = *(_QWORD *)(v7 + 264);
                goto LABEL_240;
              }
LABEL_239:
              v33 = v133;
              goto LABEL_240;
            }
LABEL_364:
            NtfsLockFsRtlHeader(v38, v7);
            NtfsCreateInternalAttributeStream(v38, v7, 0, 0, 0LL, 0LL);
            NtfsUnlockFsRtlHeader(v38, v7);
            goto LABEL_304;
          }
          LOWORD(v4) = (_WORD)Context;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(Context, 3221225480LL, 1836251LL);
          NtfsRaiseStatusInternal((_DWORD)Context, -1073741816, 0, 0, 1836251LL);
          goto LABEL_364;
        }
LABEL_234:
        v82 = *v154;
        if ( !*v154 )
          goto LABEL_235;
        goto LABEL_356;
      }
    }
    *(_BYTE *)TopLevelIrp = 0;
    goto LABEL_312;
  }
  if ( (*v158 & 0x40000) == 0
    || (*v159 & 2) != 0
    || ((v124 = 3LL << *((_BYTE *)v4 + 484), v125 = v124 + (v4[51] << *((_BYTE *)v4 + 480)), !v21)
     || v21 == v4[52] * *((unsigned int *)v4 + 89)
     || v21 == v124 + (v4[50] << *((_BYTE *)v4 + 480))
     || v21 == v125)
    && (unsigned int)Size <= *((_DWORD *)v4 + 88) )
  {
    if ( (*(_DWORD *)(v8 + 4) & 0x100) != 0 )
      goto LABEL_516;
    v118 = *(_QWORD *)(v7 + 32);
    if ( v118 <= v21 )
    {
      v113 = -1073741807;
      NtfsCompleteReadRequest(v3, v2, 3221225489LL);
      if ( NtfsStatusDebugFlags )
      {
        v120 = 1835935LL;
        goto LABEL_592;
      }
      return v113;
    }
    if ( v118 >= v146 )
    {
LABEL_516:
      v119 = Size;
    }
    else
    {
      v119 = v118 - v21;
      Size = v119;
    }
    if ( !v129 )
    {
      NtfsSetIoContextAsync(v3, 0LL, v119, 0LL);
      v119 = Size;
    }
    v113 = NtfsVolumeDasdIo((_DWORD)v3, (_DWORD)v2, v7, v8, v21, v119);
    if ( v145 && !v133 && (v113 & 0x80000000) == 0 )
      *(_QWORD *)(*(_QWORD *)(v155 + 48) + 104LL) = v21 + *((_QWORD *)v2 + 7);
    if ( v129 )
      NtfsCompleteReadRequest(v3, v2, v113);
    return v113;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(Context, 3221226650LL, 1835916LL);
  LOBYTE(v125) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073740646, v125, 0);
  if ( !NtfsStatusDebugFlags )
    return 3221226650LL;
  NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 1835917LL);
  return 3221226650LL;
}
