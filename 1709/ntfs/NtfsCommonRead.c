/*
 * XREFs of NtfsCommonRead @ 0x1C000F2C0
 * Callers:
 *     NtfsFsdRead @ 0x1C000EEF0 (NtfsFsdRead.c)
 *     NtfsFspDispatch @ 0x1C0022D10 (NtfsFspDispatch.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeIoContext @ 0x1C00063BC (NtfsFreeIoContext.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsReserveClusters @ 0x1C0008E7C (NtfsReserveClusters.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C000E9B8 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsSetIoContextAsync @ 0x1C000EA38 (NtfsSetIoContextAsync.c)
 *     NtfsCachedRead @ 0x1C000EB0C (NtfsCachedRead.c)
 *     NtfsNonCachedIo @ 0x1C0011780 (NtfsNonCachedIo.c)
 *     NtfsNonCachedResidentRead @ 0x1C0015F94 (NtfsNonCachedResidentRead.c)
 *     NtfsFillIrpBuffer @ 0x1C00175A8 (NtfsFillIrpBuffer.c)
 *     NtfsAcquireResourceShared @ 0x1C0017F38 (NtfsAcquireResourceShared.c)
 *     NtfsLockFsRtlHeader @ 0x1C001DED8 (NtfsLockFsRtlHeader.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C001DF14 (NtfsUnlockFsRtlHeader.c)
 *     NtfsCacheCoherencyFlush @ 0x1C001F990 (NtfsCacheCoherencyFlush.c)
 *     NtfsCompleteReadRequest @ 0x1C0029CF4 (NtfsCompleteReadRequest.c)
 *     NtfsVolumeDasdIo @ 0x1C002B2F8 (NtfsVolumeDasdIo.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     WPP_SF_q @ 0x1C003CE24 (WPP_SF_q.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C003EDD0 (NtfsCleanupAlignedMdlContext.c)
 *     NtfsNonCachedNonAlignedIo @ 0x1C003F910 (NtfsNonCachedNonAlignedIo.c)
 *     NtfsDetermineTransactionType @ 0x1C0046E20 (NtfsDetermineTransactionType.c)
 *     NtfsHeatLogIo @ 0x1C0047004 (NtfsHeatLogIo.c)
 *     TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept @ 0x1C0047118 (TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D7C10 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00F2848 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     TxfDereferenceTxfVscb @ 0x1C0164B2C (TxfDereferenceTxfVscb.c)
 *     TxfReadVersion @ 0x1C0202A08 (TxfReadVersion.c)
 */

__int64 __fastcall NtfsCommonRead(void *a1, _IRP *a2)
{
  __int64 v2; // r13
  __int64 v3; // r15
  __int64 v4; // rcx
  _FILE_OBJECT *v5; // rax
  __int64 v6; // rsi
  __int64 v7; // r10
  int v8; // eax
  int v9; // r8d
  int v10; // edx
  unsigned __int32 v12; // ebx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // r8d
  bool v16; // zf
  int v17; // ebx
  unsigned __int8 v18; // r8
  int *v19; // rdx
  unsigned __int8 v20; // al
  __int64 QuadPart; // rbx
  __int64 v22; // rdi
  char v23; // al
  char v24; // r12
  __int64 v25; // rax
  NTSTATUS v26; // eax
  unsigned __int32 v27; // r14d
  unsigned int *v28; // rcx
  int v29; // r14d
  _QWORD *v30; // rcx
  LARGE_INTEGER **v31; // rax
  unsigned int LockArray_high; // eax
  _SLIST_ENTRY *v33; // rdi
  unsigned __int64 v34; // rbx
  PSLIST_ENTRY v35; // rax
  void **v36; // rcx
  __int64 v37; // r14
  LARGE_INTEGER **v38; // rcx
  LARGE_INTEGER *v39; // rcx
  __int64 v40; // r9
  __int64 v41; // r10
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER **v43; // rdx
  __int64 v44; // r8
  char v45; // al
  __int64 v46; // rdx
  __int64 v47; // r9
  __int64 v48; // rax
  int v49; // edi
  _QWORD *v50; // r10
  _QWORD *v51; // rdx
  __int64 v52; // rax
  int LowPart; // r12d
  char v54; // r14
  PIRP TopLevelIrp; // rax
  __int64 v56; // rdx
  bool v57; // di
  bool v58; // bl
  BOOLEAN v59; // r14
  int v60; // ecx
  char v61; // r14
  BOOLEAN v62; // bl
  __int64 v63; // rdi
  __int64 v64; // rcx
  NTSTATUS v65; // ebx
  unsigned int *v66; // rbx
  __int64 v67; // rcx
  BOOLEAN v68; // bl
  __int64 v69; // rdi
  NTSTATUS v70; // ebx
  NTSTATUS v71; // ebx
  struct _ERESOURCE *v72; // rcx
  NTSTATUS v73; // ebx
  LARGE_INTEGER v74; // r12
  _DWORD *v75; // rbx
  __int64 v76; // rax
  char v77; // al
  FILE_LOCK *v78; // rcx
  __int64 v79; // r8
  LARGE_INTEGER *v80; // r8
  LARGE_INTEGER v81; // r12
  __int64 v82; // rbx
  char v83; // dl
  _QWORD *v84; // r12
  _DWORD *v85; // r8
  int v86; // ecx
  __int64 v87; // r8
  PIRP v88; // rax
  LARGE_INTEGER v89; // rcx
  __int64 v90; // rax
  ULONG v91; // edi
  __int64 v92; // rcx
  __int64 v93; // rcx
  struct _ERESOURCE *v94; // rcx
  __int64 v95; // rcx
  LARGE_INTEGER v96; // rbx
  LARGE_INTEGER v97; // rax
  struct _ERESOURCE *v98; // rcx
  __int64 v99; // r12
  struct _ERESOURCE *v100; // rcx
  char v101; // r10
  signed __int64 v102; // rcx
  unsigned int v103; // ebx
  int v104; // ecx
  unsigned int v105; // ebx
  int v106; // eax
  int v107; // edx
  struct _KTHREAD *CurrentThread; // rcx
  unsigned int v109; // edi
  __int64 v110; // rdx
  NTSTATUS v111; // eax
  NTSTATUS v112; // ebx
  NTSTATUS v113; // eax
  unsigned int v114; // r8d
  __int64 v115; // rax
  __int64 v116; // rdx
  __int64 v117; // rdi
  int v118; // edx
  int v119; // edx
  __int64 v120; // rcx
  struct _ERESOURCE *v121; // rcx
  bool v122; // sf
  signed __int32 v123[8]; // [rsp+0h] [rbp-1F8h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-1D8h]
  unsigned __int8 v125; // [rsp+40h] [rbp-1B8h]
  char v126; // [rsp+41h] [rbp-1B7h]
  int v127; // [rsp+44h] [rbp-1B4h] BYREF
  NTSTATUS Exception; // [rsp+48h] [rbp-1B0h]
  int v129; // [rsp+4Ch] [rbp-1ACh]
  int v130; // [rsp+50h] [rbp-1A8h]
  int v131[2]; // [rsp+58h] [rbp-1A0h]
  unsigned int v132; // [rsp+60h] [rbp-198h]
  BOOLEAN v133; // [rsp+64h] [rbp-194h]
  BOOLEAN v134; // [rsp+65h] [rbp-193h]
  unsigned int v135; // [rsp+68h] [rbp-190h]
  LARGE_INTEGER v136; // [rsp+70h] [rbp-188h] BYREF
  char v137; // [rsp+78h] [rbp-180h]
  int v138[2]; // [rsp+80h] [rbp-178h]
  __int64 v139; // [rsp+88h] [rbp-170h]
  _QWORD *v140; // [rsp+90h] [rbp-168h] BYREF
  LARGE_INTEGER **v141; // [rsp+98h] [rbp-160h]
  int v142; // [rsp+A0h] [rbp-158h]
  __int64 v143; // [rsp+A8h] [rbp-150h]
  int v144; // [rsp+B4h] [rbp-144h]
  __int64 v145; // [rsp+B8h] [rbp-140h]
  unsigned int *v146; // [rsp+C0h] [rbp-138h]
  int *v147; // [rsp+C8h] [rbp-130h]
  __int64 v148; // [rsp+D0h] [rbp-128h]
  int v149; // [rsp+D8h] [rbp-120h]
  __int64 v150; // [rsp+E0h] [rbp-118h]
  __int64 v151; // [rsp+E8h] [rbp-110h]
  _FILE_OBJECT *v152; // [rsp+F0h] [rbp-108h]
  __int64 v153; // [rsp+F8h] [rbp-100h]
  __int64 v154; // [rsp+100h] [rbp-F8h]
  _DWORD *v155; // [rsp+108h] [rbp-F0h]
  int *v156; // [rsp+110h] [rbp-E8h]
  __int64 v157; // [rsp+118h] [rbp-E0h]
  LARGE_INTEGER v158; // [rsp+120h] [rbp-D8h]
  _DWORD *v159; // [rsp+128h] [rbp-D0h]
  __int64 v160; // [rsp+130h] [rbp-C8h]
  __int64 v161; // [rsp+138h] [rbp-C0h]
  LARGE_INTEGER v162; // [rsp+140h] [rbp-B8h]
  int v163; // [rsp+150h] [rbp-A8h] BYREF
  __int64 v164; // [rsp+158h] [rbp-A0h]
  __int64 v165; // [rsp+160h] [rbp-98h]
  __int64 v166; // [rsp+168h] [rbp-90h]
  __int64 v167; // [rsp+170h] [rbp-88h]
  __int64 v168; // [rsp+178h] [rbp-80h]
  __int64 v169; // [rsp+180h] [rbp-78h]
  __int64 v170; // [rsp+188h] [rbp-70h]
  __int64 v171; // [rsp+190h] [rbp-68h]
  __int64 v172; // [rsp+198h] [rbp-60h]
  PIRP v173; // [rsp+1A0h] [rbp-58h]
  struct _KTHREAD *v174; // [rsp+1A8h] [rbp-50h]
  struct _KTHREAD *v175; // [rsp+1B0h] [rbp-48h]
  PVOID Context; // [rsp+200h] [rbp+8h]
  _IRP *Irp; // [rsp+208h] [rbp+10h]
  bool v178; // [rsp+210h] [rbp+18h]
  bool v179; // [rsp+210h] [rbp+18h]
  __int64 v180; // [rsp+210h] [rbp+18h]
  int v181; // [rsp+210h] [rbp+18h]
  int v182; // [rsp+218h] [rbp+20h]
  bool v183; // [rsp+218h] [rbp+20h]
  _QWORD *v184; // [rsp+218h] [rbp+20h]

  Irp = a2;
  Context = a1;
  v2 = (__int64)a2;
  v3 = (__int64)a1;
  v4 = 0LL;
  v148 = 0LL;
  v151 = 0LL;
  v140 = 0LL;
  v163 = 0;
  v164 = 0LL;
  v165 = 0LL;
  v166 = 0LL;
  v167 = 0LL;
  v168 = 0LL;
  v169 = 0LL;
  v170 = 0LL;
  v171 = 0LL;
  v172 = 0LL;
  v127 = 0;
  v154 = *((_QWORD *)a2 + 23);
  v5 = *(_FILE_OBJECT **)(v154 + 48);
  v152 = v5;
  v6 = *((_QWORD *)v5 + 3);
  *(_QWORD *)v138 = v6;
  if ( v6 )
  {
    v4 = *(_QWORD *)(v6 + 176);
    v148 = v4;
    v7 = *((_QWORD *)v5 + 4);
    v139 = v7;
    v143 = v7;
    v151 = *(_QWORD *)(v6 + 168);
    v8 = *(_DWORD *)(v4 + 4);
    if ( (v8 & 1) == 0 && (!v7 || *(_BYTE *)(v7 + 88) != 4 || (v8 & 2) == 0) )
      NtfsRaiseStatusInternal(v3, -1073741202, 0, 0, 0LL);
    if ( v7 )
      v9 = *(unsigned __int8 *)(v7 + 88);
    else
      v9 = 5;
  }
  else
  {
    v7 = 0LL;
    v139 = 0LL;
    v143 = 0LL;
    v9 = 1;
  }
  v142 = v9;
  v146 = (unsigned int *)(v6 + 496);
  v10 = *(_DWORD *)(v6 + 496);
  if ( (v10 & 0x1000000) != 0 )
  {
    NtfsCompleteReadRequest(v3, v2, 3221225480LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1835584LL);
    return 3221225480LL;
  }
  v159 = (_DWORD *)(v4 + 4);
  if ( (*(_DWORD *)(v4 + 4) & 1) == 0 && v9 != 4 )
  {
    v12 = -1073741202;
    NtfsCompleteReadRequest(v3, v2, 3221226094LL);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v12;
    v13 = 1835597LL;
LABEL_571:
    NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
    return v12;
  }
  v147 = (int *)(v3 + 8);
  v14 = *(_DWORD *)(v3 + 8) & 1;
  v15 = *(_DWORD *)(v2 + 16);
  v16 = (v15 & 2) == 0;
  v17 = v15 & 2;
  v132 = v17;
  v178 = v17 != 0;
  v18 = v15 & 1;
  v144 = *((_DWORD *)v152 + 20) & 2;
  if ( v18 && (*(_DWORD *)(v6 + 184) & 0x1000000) != 0 )
  {
    NtfsCompleteReadRequest(v3, v2, 3221227536LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221227536LL, 1835620LL);
    return 3221227536LL;
  }
  if ( v7 && (*(_DWORD *)(v7 + 4) & 0x2000) != 0 && !v17 )
  {
    v12 = -1073741811;
    NtfsCompleteReadRequest(v3, v2, 3221225485LL);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v12;
    v13 = 1835632LL;
    goto LABEL_571;
  }
  v155 = (_DWORD *)(v6 + 176);
  if ( (*(_DWORD *)(*(_QWORD *)(v6 + 176) + 24LL) & 0x40000) != 0
    && (*(_DWORD *)(*(_QWORD *)(v6 + 168) + 4LL) & 0x100) == 0
    && (v10 & 0x20) == 0
    && ((*(_WORD *)(v6 + 444) & 0xC0FF) != 0 || (*(_DWORD *)(v6 + 184) & 8) != 0)
    && *(_DWORD *)(v6 + 240) == 128
    && !*(_DWORD *)(v6 + 432) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221226650LL, 1835662LL);
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073740646, v14, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 1835663LL);
    return 3221226650LL;
  }
  v19 = (int *)(v6 + 184);
  v156 = (int *)(v6 + 184);
  v125 = v18;
  if ( (*(_DWORD *)(v6 + 184) & 0x20000) != 0 )
  {
    if ( v17 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*(_DWORD *)(v3 + 12) & 0x100000) == 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_070b09e5bb3f3f8abb73a6cea1bba80d_Traceguids, v6);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, 3221226650LL, 1835693LL);
      LOBYTE(v14) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073740646, v14, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 1835694LL);
        return 3221226650LL;
      }
      return 3221226650LL;
    }
    v20 = v18;
    if ( v18 )
      v20 = 0;
    v125 = v20;
  }
  QuadPart = *(_QWORD *)(v154 + 24);
  *(_QWORD *)v131 = QuadPart;
  v136.QuadPart = QuadPart;
  v22 = *(unsigned int *)(v154 + 8);
  v129 = v22;
  v130 = v22;
  if ( v125 )
  {
    v23 = BYTE1(v127);
    if ( ((*(_DWORD *)(*(_QWORD *)(v151 + 88) + 356LL) - 1) & ((unsigned int)v22 | (unsigned int)QuadPart)) != 0 )
      v23 = 2;
    BYTE1(v127) = v23;
    v19 = v156;
  }
  if ( v7 && (*(_DWORD *)(v7 + 8) & 0x80u) != 0 )
  {
    *(_DWORD *)(v3 + 12) |= 0x40u;
    *(_DWORD *)(v3 + 420) = *(_DWORD *)(v7 + 120);
  }
  v150 = v22;
  if ( 0x7FFFFFFFFFFFFFFFLL - QuadPart < v22 )
  {
    v12 = -1073741811;
    NtfsCompleteReadRequest(v3, v2, 3221225485LL);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v12;
    v13 = 1835765LL;
    goto LABEL_571;
  }
  v145 = v22 + QuadPart;
  v135 = v22;
  if ( !(_DWORD)v22 )
  {
    NtfsCompleteReadRequest(v3, v2, 0LL);
    return 0LL;
  }
  if ( !(_BYTE)v14
    && v132
    && ((*(_DWORD *)(v6 + 496) & 8) != 0
     || *(_DWORD *)(v6 + 436)
     || *(_QWORD *)(v6 + 488) && *v19 >= 0
     || (*(_DWORD *)(*(_QWORD *)(v3 + 104) + 8LL) & 0x40) != 0)
    || (v126 = v14, (*v19 & 0x20) == 0) )
  {
    v126 = 1;
    *(_DWORD *)(v3 + 8) |= 1u;
  }
  v24 = v126;
  v153 = v6 + 512;
  v25 = *(_QWORD *)(v6 + 512);
  if ( v25 )
  {
    if ( *(_DWORD *)(v25 + 4) == 128 )
    {
      v26 = NtfsDetermineTransactionType(v3, (_DWORD)v152, v6, v7, !v16, (__int64)&v140, (__int64)&v127);
      v27 = v26;
      Exception = v26;
      if ( v26 < 0 )
      {
        NtfsCompleteReadRequest(v3, v2, (unsigned int)v26);
        return v27;
      }
    }
  }
  v28 = (unsigned int *)v147;
  v29 = *v147 & 1;
  if ( (*v147 & 0x80000010) != 0 )
  {
    v30 = (_QWORD *)(*(_QWORD *)(v3 + 168) + 32LL);
    if ( *v30 )
      NtfsCleanupAlignedMdlContext(v30);
    v28 = (unsigned int *)v147;
  }
  v31 = (LARGE_INTEGER **)(v3 + 168);
  v141 = (LARGE_INTEGER **)(v3 + 168);
  if ( *(_QWORD *)(v3 + 168) )
  {
    if ( (*v28 & 0x10) != 0 )
    {
LABEL_96:
      v36 = (void **)v141;
      v37 = v139;
      goto LABEL_97;
    }
    v31 = v141;
  }
  if ( v29 && v132 )
  {
    *v31 = (LARGE_INTEGER *)&v163;
    *v28 = *v28 & 0x7FFFFFEF | 0x80000000;
    goto LABEL_96;
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( LockArray_high >= NtfsNumberProcessors )
    LockArray_high %= (unsigned int)NtfsNumberProcessors;
  v33 = (_SLIST_ENTRY *)LockArray_high;
  v34 = NtfsIoContextLookasideList + ((unsigned __int64)LockArray_high << 7);
  ++*(_DWORD *)(v34 + 20);
  v35 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v34);
  if ( v35
    || (++*(_DWORD *)(v34 + 24),
        (v35 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v34 + 48))(
                               *(unsigned int *)(v34 + 36),
                               *(unsigned int *)(v34 + 44),
                               *(unsigned int *)(v34 + 40))) != 0LL) )
  {
    v35->Next = v33;
    v35 = (PSLIST_ENTRY)((char *)v35 + 8);
  }
  v36 = (void **)v141;
  *v141 = (LARGE_INTEGER *)v35;
  *v147 = *v147 & 0x7FFFFFEF | 0x10;
  v2 = (__int64)Irp;
  v3 = (__int64)Context;
  v6 = *(_QWORD *)v138;
  v37 = v143;
  v139 = v143;
  QuadPart = v136.QuadPart;
  *(LARGE_INTEGER *)v131 = v136;
  LODWORD(v22) = v130;
  v129 = v130;
LABEL_97:
  memset(*v36, 0, 0x50uLL);
  v38 = v141;
  if ( (*v147 & 0x10) != 0 )
    (*v141)->LowPart |= 1u;
  if ( v132 )
    (*v38)->LowPart |= 2u;
  KeInitializeEvent((PRKEVENT)&(*v38)[1], NotificationEvent, 0);
  v41 = v148;
  if ( *(_QWORD *)(v148 + 8448) )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v43 = v141;
    (*v141)[9] = PerformanceCounter;
    v182 = 0;
    v44 = v132;
    if ( v132 || v125 )
      v45 = 0;
    else
      v45 = 2;
    HIBYTE(v182) = v45 | v24 & 0xF9 | (4 * (v178 | 4));
    v39 = *v43;
    (*v43)->LowPart |= v182;
    v41 = v148;
  }
  else
  {
    v44 = v132;
  }
  if ( v142 == 4 )
  {
    if ( (*v159 & 2) != 0
      || (*(_DWORD *)(v41 + 24) & 0x40000) == 0
      || ((v46 = 3LL << *(_BYTE *)(v41 + 484), v47 = v46 + (*(_QWORD *)(v41 + 408) << *(_BYTE *)(v41 + 480)), !QuadPart)
       || QuadPart == *(_QWORD *)(v41 + 416) * *(unsigned int *)(v41 + 356)
       || QuadPart == v46 + (*(_QWORD *)(v41 + 400) << *(_BYTE *)(v41 + 480))
       || QuadPart == v47)
      && (unsigned int)v22 <= *(_DWORD *)(v41 + 352) )
    {
      if ( (*(_DWORD *)(v37 + 4) & 0x100) == 0 )
      {
        v48 = *(_QWORD *)(v6 + 32);
        if ( v48 <= QuadPart )
        {
          v12 = -1073741807;
          NtfsCompleteReadRequest(v3, v2, 3221225489LL);
          if ( !(_BYTE)NtfsStatusDebugFlags )
            return v12;
          v13 = 1835939LL;
          goto LABEL_571;
        }
        if ( v48 < v145 )
          LODWORD(v22) = v48 - QuadPart;
      }
      if ( !v126 )
        NtfsSetIoContextAsync(v3, 0LL, v22, 0);
      v49 = NtfsVolumeDasdIo(v3, v2, v6, v37, QuadPart, v22);
      if ( v144 && !v132 && v49 >= 0 )
        *(_QWORD *)(*(_QWORD *)(v154 + 48) + 104LL) = QuadPart + *(_QWORD *)(v2 + 56);
      if ( v126 )
        NtfsCompleteReadRequest(v3, v2, (unsigned int)v49);
      return (unsigned int)v49;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221226650LL, 1835920LL);
    LOBYTE(v47) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073740646, v47, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 1835921LL);
      return 3221226650LL;
    }
    return 3221226650LL;
  }
  if ( !(_DWORD)v44 )
  {
    LowPart = v131[0];
    goto LABEL_153;
  }
  v50 = (_QWORD *)v148;
  v51 = (_QWORD *)(*(_QWORD *)(v148 + 872) + 640LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors));
  v39 = (LARGE_INTEGER *)*(unsigned int *)(v151 + 4);
  v6 = *(_QWORD *)v138;
  v52 = v150;
  if ( ((unsigned __int16)v39 & 0x100) != 0 )
  {
    if ( *(_QWORD *)v138 == *(_QWORD *)(v148 + 64) )
    {
      ++v51[52];
      v51[53] += v52;
    }
    else
    {
      ++v51[7];
      v51[8] += v52;
    }
    v2 = (__int64)Irp;
    v3 = (__int64)Context;
    LowPart = v136.LowPart;
    *(LARGE_INTEGER *)v131 = v136;
    v129 = v130;
    if ( v6 == v50[6] )
    {
      ++v51[14];
      v51[15] += v52;
      v139 = v143;
      goto LABEL_153;
    }
    if ( v6 == v50[4] )
    {
      ++v51[28];
      v51[29] += v52;
      v139 = v143;
      goto LABEL_153;
    }
    if ( v6 == v50[9] )
    {
      ++v51[32];
      v51[33] += v52;
      v139 = v143;
      goto LABEL_153;
    }
    if ( v6 == v50[25] )
    {
      ++v51[40];
      v51[41] += v52;
      v139 = v143;
      goto LABEL_153;
    }
    goto LABEL_140;
  }
  v2 = (__int64)Irp;
  v3 = (__int64)Context;
  LowPart = v136.LowPart;
  *(LARGE_INTEGER *)v131 = v136;
  v129 = v130;
  if ( *(_DWORD *)(*(_QWORD *)v138 + 240LL) != 128 )
  {
    ++v51[48];
    v51[49] += v52;
LABEL_140:
    v139 = v143;
    goto LABEL_153;
  }
  ++v51[1];
  v51[2] += v52;
  v139 = v143;
LABEL_153:
  if ( (_DWORD)v44 || !v125 )
    *(_DWORD *)(v6 + 208) = 0;
  if ( v125 && *(_DWORD *)(v151 + 8) <= 3u )
  {
    if ( v3 == *(_QWORD *)(v3 + 104) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, 3221225488LL, 1836467LL);
      NtfsRaiseStatusInternal((__int64)Context, -1073741808, 0, 0, 1836467LL);
    }
    v54 = v127;
    goto LABEL_305;
  }
  TopLevelIrp = IoGetTopLevelIrp();
  v173 = TopLevelIrp;
  if ( *((_BYTE *)TopLevelIrp + 1) )
  {
    v56 = *(_QWORD *)(*((_QWORD *)TopLevelIrp + 3) + 32LL);
    if ( (*(_DWORD *)(v56 + 4) & 0x200) == 0 )
      *(_BYTE *)TopLevelIrp = 0;
  }
  if ( v132 )
  {
    if ( *(_QWORD *)(v6 + 16) && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(v6 + 168) + 104LL)) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v6 + 168) + 4LL) & 0x100) != 0 )
      {
        LOBYTE(v44) = 1;
        if ( !(unsigned __int8)NtfsAcquireResourceShared(v67, v6, v44) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(Context, 3221225688LL, 1836403LL);
          NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1836403LL);
        }
        v54 = v127 | 8;
        LOBYTE(v127) = v127 | 8;
        goto LABEL_293;
      }
      if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 7LL )
      {
        if ( !NtfsAcquirePagingResourceSharedStarveExclusive(v3, v6, 1u) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(Context, 3221225688LL, 1836381LL);
          NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1836381LL);
        }
        v54 = v127 | 1;
        LOBYTE(v127) = v127 | 1;
        goto LABEL_293;
      }
      if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v6 + 168) + 96LL) + 64LL)) )
      {
        v68 = 0;
        v134 = 0;
        v69 = 0LL;
        if ( *(_WORD *)v6 == 1794 )
        {
          v69 = v6;
        }
        else if ( *(_QWORD *)(v6 + 16) )
        {
          v69 = *(_QWORD *)(v6 + 168);
        }
        while ( 1 )
        {
          if ( (*(_DWORD *)(v69 + 16) & 0x200) == 0
            || (*(_DWORD *)(v3 + 12) & 0x40000000) != 0
            || (*(_DWORD *)(*(_QWORD *)(v3 + 104) + 12LL) & 0x40000000) != 0
            || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v69 + 88) + 2232LL)) )
          {
            if ( v68 )
            {
              v54 = v127 | 1;
              LOBYTE(v127) = v127 | 1;
              v66 = v146;
              goto LABEL_294;
            }
          }
          else
          {
            if ( v68 )
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v69 + 104));
              v134 = 0;
            }
            KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v69 + 88) + 9376LL), Executive, 0, 0, 0LL);
          }
          v68 = ExAcquireResourceSharedLite(*(PERESOURCE *)(v69 + 104), 1u);
          v134 = v68;
          if ( !v68 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(Context, 3221225688LL, 1836394LL);
            NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1836394LL);
          }
        }
      }
    }
    v54 = v127;
LABEL_293:
    v66 = v146;
    goto LABEL_294;
  }
  v57 = *(_BYTE *)(v6 + 444) || (v127 & 0x100) != 0;
  v183 = v57;
  v58 = !v125 || v57;
  v179 = v58;
  v59 = v126 || !v144 && v125 && IoGetIoPriorityHint((PIRP)v2) < IoPriorityNormal;
  if ( v58 && !*(_QWORD *)(*(_QWORD *)(v6 + 272) + 24LL)
    || v125 && *(_QWORD *)(*(_QWORD *)(v6 + 272) + 16LL) && !*(_DWORD *)(v6 + 528)
    || *(_QWORD *)v153 && (*(_DWORD *)(*(_QWORD *)v153 + 24LL) & 0x1000) != 0
    || (v125 && v57 || v140) && !*(_QWORD *)(v6 + 264) )
  {
    v60 = NtfsAcquirePagingResourceExclusive(v3, v6, v59);
    v149 = v60;
    v61 = v127 | 2;
    LOBYTE(v127) = v127 | 2;
    goto LABEL_223;
  }
  v62 = 0;
  v133 = 0;
  v63 = 0LL;
  if ( *(_WORD *)v6 == 1794 )
  {
    v63 = v6;
  }
  else if ( *(_QWORD *)(v6 + 16) )
  {
    v63 = *(_QWORD *)(v6 + 168);
  }
  do
  {
    if ( (*(_DWORD *)(v63 + 16) & 0x200) == 0
      || (*(_DWORD *)(v3 + 12) & 0x40000000) != 0
      || (*(_DWORD *)(*(_QWORD *)(v3 + 104) + 12LL) & 0x40000000) != 0
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v63 + 88) + 2232LL)) )
    {
      if ( v62 )
        break;
      goto LABEL_206;
    }
    if ( v62 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v63 + 104));
      v62 = 0;
      v133 = 0;
    }
    if ( !v59 )
      break;
    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v63 + 88) + 9376LL), Executive, 0, 0, 0LL);
LABEL_206:
    v62 = ExAcquireResourceSharedLite(*(PERESOURCE *)(v63 + 104), v59);
    v133 = v62;
  }
  while ( v62 );
  v60 = v62;
  v149 = v62;
  if ( v62
    && (v179 && !*(_QWORD *)(*(_QWORD *)(v6 + 272) + 24LL)
     || v125 && *(_QWORD *)(*(_QWORD *)(v6 + 272) + 16LL) && !*(_DWORD *)(v6 + 528)
     || *(_QWORD *)v153 && (*(_DWORD *)(*(_QWORD *)v153 + 24LL) & 0x1000) != 0
     || (v125 && v183 || v140) && !*(_QWORD *)(v6 + 264)) )
  {
    v64 = v6;
    if ( *(_WORD *)v6 != 1794 )
      v64 = *(_QWORD *)(v6 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v64 + 104));
    v60 = NtfsAcquirePagingResourceExclusive(v3, v6, v59);
    v149 = v60;
    v61 = v127 | 2;
    LOBYTE(v127) = v127 | 2;
  }
  else
  {
    v61 = v127;
  }
LABEL_223:
  if ( !v60 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221225688LL, 1836153LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1836153LL);
  }
  v54 = v61 | 1;
  LOBYTE(v127) = v54;
  if ( (unsigned __int8)*(_WORD *)(v6 + 444) && (*(_DWORD *)(v3 + 12) & 0x40) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221226619LL, 1836170LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073740677, 0, 0, 1836170LL);
  }
  if ( v125 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(v6 + 272) + 16LL) )
    {
      if ( !*(_DWORD *)(v6 + 528) && !(unsigned __int8)*(_WORD *)(v6 + 444) )
      {
        Exception = NtfsCacheCoherencyFlush(v3, v56, v6, LowPart, v150, 0, *(_DWORD *)(v6 + 204) == 0);
        if ( Exception < 0 )
        {
          v65 = Exception;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 1836204LL);
          NtfsRaiseStatusInternal((__int64)Context, v65, 0, 0, 1836204LL);
        }
      }
    }
  }
  if ( *(_QWORD *)v153 && (*(_DWORD *)(*(_QWORD *)v153 + 24LL) & 0x1000) != 0 )
    TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept(v3, v6, v125);
  if ( v139 && (*(_DWORD *)(v139 + 4) & 0x8000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221225768LL, 1836247LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073741528, 0, 0, 1836247LL);
  }
  v66 = v146;
  if ( (*v146 & 0x1000000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221225480LL, 1836255LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073741816, 0, 0, 1836255LL);
  }
  if ( v125 && (*(_BYTE *)(v6 + 444) || (v127 & 0x100) != 0) )
  {
    v125 = 0;
    BYTE3((*v141)->QuadPart) |= 2u;
    if ( !*(_QWORD *)(v6 + 264) )
    {
      NtfsLockFsRtlHeader(v3, v6);
      NtfsCreateInternalAttributeStream(v3, v6, 0, 0, 0LL, 0LL);
      NtfsUnlockFsRtlHeader(v3, v6);
    }
    if ( v54 >= 0 && (v127 & 0x100) == 0 )
      v152 = *(_FILE_OBJECT **)(v6 + 264);
  }
LABEL_294:
  v39 = (LARGE_INTEGER *)*v66;
  if ( ((unsigned int)v39 & 0x10000) != 0 )
    v70 = -1073741202;
  else
    v70 = ((unsigned int)v39 & 0x1000000) != 0 ? 0xC0000008 : 0;
  Exception = v70;
  if ( ((unsigned __int8)v39 & 0x40) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1836445LL);
    Exception = -1073741533;
LABEL_302:
    v71 = Exception;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 1836453LL);
    NtfsRaiseStatusInternal((__int64)Context, v71, 0, 0, 1836453LL);
  }
  if ( v70 < 0 )
    goto LABEL_302;
LABEL_305:
  if ( (*v156 & 0x20) == 0 )
  {
    if ( (v54 & 8) == 0 )
    {
      LOBYTE(v44) = 1;
      NtfsAcquireResourceShared(v39, v6, v44);
      v54 |= 0xCu;
      LOBYTE(v127) = v54;
    }
    NtfsUpdateScbFromAttribute(v3, v6, 0LL);
    if ( (v54 & 4) != 0 )
    {
      if ( *(_WORD *)v6 == 1794 )
        v72 = (struct _ERESOURCE *)(*(_QWORD *)(v6 + 96) + 64LL);
      else
        v72 = *(struct _ERESOURCE **)(v6 + 8);
      ExReleaseResourceLite(v72);
      v54 &= 0xF3u;
      LOBYTE(v127) = v54;
    }
  }
  if ( *(_DWORD *)(v6 + 240) == 128 && (unsigned __int8)*(_WORD *)(v6 + 444) >= 2u )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(Context, 3221225659LL, 1836497LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073741637, 0, 0, 1836497LL);
  }
  if ( v142 == 2 && !v132 )
  {
    if ( v54 >= 0 )
    {
      v73 = FsRtlCheckOplock((POPLOCK)(v6 + 88), (PIRP)v2, (PVOID)v3, NtfsOplockComplete, NtfsPrePostIrp);
      Exception = v73;
      if ( v73 )
      {
        v2 = 0LL;
        Irp = 0LL;
        v3 = 0LL;
        Context = 0LL;
        v74 = *(LARGE_INTEGER *)v131;
        goto LABEL_527;
      }
      if ( !*(_BYTE *)(v6 + 5) )
      {
        v75 = v155;
        if ( (*(_DWORD *)(*(_QWORD *)v155 + 4LL) & 0x4000005) == 1
          && *(_WORD *)v6 == 1797
          && FsRtlOplockIsFastIoPossible((POPLOCK)(v6 + 88)) )
        {
          if ( *(_DWORD *)(v6 + 436)
            || (v76 = *(_QWORD *)(v6 + 552)) != 0 && *(_BYTE *)(v76 + 16)
            || (*(_DWORD *)(*(_QWORD *)v75 + 4LL) & 0x2000000) != 0
            || (*v146 & 0x4000000) != 0
            || *(_QWORD *)v153
            || *(_QWORD *)(*(_QWORD *)v75 + 40LL) )
          {
            v77 = 2;
          }
          else
          {
            v77 = 1;
          }
        }
        else
        {
          v77 = 0;
        }
        *(_BYTE *)(v6 + 5) = v77;
      }
    }
    v78 = *(FILE_LOCK **)(v6 + 552);
    if ( v78 )
    {
      if ( !FsRtlCheckLockForReadAccess(v78, (PIRP)v2) )
      {
        v73 = -1073741740;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v79 = 1836546LL;
          goto LABEL_342;
        }
LABEL_343:
        Exception = v73;
        v2 = (__int64)Irp;
        v3 = (__int64)Context;
        v6 = *(_QWORD *)v138;
        v74 = v136;
LABEL_526:
        v54 = v127;
        goto LABEL_527;
      }
    }
  }
  if ( (v54 < 0 || (v127 & 0x100) != 0) && !v126 )
  {
    v126 = 1;
    *v147 |= 1u;
    BYTE3((*v141)->QuadPart) |= 1u;
  }
  if ( v54 >= 0 )
  {
    v83 = 0;
    v137 = 0;
    v84 = (_QWORD *)v6;
    v184 = (_QWORD *)v6;
    v85 = (_DWORD *)(v6 + 144);
    v155 = (_DWORD *)(v6 + 144);
    v86 = *(_DWORD *)(v6 + 144);
    v181 = v86;
    while ( 1 )
    {
      if ( (v86 & 1) != 0 )
      {
        FsRtlAcquireHeaderMutex(v84 + 13, v85);
        v83 = 1;
        v137 = 1;
        v86 = v181;
        v85 = v155;
      }
      else
      {
        _InterlockedOr(v123, 0);
        v2 = (__int64)Irp;
        v3 = (__int64)Context;
        v6 = *(_QWORD *)v138;
        v54 = v127;
        *(LARGE_INTEGER *)v131 = v136;
        v129 = v130;
      }
      v160 = v84[57];
      v82 = v84[4];
      v161 = v82;
      v81 = (LARGE_INTEGER)v84[5];
      v162 = v81;
      if ( v83 )
        break;
      _InterlockedOr(v123, 0);
      if ( v86 == *v85 )
      {
        v2 = (__int64)Irp;
        v3 = (__int64)Context;
        v6 = *(_QWORD *)v138;
        v54 = v127;
        *(LARGE_INTEGER *)v131 = v136;
        v129 = v130;
        v81 = v162;
        v82 = v161;
        goto LABEL_359;
      }
      v86 = 1;
      v181 = 1;
      v2 = (__int64)Irp;
      v3 = (__int64)Context;
      v6 = *(_QWORD *)v138;
      v54 = v127;
      *(LARGE_INTEGER *)v131 = v136;
      v129 = v130;
      v84 = v184;
    }
    FsRtlReleaseHeaderMutex(v184 + 13, v85);
LABEL_359:
    v157 = v82;
    v158 = v81;
  }
  else
  {
    FsRtlAcquireHeaderMutex(v6 + 104, v6 + 144);
    v80 = (LARGE_INTEGER *)v140[33];
    v157 = v80[1].QuadPart;
    v180 = v157;
    v81 = v80[2];
    v158 = v81;
    FsRtlReleaseHeaderMutex(v6 + 104, v6 + 144);
    v82 = v180;
  }
  v87 = v132;
  if ( v132 )
  {
    if ( *(_DWORD *)(v6 + 240) == 128 && *(_BYTE *)(v6 + 444) && (*(_DWORD *)(v6 + 184) & 8) == 0 && v54 >= 0 )
    {
      v82 = -*(_DWORD *)(v6 + 436) & (unsigned __int64)(*(_DWORD *)(v6 + 436) - 1 + v82);
      v157 = v82;
    }
    if ( (*(_DWORD *)(v6 + 496) & 1) != 0 )
    {
      *(_QWORD *)v131 += *(_QWORD *)(v148 + 2016);
      v136 = *(LARGE_INTEGER *)v131;
      v145 = *(_QWORD *)v131 + v135;
    }
    v88 = IoGetTopLevelIrp();
    v87 = v132;
    if ( *((_QWORD *)v88 + 3) == 2LL )
      *(_DWORD *)(v3 + 8) |= 0x800u;
  }
  v89 = *(LARGE_INTEGER *)v131;
  if ( *(__int64 *)v131 >= v82 )
  {
    v73 = -1073741807;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_343;
    v79 = 1836666LL;
    goto LABEL_342;
  }
  if ( v145 <= v82 )
  {
    v91 = v129;
  }
  else
  {
    v90 = *(_QWORD *)(v6 + 512);
    if ( v90 && (*(_DWORD *)(v90 + 24) & 0x40) != 0 && (_DWORD)v87 )
    {
      LOBYTE(Timeout) = 0;
      NtfsFillIrpBuffer(v3, v2, (unsigned int)(v145 - v82), (unsigned int)(v82 - v131[0]), (_DWORD)Timeout);
      v89 = *(LARGE_INTEGER *)v131;
    }
    v91 = v82 - v89.LowPart;
    v129 = v82 - v89.LowPart;
    v130 = v82 - v89.LowPart;
    v145 = v89.QuadPart + (unsigned int)(v82 - v89.LowPart);
    v135 = v82 - v89.LowPart;
  }
  if ( (*(_DWORD *)(v6 + 184) & 8) == 0 && (*(_DWORD *)(v6 + 496) & 0x4000) == 0 )
    goto LABEL_400;
  if ( !v125 )
    goto LABEL_524;
  if ( (v54 & 8) == 0 )
  {
    v92 = v6;
    if ( *(_WORD *)v6 != 1794 )
      v92 = *(_QWORD *)(v6 + 168);
    ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v92 + 96) + 64LL), 1u);
    v54 |= 0xCu;
    LOBYTE(v127) = v54;
  }
  if ( (*(_DWORD *)(v6 + 184) & 8) != 0 )
  {
    if ( v54 < 0 && *(_QWORD *)(v6 + 32) < v82 )
    {
      v74 = *(LARGE_INTEGER *)v131;
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)(v3 + 168) + 72LL) = 15LL;
      v74 = *(LARGE_INTEGER *)v131;
      v93 = *(_QWORD *)(v6 + 32) - *(_QWORD *)v131;
      if ( v91 < v93 )
        LODWORD(v93) = v91;
      LODWORD(Timeout) = v93;
      NtfsNonCachedResidentRead(v3, v2, v6, v131[0], (size_t)Timeout);
    }
    v73 = 0;
    Exception = 0;
    goto LABEL_527;
  }
  if ( (v54 & 4) != 0 )
  {
    if ( *(_WORD *)v6 == 1794 )
      v94 = (struct _ERESOURCE *)(*(_QWORD *)(v6 + 96) + 64LL);
    else
      v94 = *(struct _ERESOURCE **)(v6 + 8);
    ExReleaseResourceLite(v94);
    v54 &= 0xF3u;
    LOBYTE(v127) = v54;
  }
LABEL_400:
  if ( !v125 )
  {
LABEL_524:
    v74 = *(LARGE_INTEGER *)v131;
    v73 = NtfsCachedRead(v3, v152, v2, v6, *(LARGE_INTEGER *)v131, v91, &v127, (__int64)v140);
    Exception = v73;
    if ( v73 == 259 )
    {
      v2 = 0LL;
      Irp = 0LL;
      v3 = 0LL;
      Context = 0LL;
    }
    goto LABEL_526;
  }
  v95 = (unsigned __int8)v54;
  LOBYTE(v95) = (unsigned __int8)v54 >> 7;
  if ( v54 >= 0 && (*(_BYTE *)(v6 + 4) & 0x20) != 0 )
  {
    v96 = *(LARGE_INTEGER *)v131;
    if ( *(_BYTE *)(v6 + 444) )
    {
      if ( !NtfsReserveClusters(v3, v6, *(__int64 *)v131, v91, (unsigned __int8)v54 >> 7) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(Context, 3221225599LL, 1836809LL);
        NtfsRaiseStatusInternal((__int64)Context, -1073741697, 0, 0, 1836809LL);
      }
      v95 = (unsigned __int8)v54 >> 7;
    }
  }
  else
  {
    v96 = *(LARGE_INTEGER *)v131;
  }
  if ( *(_QWORD *)(v6 + 488) && *(int *)(v6 + 184) >= 0 && !v126 && qword_1C0084270 && *(_DWORD *)(v6 + 240) == 128 )
  {
    v126 = 1;
    *(_DWORD *)(v3 + 8) |= 1u;
    *(_BYTE *)(*(_QWORD *)(v3 + 168) + 3LL) |= 1u;
  }
  if ( !(_BYTE)v95 && (*(_DWORD *)(v6 + 496) & 0x40000) == 0 && *(_BYTE *)(v6 + 444) && *(_DWORD *)(v6 + 240) == 128 )
  {
    if ( (v54 & 8) == 0 )
    {
      LOBYTE(v87) = 1;
      NtfsAcquireResourceShared(v95, v6, v87);
      v54 |= 0xCu;
      LOBYTE(v127) = v54;
    }
    v97 = *(LARGE_INTEGER *)(v6 + 448);
    if ( v145 > v97.QuadPart )
    {
      if ( v97.QuadPart <= v96.QuadPart )
      {
        *(_QWORD *)(*(_QWORD *)(v3 + 168) + 72LL) = 1LL;
        LOBYTE(Timeout) = 0;
        NtfsFillIrpBuffer(v3, v2, v91, 0LL, (_DWORD)Timeout);
        *(_QWORD *)(v2 + 56) = v91;
        v73 = 0;
        Exception = 0;
        v74 = *(LARGE_INTEGER *)v131;
        goto LABEL_527;
      }
      v91 = v97.LowPart - v96.LowPart;
      v129 = v97.LowPart - v96.LowPart;
      v130 = v97.LowPart - v96.LowPart;
      if ( !v126 )
      {
        v126 = 1;
        *(_DWORD *)(v3 + 8) |= 1u;
      }
    }
    if ( (v54 & 4) != 0 )
    {
      if ( *(_WORD *)v6 == 1794 )
        v98 = (struct _ERESOURCE *)(*(_QWORD *)(v6 + 96) + 64LL);
      else
        v98 = *(struct _ERESOURCE **)(v6 + 8);
      ExReleaseResourceLite(v98);
      v54 &= 0xF3u;
      LOBYTE(v127) = v54;
    }
  }
  if ( v145 <= v81.QuadPart )
  {
LABEL_469:
    v101 = (unsigned __int8)v54 >> 7;
    v74 = *(LARGE_INTEGER *)v131;
    if ( v54 >= 0 )
    {
      v104 = *(_DWORD *)(*(_QWORD *)(v3 + 64) + 356LL);
      v105 = v91 - 1;
    }
    else
    {
      v102 = *(_QWORD *)(v6 + 40);
      if ( *(__int64 *)v131 < v102 )
      {
        if ( *(_QWORD *)v131 + v91 <= v102 )
          v103 = v91;
        else
          v103 = v102 - v131[0];
      }
      else
      {
        v103 = 0;
      }
      v104 = *(_DWORD *)(*(_QWORD *)(v3 + 64) + 356LL);
      if ( ((v104 - 1) & v131[0]) != 0 )
      {
LABEL_479:
        if ( !v103 )
        {
          v109 = v129;
          goto LABEL_518;
        }
        if ( (*(_DWORD *)(v148 + 8204) & 1) != 0 )
        {
          if ( IoGetIoPriorityHint((PIRP)v2) > IoPriorityLow )
          {
            if ( (v106 = *(_DWORD *)(v6 + 240), v106 == 128) && !*(_WORD *)(v6 + 248) || v106 == 160 )
            {
              if ( ((*(_DWORD *)(v151 + 8) - 2) & 0xFFFFFFFB) != 0 )
                NtfsHeatLogIo(v2);
            }
          }
          v101 = (unsigned __int8)v54 >> 7;
        }
        if ( !v126 )
        {
          v107 = *(_DWORD *)(v6 + 496) & 0x400000;
          if ( !v132 )
          {
            *(_QWORD *)(*(_QWORD *)(v3 + 168) + 40LL) = *(_QWORD *)(v6 + 16);
            CurrentThread = KeGetCurrentThread();
            v174 = CurrentThread;
LABEL_493:
            *(_QWORD *)(*(_QWORD *)(v3 + 168) + 48LL) = CurrentThread;
            *(_DWORD *)(*(_QWORD *)(v3 + 168) + 56LL) = v135;
            *(_QWORD *)(*(_QWORD *)(v3 + 168) + 64LL) = 0LL;
            **(_DWORD **)(v3 + 168) |= 4u;
            if ( v107 )
              **(_DWORD **)(v3 + 168) |= 0x20u;
            v2 = (__int64)Irp;
            v3 = (__int64)Context;
            v6 = *(_QWORD *)v138;
            v54 = v127;
            v74 = v136;
            v109 = v130;
            goto LABEL_501;
          }
          if ( (v54 & 1) != 0 )
          {
            *(_QWORD *)(*(_QWORD *)(v3 + 168) + 40LL) = *(_QWORD *)(v6 + 16);
            CurrentThread = KeGetCurrentThread();
            v175 = CurrentThread;
            goto LABEL_493;
          }
          if ( (v54 & 8) != 0 )
            v110 = *(_QWORD *)(v6 + 8);
          else
            v110 = 0LL;
          NtfsSetIoContextAsync(v3, v110, v135, (*(_DWORD *)(v6 + 496) & 0x400000) != 0);
        }
        v109 = v129;
LABEL_501:
        if ( (v127 & 0x200) == 0 || *(_BYTE *)(v6 + 444) )
        {
          if ( *(_BYTE *)(v6 + 444) )
            v103 = v109;
          v111 = NtfsNonCachedIo(v3, v2, v6, v103, 0);
        }
        else
        {
          if ( (*(_DWORD *)(v3 + 12) & 0x40) != 0 )
          {
            v73 = -1073741811;
            if ( !(_BYTE)NtfsStatusDebugFlags )
              goto LABEL_343;
            v79 = 1837284LL;
LABEL_342:
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v73, v79);
            goto LABEL_343;
          }
          if ( !v101 || v103 > v135 )
            v103 = v109;
          v111 = NtfsNonCachedNonAlignedIo(v3, v2, v6, v103);
        }
        Exception = v111;
        if ( v111 == 259 )
        {
          v54 &= 0xF6u;
          LOBYTE(v127) = v54;
          *(_QWORD *)(v3 + 168) = 0LL;
          Irp = 0LL;
          goto LABEL_553;
        }
        if ( v111 >= 0 )
          *(_BYTE *)(*(_QWORD *)(v3 + 168) + 3LL) |= 1u;
LABEL_518:
        v73 = *(_DWORD *)(v2 + 48);
        Exception = v73;
        if ( v73 < 0 )
        {
          *(_DWORD *)(v3 + 16) = v73;
          v112 = Exception;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 1837422LL);
          v113 = FsRtlNormalizeNtstatus(v112, -1073741591);
          ExRaiseStatus(v113);
        }
        v114 = v135;
        *(_QWORD *)(v2 + 56) = v135;
        if ( v114 > v109 )
        {
          LOBYTE(Timeout) = 0;
          NtfsFillIrpBuffer(v3, v2, v114 - v109, v109, (_DWORD)Timeout);
        }
        goto LABEL_527;
      }
      v105 = v103 - 1;
    }
    v103 = -v104 & (v104 + v105);
    goto LABEL_479;
  }
  if ( v54 >= 0 && *(_BYTE *)(v6 + 444) )
  {
    if ( (v54 & 8) == 0 )
    {
      LOBYTE(v87) = 1;
      NtfsAcquireResourceShared(v95, v6, v87);
      v54 |= 0xCu;
      LOBYTE(v127) = v54;
    }
    if ( v81.QuadPart < *(_QWORD *)(v6 + 448) )
      v81 = *(LARGE_INTEGER *)(v6 + 448);
    v158 = v81;
  }
  if ( v145 <= v81.QuadPart )
  {
LABEL_464:
    if ( (v54 & 4) != 0 )
    {
      if ( *(_WORD *)v6 == 1794 )
        v100 = (struct _ERESOURCE *)(*(_QWORD *)(v6 + 96) + 64LL);
      else
        v100 = *(struct _ERESOURCE **)(v6 + 8);
      ExReleaseResourceLite(v100);
      v54 &= 0xF3u;
      LOBYTE(v127) = v54;
    }
    goto LABEL_469;
  }
  if ( v96.QuadPart < v81.QuadPart )
  {
    v99 = v81.LowPart - v96.LowPart;
    if ( v91 < (unsigned int)v99 )
      v99 = v91;
    v91 = v99;
    v129 = v99;
    v130 = v99;
    if ( !v126 )
    {
      v126 = 1;
      *(_DWORD *)(v3 + 8) |= 1u;
    }
    if ( v54 >= 0
      && v132
      && (*(_BYTE *)(v6 + 4) & 0x20) != 0
      && (*(_WORD *)(v6 + 444) & 0x80FF) == 0x8000
      && !NtfsReserveClusters(v3, v6, v96.QuadPart + v99, v135 - v99, 0) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, 3221225599LL, 1837056LL);
      NtfsRaiseStatusInternal((__int64)Context, -1073741697, 0, 0, 1837056LL);
    }
    goto LABEL_464;
  }
  if ( v54 >= 0 && v132 && (*(_BYTE *)(v6 + 4) & 0x20) != 0 )
  {
    v74 = *(LARGE_INTEGER *)v131;
    if ( (*(_WORD *)(v6 + 444) & 0x80FF) == 0x8000 && !NtfsReserveClusters(v3, v6, *(__int64 *)v131, v91, 0) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, 3221225599LL, 1837080LL);
      NtfsRaiseStatusInternal((__int64)Context, -1073741697, 0, 0, 1837080LL);
    }
  }
  else
  {
    v74 = *(LARGE_INTEGER *)v131;
  }
  *(_QWORD *)(*(_QWORD *)(v3 + 168) + 72LL) = 1LL;
  LOBYTE(Timeout) = 0;
  NtfsFillIrpBuffer(v3, v2, v91, 0LL, (_DWORD)Timeout);
  *(_QWORD *)(v2 + 56) = v91;
  v73 = 0;
  Exception = 0;
LABEL_527:
  if ( v2 )
  {
    if ( v73 >= 0 && v54 < 0 && (v54 & 0x20) == 0 )
    {
      TxfReadVersion(v3, v2, (_DWORD)v152, (_DWORD)v140, (__int64)&v136, v135, v125);
      v73 = *(_DWORD *)(v2 + 48);
      Exception = v73;
      v74 = v136;
    }
    if ( !v132 )
    {
      if ( v144 )
      {
        v115 = (v73 & 0xC0000000) == 0xC0000000 ? 0LL : *(_QWORD *)(v2 + 56);
        v116 = v154;
        *(_QWORD *)(*(_QWORD *)(v154 + 48) + 104LL) = v115 + v74.QuadPart;
      }
      else
      {
        v116 = v154;
      }
      if ( v73 >= 0 )
        *(_DWORD *)(*(_QWORD *)(v116 + 48) + 80LL) |= 0x80000u;
    }
    v117 = *(_QWORD *)(v3 + 104);
    if ( v3 != v117 && *(_BYTE *)(v3 + 24) == 3 )
      v117 = v3;
    v118 = *(_DWORD *)(v117 + 16);
    if ( v118 < 0 )
      NtfsRaiseStatusInternal(v3, v118, 0, 0, 0LL);
    if ( v73 < 0 && *(_DWORD *)(v117 + 20) )
      NtfsRaiseStatusInternal(v3, v73, 0, 0, 0LL);
    if ( *(_DWORD *)(v3 + 216) || *(_DWORD *)(v3 + 220) )
    {
      NtfsWriteUsnJournalChanges(v3);
      NtfsCommitCurrentTransaction(v3);
      v119 = *(_DWORD *)(v117 + 16);
      if ( v119 < 0 )
        NtfsRaiseStatusInternal(v3, v119, 0, 0, 0LL);
    }
  }
LABEL_553:
  if ( v54 < 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v140[2] + 44LL));
    v6 = *(_QWORD *)v138;
    v54 = v127;
  }
  if ( (v54 & 0x10) != 0 )
    TxfDereferenceTxfVscb(v140);
  if ( (v54 & 1) != 0 )
  {
    v120 = v6;
    if ( *(_WORD *)v6 != 1794 )
      v120 = *(_QWORD *)(v6 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v120 + 104));
  }
  if ( (v54 & 8) != 0 )
  {
    if ( *(_WORD *)v6 == 1794 )
      v121 = (struct _ERESOURCE *)(*(_QWORD *)(v6 + 96) + 64LL);
    else
      v121 = *(struct _ERESOURCE **)(v6 + 8);
    ExReleaseResourceLite(v121);
  }
  v12 = Exception;
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v122 = Exception < 0;
    if ( Exception )
    {
      NtfsStatusTraceAndDebugInternal(Context, (unsigned int)Exception, 1835209LL);
      goto LABEL_569;
    }
  }
  else
  {
LABEL_569:
    v122 = (v12 & 0x80000000) != 0;
  }
  LOBYTE(v40) = Irp != 0LL;
  NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, v12, v40, !v122);
  return v12;
}
