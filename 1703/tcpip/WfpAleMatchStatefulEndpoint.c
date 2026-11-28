/*
 * XREFs of WfpAleMatchStatefulEndpoint @ 0x1C00158D0
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0014310 (WfpProcessInTransportStackIndication.c)
 *     ProcessALEForTransportPacket @ 0x1C0016CB0 (ProcessALEForTransportPacket.c)
 *     WfpGetConnectionContext @ 0x1C013ADBC (WfpGetConnectionContext.c)
 *     ProcessNDRecvControlIcmp @ 0x1C013B91C (ProcessNDRecvControlIcmp.c)
 * Callees:
 *     WfpAlepIsSameEndpoint @ 0x1C0014110 (WfpAlepIsSameEndpoint.c)
 *     WfpAleDecrementWaitRef @ 0x1C003E4CC (WfpAleDecrementWaitRef.c)
 *     WfpReleaseFastWriteLock @ 0x1C0077ED0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0077F2C (WfpAcquireFastReadLock.c)
 *     WfpAleFindRemoteEndpoint @ 0x1C007A820 (WfpAleFindRemoteEndpoint.c)
 *     WfpLruCleanupDpc @ 0x1C007ACC0 (WfpLruCleanupDpc.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     Template_qqqq @ 0x1C0132BCC (Template_qqqq.c)
 */

char __fastcall WfpAleMatchStatefulEndpoint(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        unsigned __int16 a5,
        __int64 a6,
        __int16 a7,
        __int64 *a8,
        int a9,
        char a10,
        unsigned int a11,
        _BYTE *a12,
        __int64 *a13)
{
  __int64 *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // r8
  int v21; // ebx
  int v22; // ebx
  int v23; // eax
  int v24; // edx
  int v25; // ebx
  ULONG_PTR v26; // rdi
  int v27; // ebx
  __int64 v28; // rsi
  __int64 v29; // r15
  bool v30; // r14
  char *v31; // rcx
  unsigned __int64 v32; // r14
  __int64 v33; // r15
  __int64 v34; // r13
  _RTL_DYNAMIC_HASH_TABLE *v35; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  PNDIS_RW_LOCK_EX *v37; // rbx
  _DWORD **v38; // rax
  volatile signed __int32 *v39; // r14
  int v40; // eax
  unsigned __int16 v41; // r15
  int *v42; // rbx
  char v43; // si
  __int64 v44; // r13
  __int64 *v45; // rax
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // r8
  int v49; // ebx
  int v50; // ebx
  int v51; // ebx
  ULONG_PTR v52; // rdi
  int v53; // r15d
  __int64 v54; // rsi
  bool v55; // bl
  char *v56; // rcx
  __int64 v57; // r15
  __int64 v58; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v59; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v60; // rax
  __int64 v61; // r11
  char v62; // r9
  volatile signed __int32 v63; // edx
  PNDIS_RW_LOCK_EX *v64; // rbx
  _DWORD **v65; // rax
  char v66; // bl
  __int64 *v68; // rax
  __int64 v69; // rcx
  __int64 v70; // rax
  unsigned int v71; // r10d
  int v72; // ebx
  int v73; // ebx
  int v74; // ebx
  ULONG_PTR v75; // rdi
  int v76; // ebx
  __int64 v77; // r15
  char *v78; // rdx
  __int64 v79; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v80; // rax
  __int64 v81; // rdi
  __int64 v82; // r11
  char v83; // r9
  volatile signed __int32 v84; // edx
  PNDIS_RW_LOCK_EX *v85; // rbx
  _DWORD *v86; // rcx
  __int64 *v87; // rax
  __int64 v88; // rcx
  __int64 v89; // rax
  __int64 v90; // r8
  int v91; // ebx
  int v92; // ebx
  int v93; // ebx
  ULONG_PTR v94; // rdi
  bool v95; // bl
  char *v96; // rdx
  __int64 v97; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v98; // rax
  PNDIS_RW_LOCK_EX *v99; // rbx
  _DWORD **v100; // rax
  __int64 v101; // r9
  unsigned int v102; // edx
  char *v103; // r11
  char *v104; // r10
  _BYTE *v105; // rdi
  __int64 v106; // r11
  __int64 v107; // r11
  char v108; // r9
  volatile signed __int32 v109; // edx
  char v110; // r9
  volatile signed __int32 v111; // edx
  int v112; // ebx
  int v113; // ebx
  char v114; // cl
  char v115; // al
  __int64 v116; // rcx
  int v117; // ebx
  char StateEvent; // si
  char v119; // di
  char v120; // bl
  LONG v121; // eax
  int v122; // ecx
  int v123; // ecx
  int v124; // ebx
  __int64 v125; // rcx
  __int64 v126; // r15
  int v127; // ebx
  char v128; // si
  char v129; // di
  char v130; // bl
  LONG v131; // eax
  int v132; // ecx
  int v133; // ecx
  __int64 v134; // rcx
  __int64 v135; // r14
  int v136; // ebx
  _BYTE *v137; // rax
  int v138; // ecx
  int v139; // ebx
  __int64 v140; // rcx
  __int64 v141; // r14
  int v142; // ebx
  struct _LOCK_STATE_EX *v143; // [rsp+20h] [rbp-E0h]
  bool v144; // [rsp+60h] [rbp-A0h]
  bool v145; // [rsp+60h] [rbp-A0h]
  __int64 v146; // [rsp+68h] [rbp-98h]
  int v147; // [rsp+68h] [rbp-98h]
  __int64 v148; // [rsp+68h] [rbp-98h]
  volatile signed __int32 *v149; // [rsp+68h] [rbp-98h]
  volatile signed __int32 *v150; // [rsp+68h] [rbp-98h]
  __int64 v153; // [rsp+78h] [rbp-88h]
  volatile signed __int32 *v154; // [rsp+78h] [rbp-88h]
  unsigned int v155; // [rsp+78h] [rbp-88h]
  unsigned __int64 SystemArgument2; // [rsp+80h] [rbp-80h]
  __int64 SystemArgument2a; // [rsp+80h] [rbp-80h]
  struct _LOCK_STATE_EX LockState; // [rsp+88h] [rbp-78h] BYREF
  struct _LOCK_STATE_EX v159; // [rsp+8Ch] [rbp-74h] BYREF
  struct _LOCK_STATE_EX v160; // [rsp+90h] [rbp-70h] BYREF
  struct _LOCK_STATE_EX v161; // [rsp+94h] [rbp-6Ch] BYREF
  int v162; // [rsp+98h] [rbp-68h]
  volatile signed __int32 *v163; // [rsp+A0h] [rbp-60h]
  _BYTE *v164; // [rsp+A8h] [rbp-58h]
  int *v165; // [rsp+B0h] [rbp-50h]
  __int64 v166; // [rsp+B8h] [rbp-48h]
  __int64 *v167; // [rsp+C0h] [rbp-40h]
  int v168; // [rsp+C8h] [rbp-38h] BYREF
  ULONG_PTR v169; // [rsp+D0h] [rbp-30h]
  ULONG_PTR v170; // [rsp+D8h] [rbp-28h]
  ULONG_PTR v171; // [rsp+E0h] [rbp-20h]
  ULONG_PTR v172; // [rsp+E8h] [rbp-18h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+F0h] [rbp-10h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v174; // [rsp+108h] [rbp+8h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v175; // [rsp+120h] [rbp+20h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v176; // [rsp+138h] [rbp+38h] BYREF
  _QWORD v177[79]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v178[79]; // [rsp+3C8h] [rbp+2C8h] BYREF
  _QWORD v179[79]; // [rsp+640h] [rbp+540h] BYREF
  _QWORD v180[79]; // [rsp+8B8h] [rbp+7B8h] BYREF
  _QWORD v181[2]; // [rsp+B30h] [rbp+A30h] BYREF

  v167 = a8;
  v162 = a3;
  v163 = (volatile signed __int32 *)a1;
  v166 = a6;
  v164 = a12;
  if ( a12 )
    *a12 = 0;
  if ( a13 )
  {
    if ( (*(_DWORD *)(a1 + 32) & 0xC0) == 0 && (*(_DWORD *)(a1 + 32) & 0xC000) != 0xC000 )
      return 0;
    v144 = a10 && a9 == 1;
    *a13 = 0LL;
    memset(v177, 0, sizeof(v177));
    v17 = *(__int64 **)(a4 + 16);
    v177[63] = a1;
    LOWORD(v177[5]) = a2;
    LODWORD(v177[3]) = a3;
    v18 = *v17;
    v19 = *(_QWORD *)(a4 + 8);
    v177[61] = v18;
    v177[2] = a6;
    WORD2(v177[62]) = 1;
    LOBYTE(v177[77]) = a10;
    v177[60] = *(_QWORD *)(v19 + 16);
    if ( a2 == 2 )
    {
      v20 = 4LL;
      LODWORD(v177[62]) = 4;
      if ( a3 != 1 )
      {
LABEL_9:
        WORD1(v177[5]) = a5;
        WORD2(v177[5]) = a7;
        goto LABEL_10;
      }
    }
    else
    {
      v20 = 16LL;
      LODWORD(v177[62]) = 16;
      if ( a3 != 58 || a2 != 23 )
        goto LABEL_9;
    }
    HIDWORD(v177[5]) = *(_DWORD *)v167;
    LOWORD(v177[71]) = *((_WORD *)v167 + 2);
LABEL_10:
    v21 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, a6, v20, 0LL);
    v22 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v177[5] + 4, 4LL, 0LL) ^ v21;
    v23 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v177[5] + 2, 2LL, 0LL);
    v24 = 419585;
    v25 = v23 ^ v22;
    if ( LODWORD(v177[3]) == 58 )
    {
      if ( LOWORD(v177[5]) == 23
        && (unsigned __int8)(LOBYTE(v177[71]) + 123) > 3u
        && (unsigned __int8)(LOBYTE(v177[71]) + 0x80) > 1u )
      {
        goto LABEL_175;
      }
    }
    else if ( LODWORD(v177[3]) == 1
           && LOWORD(v177[5]) == 2
           && (LOBYTE(v177[71]) > 0x12u || !_bittest(&v24, LOBYTE(v177[71]))) )
    {
LABEL_175:
      v112 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v177[71], 1LL, 0LL) ^ v25;
      v25 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v177[71] + 1, 1LL, 0LL) ^ v112;
    }
    v26 = v25 ^ (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v177[63], 8LL, 0LL) | 0x80000000;
    v169 = v26;
    v27 = *((_DWORD *)pRemoteEndpointTable + 2);
    v28 = (unsigned int)v26 & v27;
    v29 = 72 * v28;
    v30 = KeGetCurrentIrql() == 2;
    NdisAcquireRWLockRead(*((PNDIS_RW_LOCK_EX *)pRemoteEndpointTable + 9 * v28 + 2), &LockState, 0);
    if ( !v30 && gWfpPerProContext )
    {
      v116 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      v26 = v169;
      *(_QWORD *)(v116 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v116 = 4;
    }
    v31 = (char *)pRemoteEndpointTable;
    if ( v27 != *((_DWORD *)pRemoteEndpointTable + 2) )
    {
      do
      {
        WfpReleaseFastWriteLock(&v31[v29 + 16], &LockState);
        v117 = *((_DWORD *)pRemoteEndpointTable + 2);
        v28 = (unsigned int)v26 & v117;
        v29 = 72 * v28;
        WfpAcquireFastReadLock((char *)pRemoteEndpointTable + 72 * v28 + 16, &LockState);
        v31 = (char *)pRemoteEndpointTable;
      }
      while ( v117 != *((_DWORD *)pRemoteEndpointTable + 2) );
    }
    v32 = (unsigned int)v28;
    v33 = 72 * v28;
    v34 = 0LL;
    v35 = (_RTL_DYNAMIC_HASH_TABLE *)&v31[72 * v28 + 24];
    if ( !v26 )
      v26 = -1LL;
    NextEntryHashTable = RtlLookupEntryHashTable(v35, v26, &Context);
    if ( NextEntryHashTable )
    {
      while ( !WfpAlepIsSameEndpoint((__int64)&NextEntryHashTable[-24], (__int64)v177) )
      {
        NextEntryHashTable = RtlGetNextEntryHashTable(
                               (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v33 + 24),
                               &Context);
        if ( !NextEntryHashTable )
          goto LABEL_17;
      }
      v34 = v106;
    }
LABEL_17:
    if ( !LruCleanupDpcQueued
      && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)((char *)pRemoteEndpointTable + v33 + 80))
                      / 0x3E8) > (unsigned __int64)(unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
    {
      if ( (dword_1C01E4FD8 & 0x2000) != 0 )
      {
        StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
        v119 = KeReadStateEvent(LowMemoryEvent);
        v120 = KeReadStateEvent(HighNonPagedPoolEvent);
        v121 = KeReadStateEvent(HighMemoryEvent);
        Template_qqqq(
          v122,
          (unsigned int)&DPC_CLEANUP,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          v121,
          v120,
          v119,
          StateEvent);
      }
      LruCleanupDpcQueued = 1;
      KeInsertQueueDpc(&LruCleanupDpc, (PVOID)1, (PVOID)v32);
    }
    if ( v34 )
    {
      v165 = (int *)(v34 + 104);
      v149 = (volatile signed __int32 *)(v34 + 104);
      v108 = *(_BYTE *)(v34 + 109);
      while ( 1 )
      {
        v109 = *v149;
        if ( (*v149 & 2) != 0 || (v109 & 1) == 0 && (v108 || (v109 & 0xFFFFFFFC) == 0) )
          break;
        if ( v109 == _InterlockedCompareExchange(v149, *v149 & 3 ^ ((*v149 & 0xFFFFFFFC) + 4), *v149) )
        {
          if ( (*(_DWORD *)(v34 + 32) & 0x8000) == 0 )
            _InterlockedExchange64((volatile __int64 *)(v34 + 552), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
          if ( (*(_DWORD *)(v34 + 32) & 0x100000) == 0 && a10 )
            *(_BYTE *)(v34 + 502) = 1;
          *a13 = v34;
          break;
        }
      }
    }
    v37 = (PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v33 + 16);
    if ( gWfpPerProContext )
    {
      v38 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v38 == 4 )
        **v38 = 0;
    }
    NdisReleaseRWLock(*v37, &LockState);
    if ( *a13 )
    {
      v66 = 1;
      if ( (*(_DWORD *)(*a13 + 32) & 0xC000) != 0xC000 )
        return v66;
      v105 = v164;
      if ( !v164 )
        return v66;
LABEL_273:
      *v105 = 1;
      return 0;
    }
    v39 = v163;
    if ( v144 && (*((_DWORD *)v163 + 8) & 0x80u) == 0 )
      return 0;
    v40 = *((_DWORD *)v163 + 8);
    if ( (v40 & 0x80u) == 0 || *(_DWORD *)v167 || (v40 & 0x4000) != 0 && (v40 & 0x8000) != 0 )
      return 0;
    v41 = a2;
    v42 = &v168;
    v43 = a10;
    v44 = a4;
    v181[0] = 0LL;
    v181[1] = 0LL;
    v146 = *v167;
    if ( a2 != 2 )
      v42 = (int *)v181;
    v168 = 0;
    v165 = v42;
    if ( a10 || (unsigned int)(*(_DWORD *)(a4 + 24) - 3) > 1 )
    {
LABEL_66:
      if ( v144 )
        goto LABEL_67;
      *a13 = 0LL;
      memset(v179, 0, sizeof(v179));
      v87 = *(__int64 **)(v44 + 16);
      v179[63] = v39;
      LOWORD(v179[5]) = v41;
      LODWORD(v179[3]) = v162;
      v88 = *v87;
      v89 = *(_QWORD *)(v44 + 8);
      v179[61] = v88;
      v179[2] = v42;
      WORD2(v179[62]) = 2;
      LOBYTE(v179[77]) = v43;
      v179[60] = *(_QWORD *)(v89 + 16);
      if ( v41 == 2 )
      {
        v90 = 4LL;
        LODWORD(v179[62]) = 4;
        if ( v162 != 1 )
        {
LABEL_108:
          *(_DWORD *)((char *)&v179[5] + 2) = a5;
          goto LABEL_109;
        }
      }
      else
      {
        v90 = 16LL;
        LODWORD(v179[62]) = 16;
        if ( v162 != 58 || v41 != 23 )
          goto LABEL_108;
      }
      LOWORD(v179[71]) = WORD2(v146);
      HIDWORD(v179[5]) = 0;
LABEL_109:
      v91 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v42, v90, 0LL);
      v92 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v179[5] + 4, 4LL, 0LL) ^ v91;
      v93 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v179[5] + 2, 2LL, 0LL) ^ v92;
      if ( LODWORD(v179[3]) == 58 )
      {
        if ( LOWORD(v179[5]) == 23
          && (unsigned __int8)(LOBYTE(v179[71]) + 123) > 3u
          && (unsigned __int8)(LOBYTE(v179[71]) + 0x80) > 1u )
        {
          goto LABEL_189;
        }
      }
      else if ( LODWORD(v179[3]) == 1 && LOWORD(v179[5]) == 2 )
      {
        if ( LOBYTE(v179[71]) > 0x12u || (v133 = 419585, !_bittest(&v133, LOBYTE(v179[71]))) )
        {
LABEL_189:
          v113 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v179[71], 1LL, 0LL) ^ v93;
          v93 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v179[71] + 1, 1LL, 0LL) ^ v113;
        }
      }
      v94 = v93 ^ (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v179[63], 8LL, 0LL) | 0x80000000;
      v171 = v94;
      v147 = *((_DWORD *)pRemoteEndpointTable + 2);
      v155 = v94 & v147;
      SystemArgument2a = 72LL * ((unsigned int)v94 & v147);
      v95 = KeGetCurrentIrql() == 2;
      NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + SystemArgument2a + 16), &v160, 0);
      if ( !v95 && gWfpPerProContext )
      {
        v134 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        v94 = v171;
        *(_QWORD *)(v134 + 8) = MEMORY[0xFFFFF78000000008];
        *(_DWORD *)v134 = 4;
      }
      v96 = (char *)pRemoteEndpointTable;
      if ( v147 != *((_DWORD *)pRemoteEndpointTable + 2) )
      {
        v135 = SystemArgument2a;
        do
        {
          WfpReleaseFastWriteLock(&v96[v135 + 16], &v160);
          v136 = *((_DWORD *)pRemoteEndpointTable + 2);
          v155 = v94 & v136;
          v135 = 72LL * ((unsigned int)v94 & v136);
          WfpAcquireFastReadLock((char *)pRemoteEndpointTable + v135 + 16, &v160);
          v96 = (char *)pRemoteEndpointTable;
        }
        while ( v136 != *((_DWORD *)pRemoteEndpointTable + 2) );
        v39 = v163;
      }
      v97 = 0LL;
      v148 = 72LL * v155;
      if ( !v94 )
        v94 = -1LL;
      v98 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v96[72 * v155 + 24], v94, &v175);
      if ( v98 )
      {
        while ( !WfpAlepIsSameEndpoint((__int64)&v98[-24], (__int64)v179) )
        {
          v98 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v148 + 24), &v175);
          if ( !v98 )
            goto LABEL_116;
        }
        v97 = v107;
      }
LABEL_116:
      if ( !LruCleanupDpcQueued
        && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)((char *)pRemoteEndpointTable + v148 + 80))
                        / 0x3E8) > (unsigned __int64)(unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
      {
        WfpLruCleanupDpc(1LL, v155);
      }
      if ( v97 )
      {
        v150 = (volatile signed __int32 *)(v97 + 104);
        v110 = *(_BYTE *)(v97 + 109);
        while ( 1 )
        {
          v111 = *v150;
          if ( (*v150 & 2) != 0 || (v111 & 1) == 0 && (v110 || (v111 & 0xFFFFFFFC) == 0) )
            break;
          if ( v111 == _InterlockedCompareExchange(v150, *v150 & 3 ^ ((*v150 & 0xFFFFFFFC) + 4), *v150) )
          {
            if ( (*(_DWORD *)(v97 + 32) & 0x8000) == 0 && v43 )
              _InterlockedExchange64((volatile __int64 *)(v97 + 552), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
            if ( (*(_DWORD *)(v97 + 32) & 0x100000) == 0 && v43 )
              *(_BYTE *)(v97 + 502) = 1;
            *a13 = v97;
            break;
          }
        }
      }
      v99 = (PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + 72 * v155 + 16);
      if ( gWfpPerProContext )
      {
        v100 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( **v100 == 4 )
          **v100 = 0;
      }
      NdisReleaseRWLock(*v99, &v160);
      v101 = *a13;
      if ( !*a13 )
      {
LABEL_67:
        if ( *(_DWORD *)(v44 + 24) != 1 || (v39[9] & 0x40000) == 0 )
          goto LABEL_140;
        *a13 = 0LL;
        memset(v180, 0, sizeof(v180));
        v68 = *(__int64 **)(v44 + 16);
        v180[63] = v39;
        LOWORD(v180[5]) = v41;
        LODWORD(v180[3]) = v162;
        v69 = *v68;
        v70 = *(_QWORD *)(v44 + 8);
        v180[61] = v69;
        v180[2] = v165;
        WORD2(v180[62]) = 513;
        LOBYTE(v180[77]) = v43;
        v180[60] = *(_QWORD *)(v70 + 16);
        if ( v41 == 2 )
        {
          v71 = 4;
          LODWORD(v180[62]) = 4;
          if ( v162 != 1 )
          {
LABEL_71:
            *(_DWORD *)((char *)&v180[5] + 2) = a5;
            goto LABEL_72;
          }
        }
        else
        {
          v71 = 16;
          LODWORD(v180[62]) = 16;
          if ( v41 != 23 || v162 != 58 )
            goto LABEL_71;
        }
        HIDWORD(v180[5]) = *(_DWORD *)v167;
        LOWORD(v180[71]) = *((_WORD *)v167 + 2);
LABEL_72:
        v72 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v165, v71, 0LL);
        v73 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v180[5] + 4, 4LL, 0LL) ^ v72;
        v74 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v180[5] + 2, 2LL, 0LL) ^ v73;
        if ( LODWORD(v180[3]) == 58 )
        {
          if ( LOWORD(v180[5]) == 23
            && (unsigned __int8)(LOBYTE(v180[71]) + 0x80) > 1u
            && (unsigned __int8)(LOBYTE(v180[71]) + 123) > 3u )
          {
            goto LABEL_258;
          }
        }
        else if ( LODWORD(v180[3]) == 1 && LOWORD(v180[5]) == 2 )
        {
          if ( LOBYTE(v180[71]) > 0x12u || (v138 = 419585, !_bittest(&v138, LOBYTE(v180[71]))) )
          {
LABEL_258:
            v139 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v180[71], 1LL, 0LL) ^ v74;
            v74 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v180[71] + 1, 1LL, 0LL) ^ v139;
          }
        }
        v75 = v74 ^ (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v180[63], 8LL, 0LL) | 0x80000000;
        v172 = v75;
        v76 = *((_DWORD *)pRemoteEndpointTable + 2);
        v77 = (unsigned int)v75 & v76;
        v145 = KeGetCurrentIrql() == 2;
        NdisAcquireRWLockRead(*((PNDIS_RW_LOCK_EX *)pRemoteEndpointTable + 9 * v77 + 2), &v161, 0);
        if ( !v145 && gWfpPerProContext )
        {
          v140 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
          v75 = v172;
          *(_QWORD *)(v140 + 8) = MEMORY[0xFFFFF78000000008];
          *(_DWORD *)v140 = 4;
        }
        v78 = (char *)pRemoteEndpointTable;
        if ( v76 != *((_DWORD *)pRemoteEndpointTable + 2) )
        {
          v141 = 72 * v77;
          do
          {
            WfpReleaseFastWriteLock(&v78[v141 + 16], &v161);
            v142 = *((_DWORD *)pRemoteEndpointTable + 2);
            v77 = (unsigned int)v75 & v142;
            v141 = 72 * v77;
            WfpAcquireFastReadLock((char *)pRemoteEndpointTable + 72 * v77 + 16, &v161);
            v78 = (char *)pRemoteEndpointTable;
          }
          while ( v142 != *((_DWORD *)pRemoteEndpointTable + 2) );
          LOWORD(v39) = (_WORD)v163;
        }
        v79 = 0LL;
        v166 = 72 * v77;
        if ( !v75 )
          v75 = -1LL;
        v80 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v78[72 * v77 + 24], v75, &v176);
        v81 = v166;
        if ( v80 )
        {
          while ( !WfpAlepIsSameEndpoint((__int64)&v80[-24], (__int64)v180) )
          {
            v80 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v81 + 24), &v176);
            if ( !v80 )
              goto LABEL_81;
          }
          v79 = v82;
        }
LABEL_81:
        if ( !LruCleanupDpcQueued
          && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL
                           - *(_QWORD *)((char *)pRemoteEndpointTable + v81 + 80))
                          / 0x3E8) > (unsigned __int64)(unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
        {
          WfpLruCleanupDpc(1LL, (unsigned int)v77);
        }
        if ( v79 )
        {
          v163 = (volatile signed __int32 *)(v79 + 104);
          v83 = *(_BYTE *)(v79 + 109);
          while ( 1 )
          {
            v84 = *v163;
            if ( (*v163 & 2) != 0 || (v84 & 1) == 0 && (v83 || (v84 & 0xFFFFFFFC) == 0) )
              break;
            if ( v84 == _InterlockedCompareExchange(v163, *v163 & 3 ^ ((*v163 & 0xFFFFFFFC) + 4), *v163) )
            {
              if ( (*(_DWORD *)(v79 + 32) & 0x8000) == 0 )
                _InterlockedExchange64((volatile __int64 *)(v79 + 552), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
              if ( (*(_DWORD *)(v79 + 32) & 0x100000) == 0 && v43 )
                *(_BYTE *)(v79 + 502) = 1;
              *a13 = v79;
              break;
            }
          }
        }
        v85 = (PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v81 + 16);
        if ( gWfpPerProContext )
        {
          v86 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          if ( *v86 == 4 )
            *v86 = 0;
        }
        NdisReleaseRWLock(*v85, &v161);
        if ( *a13 )
        {
          v66 = 1;
          if ( (*(_DWORD *)(*a13 + 32) & 0xC000) != 0xC000 )
            return v66;
          v105 = v164;
          if ( !v164 )
            return v66;
          *v164 = 1;
LABEL_141:
          v66 = 0;
          if ( *(_DWORD *)(v44 + 24) != 1 )
            return v66;
          LOWORD(v143) = a5;
          if ( WfpAleFindRemoteEndpoint((__int16)v39, a2, v162, v44, v143, (char)v165, a7, (__int64)v167) )
            return v66;
          if ( !*a13 )
            return v66;
          v66 = 1;
          if ( (*(_DWORD *)(*a13 + 32) & 0xC000) != 0xC000 || !v105 )
            return v66;
          goto LABEL_273;
        }
LABEL_140:
        v105 = v164;
        goto LABEL_141;
      }
      if ( !v43 && (*(_BYTE *)(v101 + 500) & 8) == 0 )
      {
        v102 = a11;
        v103 = (char *)v166;
        v104 = **(char ***)(v44 + 16);
        if ( a11 > 8 )
        {
          while ( 1 )
          {
            v114 = *v103++;
            v115 = *v104++;
            if ( v114 != v115 )
              break;
            v102 -= 8;
            if ( v102 <= 8 )
              goto LABEL_125;
          }
        }
        else
        {
LABEL_125:
          if ( !v102 || (unsigned __int8)*v103 >> (8 - v102) == (unsigned __int8)*v104 >> (8 - v102) )
            return 1;
        }
        if ( a7 == 17152 )
        {
          if ( a5 != 17408 || v41 != 2 || **(_DWORD **)(v101 + 488) )
          {
LABEL_200:
            WfpAleDecrementWaitRef(v101 + 104);
            *a13 = 0LL;
            goto LABEL_67;
          }
        }
        else
        {
          if ( a7 != 8962 )
            goto LABEL_200;
          if ( a5 != 8706 )
            goto LABEL_200;
          if ( v41 != 23 )
            goto LABEL_200;
          v137 = *(_BYTE **)(v101 + 488);
          if ( *v137 != 0xFE || (v137[1] & 0xC0) != 0x80 )
            goto LABEL_200;
        }
      }
      return 1;
    }
    *a13 = 0LL;
    memset(v178, 0, sizeof(v178));
    v45 = *(__int64 **)(a4 + 16);
    v178[63] = v39;
    LOWORD(v178[5]) = a2;
    LODWORD(v178[3]) = v162;
    v46 = *v45;
    v47 = *(_QWORD *)(a4 + 8);
    LOBYTE(v178[77]) = 0;
    v178[61] = v46;
    v178[2] = v42;
    WORD2(v178[62]) = 4;
    v178[60] = *(_QWORD *)(v47 + 16);
    if ( a2 == 2 )
    {
      v48 = 4LL;
      LODWORD(v178[62]) = 4;
      if ( v162 != 1 )
      {
LABEL_34:
        *(_DWORD *)((char *)&v178[5] + 2) = a5;
        goto LABEL_35;
      }
    }
    else
    {
      v48 = 16LL;
      LODWORD(v178[62]) = 16;
      if ( v162 != 58 || a2 != 23 )
        goto LABEL_34;
    }
    LOWORD(v178[71]) = WORD2(v146);
    HIDWORD(v178[5]) = 0;
LABEL_35:
    v49 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v42, v48, 0LL);
    v50 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v178[5] + 4, 4LL, 0LL) ^ v49;
    v51 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v178[5] + 2, 2LL, 0LL) ^ v50;
    if ( LODWORD(v178[3]) == 58 )
    {
      if ( LOWORD(v178[5]) != 23
        || (unsigned __int8)(LOBYTE(v178[71]) + 123) <= 3u
        || (unsigned __int8)(LOBYTE(v178[71]) + 0x80) <= 1u )
      {
        goto LABEL_37;
      }
    }
    else
    {
      if ( LODWORD(v178[3]) != 1 )
        goto LABEL_37;
      if ( LOWORD(v178[5]) != 2 )
        goto LABEL_37;
      if ( LOBYTE(v178[71]) <= 0x12u )
      {
        v123 = 419585;
        if ( _bittest(&v123, LOBYTE(v178[71])) )
          goto LABEL_37;
      }
    }
    v124 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v178[71], 1LL, 0LL) ^ v51;
    v51 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v178[71] + 1, 1LL, 0LL) ^ v124;
LABEL_37:
    v52 = v51 ^ (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v178[63], 8LL, 0LL) | 0x80000000;
    v170 = v52;
    v53 = *((_DWORD *)pRemoteEndpointTable + 2);
    v54 = (unsigned int)v52 & v53;
    v55 = KeGetCurrentIrql() == 2;
    NdisAcquireRWLockRead(*((PNDIS_RW_LOCK_EX *)pRemoteEndpointTable + 9 * v54 + 2), &v159, 0);
    if ( !v55 && gWfpPerProContext )
    {
      v125 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      v52 = v170;
      *(_QWORD *)(v125 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v125 = 4;
    }
    v56 = (char *)pRemoteEndpointTable;
    if ( v53 != *((_DWORD *)pRemoteEndpointTable + 2) )
    {
      v126 = 72 * v54;
      do
      {
        WfpReleaseFastWriteLock(&v56[v126 + 16], &v159);
        v127 = *((_DWORD *)pRemoteEndpointTable + 2);
        v54 = (unsigned int)v52 & v127;
        v126 = 72 * v54;
        WfpAcquireFastReadLock((char *)pRemoteEndpointTable + 72 * v54 + 16, &v159);
        v56 = (char *)pRemoteEndpointTable;
      }
      while ( v127 != *((_DWORD *)pRemoteEndpointTable + 2) );
    }
    SystemArgument2 = (unsigned int)v54;
    v57 = 0LL;
    v58 = 72 * v54;
    v59 = (_RTL_DYNAMIC_HASH_TABLE *)&v56[72 * v54 + 24];
    v153 = 72 * v54;
    if ( !v52 )
      v52 = -1LL;
    v60 = RtlLookupEntryHashTable(v59, v52, &v174);
    if ( v60 )
    {
      while ( !WfpAlepIsSameEndpoint((__int64)&v60[-24], (__int64)v178) )
      {
        v60 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v58 + 24), &v174);
        if ( !v60 )
          goto LABEL_44;
      }
      v57 = v61;
    }
LABEL_44:
    if ( !LruCleanupDpcQueued
      && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)((char *)pRemoteEndpointTable + v58 + 80))
                      / 0x3E8) > (unsigned __int64)(unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
    {
      if ( (dword_1C01E4FD8 & 0x2000) != 0 )
      {
        v128 = KeReadStateEvent(LowNonPagedPoolEvent);
        v129 = KeReadStateEvent(LowMemoryEvent);
        v130 = KeReadStateEvent(HighNonPagedPoolEvent);
        v131 = KeReadStateEvent(HighMemoryEvent);
        Template_qqqq(v132, (unsigned int)&DPC_CLEANUP, (unsigned int)&MICROSOFT_TCPIP_PROVIDER, v131, v130, v129, v128);
        v58 = v153;
      }
      LruCleanupDpcQueued = 1;
      KeInsertQueueDpc(&LruCleanupDpc, (PVOID)1, (PVOID)SystemArgument2);
    }
    if ( v57 )
    {
      v154 = (volatile signed __int32 *)(v57 + 104);
      v62 = *(_BYTE *)(v57 + 109);
      while ( 1 )
      {
        v63 = *v154;
        if ( (*v154 & 2) != 0 || (v63 & 1) == 0 && (v62 || (v63 & 0xFFFFFFFC) == 0) )
          break;
        if ( v63 == _InterlockedCompareExchange(v154, *v154 & 3 ^ ((*v154 & 0xFFFFFFFC) + 4), *v154) )
        {
          if ( (*(_DWORD *)(v57 + 32) & 0x8000) == 0 )
            _InterlockedExchange64((volatile __int64 *)(v57 + 552), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
          *a13 = v57;
          break;
        }
      }
    }
    v64 = (PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v58 + 16);
    if ( gWfpPerProContext )
    {
      v65 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v65 == 4 )
        **v65 = 0;
    }
    NdisReleaseRWLock(*v64, &v159);
    if ( *a13 )
      return 1;
    v43 = a10;
    v41 = a2;
    v42 = v165;
    goto LABEL_66;
  }
  return 0;
}
