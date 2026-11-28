/*
 * XREFs of WfpAleMatchStatefulEndpoint @ 0x1C002EF10
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C002B950 (WfpProcessInTransportStackIndication.c)
 *     ProcessALEForTransportPacket @ 0x1C002DBE0 (ProcessALEForTransportPacket.c)
 *     ProcessNDRecvControlIcmp @ 0x1C00BD8F4 (ProcessNDRecvControlIcmp.c)
 *     WfpGetConnectionContext @ 0x1C013C194 (WfpGetConnectionContext.c)
 * Callees:
 *     WfpReleaseFastReadLock @ 0x1C001CD40 (WfpReleaseFastReadLock.c)
 *     WfpAcquireFastReadLock @ 0x1C001CD94 (WfpAcquireFastReadLock.c)
 *     WfpAlepIsSameEndpoint @ 0x1C0031170 (WfpAlepIsSameEndpoint.c)
 *     WfpAleDecrementWaitRef @ 0x1C0064F60 (WfpAleDecrementWaitRef.c)
 *     WfpAleModifyFlagsAtomic @ 0x1C006C87C (WfpAleModifyFlagsAtomic.c)
 *     WfpAleFindRemoteEndpoint @ 0x1C0079814 (WfpAleFindRemoteEndpoint.c)
 *     WfpLruCleanupDpc @ 0x1C0079D74 (WfpLruCleanupDpc.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     Template_qqqq @ 0x1C012DDF8 (Template_qqqq.c)
 */

char __fastcall WfpAleMatchStatefulEndpoint(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        unsigned __int16 a5,
        __int64 a6,
        __int16 a7,
        char a8,
        __int64 a9,
        int a10,
        char a11,
        unsigned int a12,
        _BYTE *a13,
        _QWORD *a14)
{
  __int64 v19; // r8
  __int64 *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // r8
  int v24; // ebx
  int v25; // ebx
  int v26; // eax
  int v27; // edx
  int v28; // ebx
  int v29; // ebx
  ULONG_PTR v30; // r14
  int v31; // r15d
  __int64 v32; // rdi
  __int64 v33; // rsi
  bool v34; // bl
  __int64 v35; // rcx
  char *v36; // rcx
  int v37; // ebx
  unsigned __int64 v38; // r12
  __int64 v39; // r15
  __int64 v40; // r13
  _RTL_DYNAMIC_HASH_TABLE *v41; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 v43; // r11
  char StateEvent; // si
  char v45; // di
  char v46; // bl
  LONG v47; // eax
  int v48; // ecx
  char v49; // r9
  volatile signed __int32 v50; // edx
  __int64 v51; // rdi
  PNDIS_RW_LOCK_EX *v52; // rbx
  _DWORD **v53; // rax
  char v54; // bl
  _BYTE *v55; // rsi
  __int64 v56; // r14
  int v57; // eax
  unsigned __int16 v58; // r13
  int *v59; // r12
  char v60; // si
  __int64 v61; // rbx
  __int64 v62; // r8
  __int64 *v63; // rax
  __int64 v64; // rcx
  __int64 v65; // rax
  __int64 v66; // r8
  int v67; // ebx
  int v68; // ebx
  int v69; // ebx
  int v70; // ecx
  int v71; // ebx
  ULONG_PTR v72; // r14
  int v73; // r15d
  __int64 v74; // rdi
  __int64 v75; // rsi
  bool v76; // bl
  __int64 v77; // rcx
  char *v78; // rcx
  int v79; // ebx
  unsigned __int64 v80; // r12
  __int64 v81; // r15
  __int64 v82; // r13
  _RTL_DYNAMIC_HASH_TABLE *v83; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v84; // rax
  __int64 v85; // r11
  char v86; // si
  char v87; // di
  char v88; // bl
  LONG v89; // eax
  int v90; // ecx
  char v91; // r9
  volatile signed __int32 v92; // edx
  PNDIS_RW_LOCK_EX *v93; // rbx
  _DWORD **v94; // rax
  __int64 v95; // r8
  __int64 *v96; // rax
  __int64 v97; // rcx
  __int64 v98; // rax
  __int64 v99; // r8
  int v100; // ebx
  int v101; // ebx
  int v102; // ebx
  int v103; // ecx
  int v104; // ebx
  ULONG_PTR v105; // r14
  int v106; // r15d
  __int64 v107; // rdi
  __int64 v108; // rsi
  bool v109; // bl
  __int64 v110; // rcx
  char *v111; // rdx
  int v112; // ebx
  __int64 v113; // rsi
  __int64 v114; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v115; // rax
  __int64 v116; // r11
  char v117; // r9
  volatile signed __int32 v118; // edx
  char v119; // cl
  PNDIS_RW_LOCK_EX *v120; // rbx
  _DWORD **v121; // rax
  __int64 v122; // r8
  __int64 v123; // r10
  char v124; // bl
  __int64 v125; // r14
  __int64 v126; // rdx
  char *v127; // r11
  char *v128; // r9
  char v129; // cl
  char v130; // al
  bool v131; // zf
  _BYTE *v132; // rax
  __int64 v133; // r15
  __int64 v134; // r8
  __int64 *v135; // rax
  __int64 v136; // rcx
  __int64 v137; // rax
  unsigned int v138; // ecx
  int v139; // ebx
  int v140; // ebx
  int v141; // ebx
  int v142; // ecx
  int v143; // ebx
  ULONG_PTR v144; // r14
  int v145; // r15d
  __int64 v146; // rdi
  __int64 v147; // rsi
  bool v148; // bl
  __int64 v149; // rcx
  char *v150; // rdx
  int v151; // ebx
  __int64 v152; // rsi
  __int64 v153; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v154; // rax
  __int64 v155; // r11
  char v156; // r9
  volatile signed __int32 v157; // edx
  PNDIS_RW_LOCK_EX *v158; // rbx
  _DWORD *v159; // rcx
  __int64 v160; // [rsp+20h] [rbp-E0h]
  char v161; // [rsp+71h] [rbp-8Fh]
  volatile signed __int32 *v162; // [rsp+88h] [rbp-78h]
  volatile signed __int32 *v163; // [rsp+88h] [rbp-78h]
  volatile signed __int32 *v164; // [rsp+88h] [rbp-78h]
  struct _LOCK_STATE_EX LockState; // [rsp+94h] [rbp-6Ch] BYREF
  struct _LOCK_STATE_EX v167; // [rsp+98h] [rbp-68h] BYREF
  struct _LOCK_STATE_EX v168; // [rsp+9Ch] [rbp-64h] BYREF
  struct _LOCK_STATE_EX v169; // [rsp+A0h] [rbp-60h] BYREF
  int v170; // [rsp+A4h] [rbp-5Ch]
  __int64 v171; // [rsp+A8h] [rbp-58h]
  volatile signed __int32 *v172; // [rsp+B0h] [rbp-50h]
  __int64 v173; // [rsp+B8h] [rbp-48h]
  _BYTE *v174; // [rsp+C0h] [rbp-40h]
  int *v175; // [rsp+C8h] [rbp-38h]
  int v176; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v177; // [rsp+D8h] [rbp-28h]
  __int64 v178; // [rsp+E0h] [rbp-20h]
  ULONG_PTR v179; // [rsp+E8h] [rbp-18h]
  ULONG_PTR v180; // [rsp+F0h] [rbp-10h]
  ULONG_PTR v181; // [rsp+F8h] [rbp-8h]
  ULONG_PTR v182; // [rsp+100h] [rbp+0h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+108h] [rbp+8h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v184; // [rsp+120h] [rbp+20h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v185; // [rsp+138h] [rbp+38h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v186; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v187[73]; // [rsp+168h] [rbp+68h] BYREF
  _QWORD v188[73]; // [rsp+3B0h] [rbp+2B0h] BYREF
  _QWORD v189[73]; // [rsp+5F8h] [rbp+4F8h] BYREF
  _QWORD v190[73]; // [rsp+840h] [rbp+740h] BYREF
  char v191; // [rsp+A88h] [rbp+988h] BYREF
  __int64 v192; // [rsp+A89h] [rbp+989h]
  int v193; // [rsp+A91h] [rbp+991h]
  __int16 v194; // [rsp+A95h] [rbp+995h]
  char v195; // [rsp+A97h] [rbp+997h]

  v173 = a1;
  v171 = a4;
  v170 = a3;
  v178 = a6;
  v177 = a9;
  v174 = a13;
  if ( a13 )
    *a13 = 0;
  if ( !a14 )
    return 0;
  if ( (*(_DWORD *)(a1 + 32) & 0xC0) == 0 && (*(_DWORD *)(a1 + 32) & 0xC000) != 0xC000 )
    return 0;
  if ( !a11 || (v161 = 1, a10 != 1) )
    v161 = 0;
  *a14 = 0LL;
  memset(v187, 0, sizeof(v187));
  if ( a8 )
  {
    LOBYTE(v19) = 1;
    WfpAleModifyFlagsAtomic(&v187[4], 0x1000000LL, v19);
  }
  v20 = *(__int64 **)(a4 + 16);
  v187[57] = a1;
  LOWORD(v187[5]) = a2;
  LODWORD(v187[3]) = a3;
  v21 = *v20;
  v22 = *(_QWORD *)(a4 + 8);
  v187[55] = v21;
  v187[2] = a6;
  WORD2(v187[56]) = 1;
  LOBYTE(v187[71]) = a11;
  v187[54] = *(_QWORD *)(v22 + 16);
  if ( a2 == 2 )
  {
    v23 = 4LL;
    LODWORD(v187[56]) = 4;
    if ( a3 != 1 )
    {
LABEL_14:
      WORD1(v187[5]) = a5;
      WORD2(v187[5]) = a7;
      goto LABEL_15;
    }
  }
  else
  {
    v23 = 16LL;
    LODWORD(v187[56]) = 16;
    if ( a2 != 23 || a3 != 58 )
      goto LABEL_14;
  }
  HIDWORD(v187[5]) = *(_DWORD *)a9;
  LOWORD(v187[65]) = *(_WORD *)(a9 + 4);
LABEL_15:
  v24 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, a6, v23, 0LL);
  v25 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v187[5] + 4, 4LL, 0LL) ^ v24;
  v26 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v187[5] + 2, 2LL, 0LL);
  v27 = 419585;
  v28 = v26 ^ v25;
  if ( LODWORD(v187[3]) == 58 )
  {
    if ( LOWORD(v187[5]) == 23
      && (unsigned __int8)(LOBYTE(v187[65]) + 123) > 3u
      && (unsigned __int8)(LOBYTE(v187[65]) + 0x80) > 1u )
    {
LABEL_27:
      v29 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v187[65], 1LL, 0LL) ^ v28;
      v28 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v187[65] + 1, 1LL, 0LL) ^ v29;
    }
  }
  else if ( LODWORD(v187[3]) == 1
         && LOWORD(v187[5]) == 2
         && (LOBYTE(v187[65]) > 0x12u || !_bittest(&v27, LOBYTE(v187[65]))) )
  {
    goto LABEL_27;
  }
  v30 = v28 ^ (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v187[57], 8LL, 0LL) | 0x80000000;
  v179 = v30;
  v31 = *((_DWORD *)pRemoteEndpointTable + 2);
  v32 = v31 & (unsigned int)v30;
  v33 = 72 * v32;
  v34 = KeGetCurrentIrql() == 2;
  NdisAcquireRWLockRead(*((PNDIS_RW_LOCK_EX *)pRemoteEndpointTable + 9 * v32 + 2), &LockState, 0);
  if ( !v34 && gWfpPerProContext )
  {
    v35 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    v30 = v179;
    *(_QWORD *)(v35 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v35 = 4;
  }
  v36 = (char *)pRemoteEndpointTable;
  if ( v31 != *((_DWORD *)pRemoteEndpointTable + 2) )
  {
    do
    {
      WfpReleaseFastReadLock((PNDIS_RW_LOCK_EX *)&v36[v33 + 16], &LockState);
      v37 = *((_DWORD *)pRemoteEndpointTable + 2);
      v32 = v37 & (unsigned int)v30;
      v33 = 72 * v32;
      WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)pRemoteEndpointTable + 9 * v32 + 2, &LockState);
      v36 = (char *)pRemoteEndpointTable;
    }
    while ( v37 != *((_DWORD *)pRemoteEndpointTable + 2) );
  }
  v38 = (unsigned int)v32;
  v39 = 0LL;
  v40 = 72 * v32;
  v41 = (_RTL_DYNAMIC_HASH_TABLE *)&v36[72 * v32 + 24];
  if ( !v30 )
    v30 = -1LL;
  NextEntryHashTable = RtlLookupEntryHashTable(v41, v30, &Context);
  if ( NextEntryHashTable )
  {
    while ( !(unsigned __int8)WfpAlepIsSameEndpoint(&NextEntryHashTable[-22], v187) )
    {
      NextEntryHashTable = RtlGetNextEntryHashTable(
                             (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v40 + 24),
                             &Context);
      if ( !NextEntryHashTable )
        goto LABEL_40;
    }
    v39 = v43;
  }
LABEL_40:
  if ( !LruCleanupDpcQueued
    && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)((char *)pRemoteEndpointTable + v40 + 80))
                    / 0x3E8) > (unsigned __int64)(unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
  {
    if ( (dword_1C01CFF38 & 0x2000) != 0 )
    {
      StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
      v45 = KeReadStateEvent(LowMemoryEvent);
      v46 = KeReadStateEvent(HighNonPagedPoolEvent);
      v47 = KeReadStateEvent(HighMemoryEvent);
      Template_qqqq(v48, (unsigned int)&DPC_CLEANUP, (unsigned int)&MICROSOFT_TCPIP_PROVIDER, v47, v46, v45, StateEvent);
    }
    LruCleanupDpcQueued = 1;
    KeInsertQueueDpc(&LruCleanupDpc, (PVOID)1, (PVOID)v38);
  }
  if ( v39 )
  {
    v172 = (volatile signed __int32 *)(v39 + 104);
    v49 = *(_BYTE *)(v39 + 109);
    while ( 1 )
    {
      v50 = *v172;
      if ( (*v172 & 2) != 0 || (v50 & 1) == 0 && (v49 || (v50 & 0xFFFFFFFC) == 0) )
        break;
      if ( v50 == _InterlockedCompareExchange(v172, *v172 & 3 ^ ((*v172 & 0xFFFFFFFC) + 4), *v172) )
      {
        if ( (*(_DWORD *)(v39 + 32) & 0x8000) == 0 )
          _InterlockedExchange64((volatile __int64 *)(v39 + 504), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
        if ( (*(_DWORD *)(v39 + 32) & 0x100000) == 0 && a11 )
          *(_BYTE *)(v39 + 454) = 1;
        v51 = (__int64)a14;
        *a14 = v39;
        goto LABEL_59;
      }
    }
  }
  v51 = (__int64)a14;
LABEL_59:
  v52 = (PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v40 + 16);
  if ( gWfpPerProContext )
  {
    v53 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    if ( **v53 == 4 )
      **v53 = 0;
  }
  NdisReleaseRWLock(*v52, &LockState);
  if ( !*(_QWORD *)v51 )
  {
    v56 = v173;
    if ( v161 && (*(_DWORD *)(v173 + 32) & 0x80u) == 0 )
      return 0;
    v57 = *(_DWORD *)(v173 + 32);
    if ( (v57 & 0x80u) == 0 || *(_DWORD *)v177 || (v57 & 0x4000) != 0 && (v57 & 0x8000) != 0 )
      return 0;
    v58 = a2;
    v59 = &v176;
    v60 = a11;
    v61 = v171;
    v192 = 0LL;
    v193 = 0;
    v194 = 0;
    v195 = 0;
    v172 = *(volatile signed __int32 **)v177;
    if ( a2 != 2 )
      v59 = (int *)&v191;
    v176 = 0;
    v175 = v59;
    v191 = 0;
    if ( a11 || (unsigned int)(*(_DWORD *)(v171 + 24) - 3) > 1 )
      goto LABEL_127;
    *(_QWORD *)v51 = 0LL;
    memset(v188, 0, sizeof(v188));
    if ( a8 )
    {
      LOBYTE(v62) = 1;
      WfpAleModifyFlagsAtomic(&v188[4], 0x1000000LL, v62);
    }
    v63 = *(__int64 **)(v61 + 16);
    v188[57] = v56;
    LOWORD(v188[5]) = a2;
    LODWORD(v188[3]) = v170;
    v64 = *v63;
    v65 = *(_QWORD *)(v61 + 8);
    v188[55] = v64;
    v188[2] = v59;
    WORD2(v188[56]) = 4;
    LOBYTE(v188[71]) = 0;
    v188[54] = *(_QWORD *)(v65 + 16);
    if ( a2 == 2 )
    {
      v66 = 4LL;
      LODWORD(v188[56]) = 4;
      if ( v170 != 1 )
      {
LABEL_79:
        *(_DWORD *)((char *)&v188[5] + 2) = a5;
        goto LABEL_80;
      }
    }
    else
    {
      v66 = 16LL;
      LODWORD(v188[56]) = 16;
      if ( a2 != 23 || v170 != 58 )
        goto LABEL_79;
    }
    LOWORD(v188[65]) = WORD2(v172);
    HIDWORD(v188[5]) = 0;
LABEL_80:
    v67 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v59, v66, 0LL);
    v68 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v188[5] + 4, 4LL, 0LL) ^ v67;
    v69 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v188[5] + 2, 2LL, 0LL) ^ v68;
    if ( LODWORD(v188[3]) == 58 )
    {
      if ( LOWORD(v188[5]) != 23
        || (unsigned __int8)(LOBYTE(v188[65]) + 123) <= 3u
        || (unsigned __int8)(LOBYTE(v188[65]) + 0x80) <= 1u )
      {
        goto LABEL_93;
      }
    }
    else
    {
      if ( LODWORD(v188[3]) != 1 )
        goto LABEL_93;
      if ( LOWORD(v188[5]) != 2 )
        goto LABEL_93;
      if ( LOBYTE(v188[65]) <= 0x12u )
      {
        v70 = 419585;
        if ( _bittest(&v70, LOBYTE(v188[65])) )
          goto LABEL_93;
      }
    }
    v71 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v188[65], 1LL, 0LL) ^ v69;
    v69 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v188[65] + 1, 1LL, 0LL) ^ v71;
LABEL_93:
    v72 = v69 ^ (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v188[57], 8LL, 0LL) | 0x80000000;
    v180 = v72;
    v73 = *((_DWORD *)pRemoteEndpointTable + 2);
    v74 = v73 & (unsigned int)v72;
    v75 = 72 * v74;
    v76 = KeGetCurrentIrql() == 2;
    NdisAcquireRWLockRead(*((PNDIS_RW_LOCK_EX *)pRemoteEndpointTable + 9 * v74 + 2), &v167, 0);
    if ( !v76 && gWfpPerProContext )
    {
      v77 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      v72 = v180;
      *(_QWORD *)(v77 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v77 = 4;
    }
    v78 = (char *)pRemoteEndpointTable;
    if ( v73 != *((_DWORD *)pRemoteEndpointTable + 2) )
    {
      do
      {
        WfpReleaseFastReadLock((PNDIS_RW_LOCK_EX *)&v78[v75 + 16], &v167);
        v79 = *((_DWORD *)pRemoteEndpointTable + 2);
        v74 = v79 & (unsigned int)v72;
        v75 = 72 * v74;
        WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)pRemoteEndpointTable + 9 * v74 + 2, &v167);
        v78 = (char *)pRemoteEndpointTable;
      }
      while ( v79 != *((_DWORD *)pRemoteEndpointTable + 2) );
    }
    v80 = (unsigned int)v74;
    v81 = 0LL;
    v82 = 72 * v74;
    v83 = (_RTL_DYNAMIC_HASH_TABLE *)&v78[72 * v74 + 24];
    if ( !v72 )
      v72 = -1LL;
    v84 = RtlLookupEntryHashTable(v83, v72, &v184);
    if ( v84 )
    {
      while ( !(unsigned __int8)WfpAlepIsSameEndpoint(&v84[-22], v188) )
      {
        v84 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v82 + 24), &v184);
        if ( !v84 )
          goto LABEL_105;
      }
      v81 = v85;
    }
LABEL_105:
    if ( !LruCleanupDpcQueued
      && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)((char *)pRemoteEndpointTable + v82 + 80))
                      / 0x3E8) > (unsigned __int64)(unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
    {
      if ( (dword_1C01CFF38 & 0x2000) != 0 )
      {
        v86 = KeReadStateEvent(LowNonPagedPoolEvent);
        v87 = KeReadStateEvent(LowMemoryEvent);
        v88 = KeReadStateEvent(HighNonPagedPoolEvent);
        v89 = KeReadStateEvent(HighMemoryEvent);
        Template_qqqq(v90, (unsigned int)&DPC_CLEANUP, (unsigned int)&MICROSOFT_TCPIP_PROVIDER, v89, v88, v87, v86);
      }
      LruCleanupDpcQueued = 1;
      KeInsertQueueDpc(&LruCleanupDpc, (PVOID)1, (PVOID)v80);
    }
    if ( v81 )
    {
      v162 = (volatile signed __int32 *)(v81 + 104);
      v91 = *(_BYTE *)(v81 + 109);
      while ( 1 )
      {
        v92 = *v162;
        if ( (*v162 & 2) != 0 || (v92 & 1) == 0 && (v91 || (v92 & 0xFFFFFFFC) == 0) )
          break;
        if ( v92 == _InterlockedCompareExchange(v162, *v162 & 3 ^ ((*v162 & 0xFFFFFFFC) + 4), *v162) )
        {
          if ( (*(_DWORD *)(v81 + 32) & 0x8000) == 0 )
            _InterlockedExchange64((volatile __int64 *)(v81 + 504), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
          v51 = (__int64)a14;
          *a14 = v81;
          goto LABEL_121;
        }
      }
    }
    v51 = (__int64)a14;
LABEL_121:
    v93 = (PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v82 + 16);
    if ( gWfpPerProContext )
    {
      v94 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v94 == 4 )
        **v94 = 0;
    }
    NdisReleaseRWLock(*v93, &v167);
    if ( *(_QWORD *)v51 )
      return 1;
    v59 = v175;
    v58 = a2;
    v61 = v171;
    v60 = a11;
    v56 = v173;
LABEL_127:
    if ( v161 )
    {
      v124 = a11;
      goto LABEL_199;
    }
    *(_QWORD *)v51 = 0LL;
    memset(v189, 0, sizeof(v189));
    if ( a8 )
    {
      LOBYTE(v95) = 1;
      WfpAleModifyFlagsAtomic(&v189[4], 0x1000000LL, v95);
    }
    v96 = *(__int64 **)(v61 + 16);
    v189[57] = v56;
    LOWORD(v189[5]) = v58;
    LODWORD(v189[3]) = v170;
    v97 = *v96;
    v98 = *(_QWORD *)(v61 + 8);
    v189[55] = v97;
    v189[2] = v59;
    WORD2(v189[56]) = 2;
    LOBYTE(v189[71]) = v60;
    v189[54] = *(_QWORD *)(v98 + 16);
    if ( v58 == 2 )
    {
      v99 = 4LL;
      LODWORD(v189[56]) = 4;
      if ( v170 != 1 )
      {
LABEL_132:
        *(_DWORD *)((char *)&v189[5] + 2) = a5;
        goto LABEL_133;
      }
    }
    else
    {
      v99 = 16LL;
      LODWORD(v189[56]) = 16;
      if ( v58 != 23 || v170 != 58 )
        goto LABEL_132;
    }
    LOWORD(v189[65]) = WORD2(v172);
    HIDWORD(v189[5]) = 0;
LABEL_133:
    v100 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v59, v99, 0LL);
    v101 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v189[5] + 4, 4LL, 0LL) ^ v100;
    v102 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v189[5] + 2, 2LL, 0LL) ^ v101;
    if ( LODWORD(v189[3]) == 58 )
    {
      if ( LOWORD(v189[5]) == 23
        && (unsigned __int8)(LOBYTE(v189[65]) + 123) > 3u
        && (unsigned __int8)(LOBYTE(v189[65]) + 0x80) > 1u )
      {
LABEL_145:
        v104 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v189[65], 1LL, 0LL) ^ v102;
        v102 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v189[65] + 1, 1LL, 0LL) ^ v104;
      }
    }
    else if ( LODWORD(v189[3]) == 1 && LOWORD(v189[5]) == 2 )
    {
      if ( LOBYTE(v189[65]) > 0x12u )
        goto LABEL_145;
      v103 = 419585;
      if ( !_bittest(&v103, LOBYTE(v189[65])) )
        goto LABEL_145;
    }
    v105 = v102 ^ (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v189[57], 8LL, 0LL) | 0x80000000;
    v181 = v105;
    v106 = *((_DWORD *)pRemoteEndpointTable + 2);
    v107 = v106 & (unsigned int)v105;
    v108 = 72 * v107;
    v109 = KeGetCurrentIrql() == 2;
    NdisAcquireRWLockRead(*((PNDIS_RW_LOCK_EX *)pRemoteEndpointTable + 9 * v107 + 2), &v168, 0);
    if ( !v109 && gWfpPerProContext )
    {
      v110 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      v105 = v181;
      *(_QWORD *)(v110 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v110 = 4;
    }
    v111 = (char *)pRemoteEndpointTable;
    if ( v106 != *((_DWORD *)pRemoteEndpointTable + 2) )
    {
      do
      {
        WfpReleaseFastReadLock((PNDIS_RW_LOCK_EX *)&v111[v108 + 16], &v168);
        v112 = *((_DWORD *)pRemoteEndpointTable + 2);
        v107 = v112 & (unsigned int)v105;
        v108 = 72 * v107;
        WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)pRemoteEndpointTable + 9 * v107 + 2, &v168);
        v111 = (char *)pRemoteEndpointTable;
      }
      while ( v112 != *((_DWORD *)pRemoteEndpointTable + 2) );
    }
    v113 = 72 * v107;
    v114 = 0LL;
    if ( !v105 )
      v105 = -1LL;
    v115 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v111[72 * v107 + 24], v105, &v185);
    if ( v115 )
    {
      while ( !(unsigned __int8)WfpAlepIsSameEndpoint(&v115[-22], v189) )
      {
        v115 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v113 + 24), &v185);
        if ( !v115 )
          goto LABEL_158;
      }
      v114 = v116;
    }
LABEL_158:
    if ( !LruCleanupDpcQueued
      && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)((char *)pRemoteEndpointTable + v113 + 80))
                      / 0x3E8) > (unsigned __int64)(unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
    {
      WfpLruCleanupDpc(1LL, (unsigned int)v107);
    }
    if ( v114 )
    {
      v175 = (int *)(v114 + 104);
      v163 = (volatile signed __int32 *)(v114 + 104);
      v117 = *(_BYTE *)(v114 + 109);
      while ( 1 )
      {
        v118 = *v163;
        if ( (*v163 & 2) != 0 || (v118 & 1) == 0 && (v117 || (v118 & 0xFFFFFFFC) == 0) )
          break;
        if ( v118 == _InterlockedCompareExchange(v163, *v163 & 3 ^ ((*v163 & 0xFFFFFFFC) + 4), *v163) )
        {
          v119 = a11;
          if ( (*(_DWORD *)(v114 + 32) & 0x8000) == 0 && a11 )
          {
            v119 = a11;
            _InterlockedExchange64((volatile __int64 *)(v114 + 504), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
          }
          if ( (*(_DWORD *)(v114 + 32) & 0x100000) == 0 && v119 )
            *(_BYTE *)(v114 + 454) = 1;
          v51 = (__int64)a14;
          *a14 = v114;
          goto LABEL_176;
        }
      }
    }
    v51 = (__int64)a14;
LABEL_176:
    v120 = (PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v113 + 16);
    if ( gWfpPerProContext )
    {
      v121 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v121 == 4 )
        **v121 = 0;
    }
    NdisReleaseRWLock(*v120, &v168);
    v123 = *(_QWORD *)v51;
    v124 = a11;
    if ( *(_QWORD *)v51 )
    {
      if ( a11 || (*(_BYTE *)(v123 + 452) & 8) != 0 )
        return 1;
      v125 = v171;
      v126 = a12;
      v127 = (char *)v178;
      v128 = **(char ***)(v171 + 16);
      if ( a12 <= 8 )
      {
LABEL_185:
        if ( !(_DWORD)v126 )
          return 1;
        v122 = 8LL;
        LOBYTE(v122) = 8 - v126;
        v126 = (unsigned __int8)*v127;
        LOBYTE(v126) = (unsigned __int8)v126 >> v122;
        if ( (_BYTE)v126 == (unsigned __int8)*v128 >> v122 )
          return 1;
      }
      else
      {
        while ( 1 )
        {
          v129 = *v127++;
          v130 = *v128++;
          if ( v129 != v130 )
            break;
          v126 = (unsigned int)(v126 - 8);
          if ( (unsigned int)v126 <= 8 )
            goto LABEL_185;
        }
      }
      if ( a7 == 17152 )
      {
        if ( a5 != 17408 || v58 != 2 )
          goto LABEL_197;
        v131 = **(_DWORD **)(v123 + 440) == 0;
      }
      else
      {
        if ( a7 != 8962 )
          goto LABEL_197;
        if ( a5 != 8706 )
          goto LABEL_197;
        if ( v58 != 23 )
          goto LABEL_197;
        v132 = *(_BYTE **)(v123 + 440);
        if ( *v132 != 0xFE )
          goto LABEL_197;
        v131 = (v132[1] & 0xC0) == 0x80;
      }
      if ( !v131 )
      {
LABEL_197:
        WfpAleDecrementWaitRef(v123 + 104, v126, v122, v128);
        *(_QWORD *)v51 = 0LL;
LABEL_200:
        v133 = v173;
        if ( *(_DWORD *)(v125 + 24) != 1 || (*(_DWORD *)(v173 + 36) & 0x40000) == 0 )
          goto LABEL_257;
        *(_QWORD *)v51 = 0LL;
        memset(v190, 0, sizeof(v190));
        if ( a8 )
        {
          LOBYTE(v134) = 1;
          WfpAleModifyFlagsAtomic(&v190[4], 0x1000000LL, v134);
        }
        v190[57] = v133;
        LOWORD(v190[5]) = v58;
        v135 = *(__int64 **)(v171 + 16);
        LODWORD(v190[3]) = v170;
        v136 = *v135;
        v137 = *(_QWORD *)(v171 + 8);
        v190[55] = v136;
        v190[2] = v59;
        WORD2(v190[56]) = 513;
        LOBYTE(v190[71]) = v124;
        v190[54] = *(_QWORD *)(v137 + 16);
        if ( v58 == 2 )
        {
          v138 = 4;
          LODWORD(v190[56]) = 4;
          if ( v170 != 1 )
          {
LABEL_206:
            *(_DWORD *)((char *)&v190[5] + 2) = a5;
            goto LABEL_207;
          }
        }
        else
        {
          v138 = 16;
          LODWORD(v190[56]) = 16;
          if ( v58 != 23 || v170 != 58 )
            goto LABEL_206;
        }
        HIDWORD(v190[5]) = *(_DWORD *)v177;
        LOWORD(v190[65]) = *(_WORD *)(v177 + 4);
LABEL_207:
        v139 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v59, v138, 0LL);
        v140 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v190[5] + 4, 4LL, 0LL) ^ v139;
        v141 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v190[5] + 2, 2LL, 0LL) ^ v140;
        if ( LODWORD(v190[3]) == 58 )
        {
          if ( LOWORD(v190[5]) != 23
            || (unsigned __int8)(LOBYTE(v190[65]) + 123) <= 3u
            || (unsigned __int8)(LOBYTE(v190[65]) + 0x80) <= 1u )
          {
            goto LABEL_220;
          }
        }
        else
        {
          if ( LODWORD(v190[3]) != 1 )
            goto LABEL_220;
          if ( LOWORD(v190[5]) != 2 )
            goto LABEL_220;
          if ( LOBYTE(v190[65]) <= 0x12u )
          {
            v142 = 419585;
            if ( _bittest(&v142, LOBYTE(v190[65])) )
              goto LABEL_220;
          }
        }
        v143 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v190[65], 1LL, 0LL) ^ v141;
        v141 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v190[65] + 1, 1LL, 0LL) ^ v143;
LABEL_220:
        v144 = v141 ^ (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v190[57], 8LL, 0LL) | 0x80000000;
        v182 = v144;
        v145 = *((_DWORD *)pRemoteEndpointTable + 2);
        v146 = v145 & (unsigned int)v144;
        v147 = 72 * v146;
        v148 = KeGetCurrentIrql() == 2;
        NdisAcquireRWLockRead(*((PNDIS_RW_LOCK_EX *)pRemoteEndpointTable + 9 * v146 + 2), &v169, 0);
        if ( !v148 && gWfpPerProContext )
        {
          v149 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
          v144 = v182;
          *(_QWORD *)(v149 + 8) = MEMORY[0xFFFFF78000000008];
          *(_DWORD *)v149 = 4;
        }
        v150 = (char *)pRemoteEndpointTable;
        if ( v145 != *((_DWORD *)pRemoteEndpointTable + 2) )
        {
          do
          {
            WfpReleaseFastReadLock((PNDIS_RW_LOCK_EX *)&v150[v147 + 16], &v169);
            v151 = *((_DWORD *)pRemoteEndpointTable + 2);
            v146 = (unsigned int)v144 & v151;
            v147 = 72 * v146;
            WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)pRemoteEndpointTable + 9 * v146 + 2, &v169);
            v150 = (char *)pRemoteEndpointTable;
          }
          while ( v151 != *((_DWORD *)pRemoteEndpointTable + 2) );
        }
        v152 = 72 * v146;
        v153 = 0LL;
        if ( !v144 )
          v144 = -1LL;
        v154 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v150[72 * v146 + 24], v144, &v186);
        if ( v154 )
        {
          while ( !(unsigned __int8)WfpAlepIsSameEndpoint(&v154[-22], v190) )
          {
            v154 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v152 + 24), &v186);
            if ( !v154 )
              goto LABEL_232;
          }
          v153 = v155;
        }
LABEL_232:
        if ( !LruCleanupDpcQueued
          && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL
                           - *(_QWORD *)((char *)pRemoteEndpointTable + v152 + 80))
                          / 0x3E8) > (unsigned __int64)(unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
        {
          WfpLruCleanupDpc(1LL, (unsigned int)v146);
        }
        if ( v153 )
        {
          v175 = (int *)(v153 + 104);
          v164 = (volatile signed __int32 *)(v153 + 104);
          v156 = *(_BYTE *)(v153 + 109);
          while ( 1 )
          {
            v157 = *v164;
            if ( (*v164 & 2) != 0 || (v157 & 1) == 0 && (v156 || (v157 & 0xFFFFFFFC) == 0) )
              break;
            if ( v157 == _InterlockedCompareExchange(v164, *v164 & 3 ^ ((*v164 & 0xFFFFFFFC) + 4), *v164) )
            {
              if ( (*(_DWORD *)(v153 + 32) & 0x8000) == 0 )
                _InterlockedExchange64((volatile __int64 *)(v153 + 504), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
              if ( (*(_DWORD *)(v153 + 32) & 0x100000) == 0 && a11 )
                *(_BYTE *)(v153 + 454) = 1;
              v51 = (__int64)a14;
              *a14 = v153;
              goto LABEL_249;
            }
          }
        }
        v51 = (__int64)a14;
LABEL_249:
        v158 = (PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v152 + 16);
        if ( gWfpPerProContext )
        {
          v159 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          if ( *v159 == 4 )
            *v159 = 0;
        }
        NdisReleaseRWLock(*v158, &v169);
        if ( *(_QWORD *)v51 )
        {
          v54 = 1;
          if ( (*(_DWORD *)(*(_QWORD *)v51 + 32LL) & 0xC000) != 0xC000 )
            return v54;
          v55 = v174;
          if ( !v174 )
            return v54;
          v125 = v171;
          LOWORD(v133) = v173;
          *v174 = 1;
LABEL_258:
          v54 = 0;
          if ( *(_DWORD *)(v125 + 24) != 1 )
            return v54;
          LOWORD(v160) = a5;
          if ( WfpAleFindRemoteEndpoint(v133, v58, v170, (struct _LOCK_STATE_EX *)v125, v160, (char)v59, a7, a8, v177) )
            return v54;
          if ( !*(_QWORD *)v51 )
            return v54;
          v54 = 1;
          if ( (*(_DWORD *)(*(_QWORD *)v51 + 32LL) & 0xC000) != 0xC000 )
            return v54;
          goto LABEL_262;
        }
        v125 = v171;
        LOWORD(v133) = v173;
LABEL_257:
        v55 = v174;
        goto LABEL_258;
      }
      return 1;
    }
LABEL_199:
    v125 = v171;
    goto LABEL_200;
  }
  v54 = 1;
  if ( (*(_DWORD *)(*(_QWORD *)v51 + 32LL) & 0xC000) != 0xC000 )
    return v54;
  v55 = v174;
LABEL_262:
  if ( v55 )
  {
    *v55 = 1;
    return 0;
  }
  return v54;
}
