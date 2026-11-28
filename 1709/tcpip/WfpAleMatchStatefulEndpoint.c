/*
 * XREFs of WfpAleMatchStatefulEndpoint @ 0x1C003F960
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C003E330 (WfpProcessInTransportStackIndication.c)
 *     ProcessALEForTransportPacket @ 0x1C0042650 (ProcessALEForTransportPacket.c)
 *     WfpGetConnectionContext @ 0x1C0142E5C (WfpGetConnectionContext.c)
 *     ProcessNDRecvControlIcmp @ 0x1C0143C90 (ProcessNDRecvControlIcmp.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     WfpAleDecrementWaitRef @ 0x1C0036F00 (WfpAleDecrementWaitRef.c)
 *     WfpAlepIsSameEndpoint @ 0x1C0041B90 (WfpAlepIsSameEndpoint.c)
 *     WfpAlepHashRemoteEndpoint @ 0x1C009B374 (WfpAlepHashRemoteEndpoint.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C009EAE0 (WfpAleIncrementWaitRefEx.c)
 *     WfpAcquireFastReadLock @ 0x1C009FC00 (WfpAcquireFastReadLock.c)
 *     WfpLruCleanupDpc @ 0x1C00A1A40 (WfpLruCleanupDpc.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0qqqq @ 0x1C0139584 (McTemplateK0qqqq.c)
 */

char __fastcall WfpAleMatchStatefulEndpoint(
        __int64 a1,
        __int16 a2,
        int a3,
        __int64 a4,
        unsigned __int16 a5,
        __int64 a6,
        __int16 a7,
        __int64 a8,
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
  unsigned int v28; // esi
  unsigned __int64 v29; // r14
  bool v30; // r15
  char *v31; // rax
  unsigned __int64 v32; // r14
  __int64 v33; // r13
  unsigned __int64 v34; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  char *v36; // rbx
  _DWORD **v37; // rax
  __int64 v38; // r15
  int v39; // eax
  __int16 v40; // di
  int *v41; // r14
  char v42; // si
  __int64 v43; // rbx
  __int16 v44; // r14
  __int64 *v45; // rax
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // r8
  int v49; // ebx
  int v50; // ebx
  int v51; // ebx
  ULONG_PTR v52; // rdi
  int v53; // ebx
  unsigned int v54; // r14d
  unsigned __int64 v55; // rsi
  bool v56; // r13
  char *v57; // rax
  unsigned __int64 v58; // rsi
  __int64 v59; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v60; // rax
  __int64 v61; // r11
  char v62; // r9
  unsigned __int32 v63; // edx
  char v64; // di
  char *v65; // rbx
  _DWORD **v66; // rax
  char v67; // cl
  __int64 *v69; // rax
  __int64 v70; // rcx
  __int64 v71; // rax
  __int64 v72; // r8
  int v73; // ebx
  int v74; // ebx
  int v75; // ebx
  ULONG_PTR v76; // rdi
  int v77; // r14d
  unsigned int v78; // esi
  unsigned __int64 v79; // r13
  bool v80; // bl
  char *v81; // rax
  __int64 v82; // r13
  unsigned __int64 v83; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v84; // rax
  __int64 v85; // r11
  char v86; // r9
  unsigned __int32 v87; // edx
  PNDIS_RW_LOCK_EX *v88; // rbx
  _DWORD **v89; // rax
  __int64 *v90; // rax
  __int64 v91; // rcx
  __int64 v92; // rax
  __int64 v93; // r8
  int v94; // edi
  int v95; // edi
  int v96; // edi
  ULONG_PTR v97; // r14
  int v98; // r13d
  bool v99; // di
  char *v100; // rax
  __int64 v101; // r13
  unsigned __int64 v102; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v103; // rax
  PNDIS_RW_LOCK_EX *v104; // rdi
  _DWORD **v105; // rax
  __int64 v106; // r9
  unsigned int v107; // edx
  char *v108; // r11
  char *v109; // r10
  __int64 *v110; // rax
  __int64 v111; // rcx
  __int64 v112; // rax
  ULONG_PTR v113; // r14
  int v114; // ebx
  unsigned int v115; // esi
  unsigned __int64 v116; // r15
  bool v117; // r13
  char *v118; // rax
  unsigned __int64 v119; // rbx
  __int64 v120; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v121; // rax
  __int64 v122; // r11
  PNDIS_RW_LOCK_EX *v123; // rbx
  _DWORD *v124; // rcx
  __int64 v125; // r11
  char v126; // r9
  unsigned __int32 v127; // edx
  __int64 v128; // r11
  char v129; // r9
  unsigned __int32 v130; // edx
  int v131; // ebx
  int v132; // edi
  char v133; // cl
  char v134; // al
  __int64 v135; // rcx
  int v136; // ebx
  char StateEvent; // si
  char v138; // di
  char v139; // bl
  LONG v140; // eax
  _BYTE *v141; // rax
  int v142; // ecx
  int v143; // ebx
  __int64 v144; // rcx
  int v145; // ebx
  char v146; // si
  char v147; // di
  char v148; // bl
  LONG v149; // eax
  int v150; // ecx
  __int64 v151; // rcx
  unsigned __int64 v152; // rdi
  int v153; // ebx
  _BYTE *v154; // rax
  int v155; // ecx
  int v156; // ebx
  __int64 v157; // rcx
  int v158; // ebx
  __int64 v159; // rcx
  int v160; // ebx
  _QWORD *v161; // r11
  bool v163; // [rsp+44h] [rbp-BCh]
  volatile signed __int32 *v165; // [rsp+50h] [rbp-B0h]
  volatile signed __int32 *v166; // [rsp+50h] [rbp-B0h]
  __int64 v167; // [rsp+58h] [rbp-A8h]
  unsigned int v168; // [rsp+58h] [rbp-A8h]
  volatile signed __int32 *v169; // [rsp+58h] [rbp-A8h]
  struct _LOCK_STATE_EX LockState; // [rsp+60h] [rbp-A0h] BYREF
  struct _LOCK_STATE_EX v171; // [rsp+64h] [rbp-9Ch] BYREF
  struct _LOCK_STATE_EX v172; // [rsp+68h] [rbp-98h] BYREF
  struct _LOCK_STATE_EX v173; // [rsp+6Ch] [rbp-94h] BYREF
  struct _LOCK_STATE_EX v174; // [rsp+70h] [rbp-90h] BYREF
  int v175; // [rsp+74h] [rbp-8Ch]
  PVOID SystemArgument2; // [rsp+78h] [rbp-88h]
  __int64 v177; // [rsp+80h] [rbp-80h]
  __int64 v178; // [rsp+88h] [rbp-78h]
  int *v179; // [rsp+90h] [rbp-70h]
  __int64 v180; // [rsp+98h] [rbp-68h]
  _BYTE *v181; // [rsp+A0h] [rbp-60h]
  int v182; // [rsp+A8h] [rbp-58h] BYREF
  ULONG_PTR Signature; // [rsp+B0h] [rbp-50h] BYREF
  ULONG_PTR v184; // [rsp+B8h] [rbp-48h]
  ULONG_PTR v185; // [rsp+C0h] [rbp-40h]
  ULONG_PTR v186; // [rsp+C8h] [rbp-38h]
  ULONG_PTR v187; // [rsp+D0h] [rbp-30h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+D8h] [rbp-28h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v189; // [rsp+F0h] [rbp-10h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v190; // [rsp+108h] [rbp+8h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v191; // [rsp+120h] [rbp+20h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v192; // [rsp+138h] [rbp+38h] BYREF
  _QWORD v193[79]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v194[79]; // [rsp+3C8h] [rbp+2C8h] BYREF
  _QWORD v195[79]; // [rsp+640h] [rbp+540h] BYREF
  _QWORD v196[79]; // [rsp+8B8h] [rbp+7B8h] BYREF
  _QWORD v197[79]; // [rsp+B30h] [rbp+A30h] BYREF
  _QWORD v198[2]; // [rsp+DA8h] [rbp+CA8h] BYREF

  v180 = a8;
  v177 = a4;
  v175 = a3;
  v178 = a6;
  v181 = a12;
  if ( a12 )
    *a12 = 0;
  if ( a13 )
  {
    if ( (*(_DWORD *)(a1 + 32) & 0xC0) == 0 && (*(_DWORD *)(a1 + 32) & 0xC000) != 0xC000 )
      return 0;
    v163 = a10 && a9 == 1;
    *a13 = 0LL;
    memset(v193, 0, sizeof(v193));
    v17 = *(__int64 **)(a4 + 16);
    v193[63] = a1;
    LOWORD(v193[5]) = a2;
    LODWORD(v193[3]) = a3;
    v18 = *v17;
    v19 = *(_QWORD *)(a4 + 8);
    v193[61] = v18;
    v193[2] = a6;
    WORD2(v193[62]) = 1;
    LOBYTE(v193[77]) = a10;
    v193[60] = *(_QWORD *)(v19 + 16);
    if ( a2 == 2 )
    {
      v20 = 4LL;
      LODWORD(v193[62]) = 4;
      if ( a3 != 1 )
      {
LABEL_9:
        WORD1(v193[5]) = a5;
        WORD2(v193[5]) = a7;
        goto LABEL_10;
      }
    }
    else
    {
      v20 = 16LL;
      LODWORD(v193[62]) = 16;
      if ( a3 != 58 || a2 != 23 )
        goto LABEL_9;
    }
    HIDWORD(v193[5]) = *(_DWORD *)v180;
    LOWORD(v193[71]) = *(_WORD *)(v180 + 4);
LABEL_10:
    v21 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, a6, v20, 0LL);
    v22 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v193[5] + 4, 4LL, 0LL) ^ v21;
    v23 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v193[5] + 2, 2LL, 0LL);
    v24 = 419585;
    v25 = v23 ^ v22;
    if ( LODWORD(v193[3]) == 58 )
    {
      if ( LOWORD(v193[5]) == 23
        && (unsigned __int8)(LOBYTE(v193[71]) + 123) > 3u
        && (unsigned __int8)(LOBYTE(v193[71]) + 0x80) > 1u )
      {
        goto LABEL_186;
      }
    }
    else if ( LODWORD(v193[3]) == 1
           && LOWORD(v193[5]) == 2
           && (LOBYTE(v193[71]) > 0x12u || !_bittest(&v24, LOBYTE(v193[71]))) )
    {
LABEL_186:
      v131 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v193[71], 1LL, 0LL) ^ v25;
      v25 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v193[71] + 1, 1LL, 0LL) ^ v131;
    }
    v26 = v25 ^ (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v193[63], 8LL, 0LL) | 0x80000000;
    v184 = v26;
    v27 = *((_DWORD *)pRemoteEndpointTable + 2);
    v28 = v26 & v27;
    v29 = (unsigned __int64)((unsigned int)v26 & v27) << 7;
    v30 = KeGetCurrentIrql() == 2;
    NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v29 + 64), &LockState, 0);
    if ( !v30 && gWfpPerProContext )
    {
      v135 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      v26 = v184;
      *(_QWORD *)(v135 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v135 = 4;
    }
    v31 = (char *)pRemoteEndpointTable;
    if ( v27 != *((_DWORD *)pRemoteEndpointTable + 2) )
    {
      do
      {
        WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&v31[v29 + 64], &LockState);
        v136 = *((_DWORD *)pRemoteEndpointTable + 2);
        v28 = v26 & v136;
        v29 = (unsigned __int64)((unsigned int)v26 & v136) << 7;
        WfpAcquireFastReadLock((char *)pRemoteEndpointTable + v29 + 64, &LockState);
        v31 = (char *)pRemoteEndpointTable;
      }
      while ( v136 != *((_DWORD *)pRemoteEndpointTable + 2) );
    }
    v32 = (unsigned __int64)v28 << 7;
    v33 = 0LL;
    v34 = v28;
    if ( !v26 )
      v26 = -1LL;
    NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v31[v32 + 72], v26, &Context);
    if ( NextEntryHashTable )
    {
      while ( !(unsigned __int8)WfpAlepIsSameEndpoint(&NextEntryHashTable[-24], v193) )
      {
        NextEntryHashTable = RtlGetNextEntryHashTable(
                               (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v32 + 72),
                               &Context);
        if ( !NextEntryHashTable )
          goto LABEL_17;
      }
      v33 = v125;
    }
LABEL_17:
    if ( !LruCleanupDpcQueued
      && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)((char *)pRemoteEndpointTable + v32 + 128))
                      / 0x3E8) > (unsigned __int64)(unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
    {
      if ( (dword_1C01F6F38 & 0x2000) != 0 )
      {
        StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
        v138 = KeReadStateEvent(LowMemoryEvent);
        v139 = KeReadStateEvent(HighNonPagedPoolEvent);
        v140 = KeReadStateEvent(HighMemoryEvent);
        McTemplateK0qqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&DPC_CLEANUP,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          v140,
          v139,
          v138,
          StateEvent);
      }
      LruCleanupDpcQueued = 1;
      KeInsertQueueDpc(&LruCleanupDpc, (PVOID)1, (PVOID)v34);
    }
    if ( v33 )
    {
      v179 = (int *)(v33 + 104);
      v169 = (volatile signed __int32 *)(v33 + 104);
      v126 = *(_BYTE *)(v33 + 109);
      while ( 1 )
      {
        v127 = *v169;
        if ( (*v169 & 2) != 0 || (v127 & 1) == 0 && (v126 || v127 < 4) )
          break;
        if ( v127 == _InterlockedCompareExchange(v169, v127 + 4, v127) )
        {
          if ( (*(_DWORD *)(v33 + 32) & 0x8000) == 0 )
            _InterlockedExchange64((volatile __int64 *)(v33 + 552), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
          if ( (*(_DWORD *)(v33 + 32) & 0x100000) == 0 && a10 )
            *(_BYTE *)(v33 + 502) = 1;
          *a13 = v33;
          break;
        }
      }
    }
    v36 = (char *)pRemoteEndpointTable;
    if ( gWfpPerProContext )
    {
      v37 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v37 == 4 )
        **v37 = 0;
    }
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)&v36[v32 + 64], &LockState);
    if ( *a13 )
    {
      v67 = 1;
      if ( (*(_DWORD *)(*a13 + 32) & 0xC000) != 0xC000 )
        return v67;
      v141 = v181;
      if ( !v181 )
        return v67;
      goto LABEL_304;
    }
    v38 = a1;
    if ( v163 && (*(_DWORD *)(a1 + 32) & 0x80u) == 0 )
      return 0;
    v39 = *(_DWORD *)(a1 + 32);
    if ( (v39 & 0x80u) == 0 || *(_DWORD *)v180 || (v39 & 0x4000) != 0 && (v39 & 0x8000) != 0 )
      return 0;
    v40 = a2;
    v41 = (int *)v198;
    v42 = a10;
    v43 = v177;
    v198[0] = 0LL;
    v198[1] = 0LL;
    v167 = *(_QWORD *)v180;
    if ( a2 == 2 )
      v41 = &v182;
    v182 = 0;
    v179 = v41;
    if ( a10 || (unsigned int)(*(_DWORD *)(v177 + 24) - 3) > 1 )
    {
LABEL_34:
      if ( v163 )
      {
LABEL_35:
        v44 = a2;
LABEL_36:
        if ( *(_DWORD *)(v43 + 24) != 1 || (*(_DWORD *)(v38 + 36) & 0x40000) == 0 )
        {
          v64 = a10;
          goto LABEL_137;
        }
        *a13 = 0LL;
        memset(v196, 0, sizeof(v196));
        v45 = *(__int64 **)(v43 + 16);
        v196[63] = v38;
        LOWORD(v196[5]) = a2;
        LODWORD(v196[3]) = v175;
        v46 = *v45;
        v47 = *(_QWORD *)(v43 + 8);
        LOBYTE(v196[77]) = v42;
        v196[61] = v46;
        v196[2] = v179;
        WORD2(v196[62]) = 513;
        v196[60] = *(_QWORD *)(v47 + 16);
        if ( a2 == 2 )
        {
          v48 = 4LL;
          LODWORD(v196[62]) = 4;
          if ( v175 != 1 )
          {
LABEL_40:
            *(_DWORD *)((char *)&v196[5] + 2) = a5;
            goto LABEL_41;
          }
        }
        else
        {
          v48 = 16LL;
          LODWORD(v196[62]) = 16;
          if ( a2 != 23 || v175 != 58 )
            goto LABEL_40;
        }
        HIDWORD(v196[5]) = *(_DWORD *)v180;
        LOWORD(v196[71]) = *(_WORD *)(v180 + 4);
LABEL_41:
        v49 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v179, v48, 0LL);
        v50 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v196[5] + 4, 4LL, 0LL) ^ v49;
        v51 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v196[5] + 2, 2LL, 0LL) ^ v50;
        if ( LODWORD(v196[3]) == 58 )
        {
          if ( LOWORD(v196[5]) != 23
            || (unsigned __int8)(LOBYTE(v196[71]) + 0x80) <= 1u
            || (unsigned __int8)(LOBYTE(v196[71]) + 123) <= 3u )
          {
            goto LABEL_43;
          }
        }
        else
        {
          if ( LODWORD(v196[3]) != 1 )
            goto LABEL_43;
          if ( LOWORD(v196[5]) != 2 )
            goto LABEL_43;
          if ( LOBYTE(v196[71]) <= 0x12u )
          {
            v155 = 419585;
            if ( _bittest(&v155, LOBYTE(v196[71])) )
              goto LABEL_43;
          }
        }
        v156 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v196[71], 1LL, 0LL) ^ v51;
        v51 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v196[71] + 1, 1LL, 0LL) ^ v156;
LABEL_43:
        v52 = v51 ^ (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v196[63], 8LL, 0LL) | 0x80000000;
        v187 = v52;
        v53 = *((_DWORD *)pRemoteEndpointTable + 2);
        v54 = v53 & v52;
        v55 = (unsigned __int64)(v53 & (unsigned int)v52) << 7;
        v56 = KeGetCurrentIrql() == 2;
        NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v55 + 64), &v173, 0);
        if ( !v56 && gWfpPerProContext )
        {
          v157 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
          v52 = v187;
          *(_QWORD *)(v157 + 8) = MEMORY[0xFFFFF78000000008];
          *(_DWORD *)v157 = 4;
        }
        v57 = (char *)pRemoteEndpointTable;
        if ( v53 != *((_DWORD *)pRemoteEndpointTable + 2) )
        {
          do
          {
            WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&v57[v55 + 64], &v173);
            v158 = *((_DWORD *)pRemoteEndpointTable + 2);
            v54 = v158 & v52;
            v55 = (unsigned __int64)(v158 & (unsigned int)v52) << 7;
            WfpAcquireFastReadLock((char *)pRemoteEndpointTable + v55 + 64, &v173);
            v57 = (char *)pRemoteEndpointTable;
          }
          while ( v158 != *((_DWORD *)pRemoteEndpointTable + 2) );
        }
        v58 = (unsigned __int64)v54 << 7;
        v59 = 0LL;
        if ( !v52 )
          v52 = -1LL;
        v60 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v57[v58 + 72], v52, &v191);
        if ( v60 )
        {
          while ( !(unsigned __int8)WfpAlepIsSameEndpoint(&v60[-24], v196) )
          {
            v60 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v58 + 72), &v191);
            if ( !v60 )
              goto LABEL_50;
          }
          v59 = v61;
        }
LABEL_50:
        if ( !LruCleanupDpcQueued
          && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL
                           - *(_QWORD *)((char *)pRemoteEndpointTable + v58 + 128))
                          / 0x3E8) > (unsigned __int64)(unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
        {
          WfpLruCleanupDpc(1LL, v54);
        }
        if ( v59 )
        {
          v178 = v59 + 104;
          v165 = (volatile signed __int32 *)(v59 + 104);
          v62 = *(_BYTE *)(v59 + 109);
          while ( 1 )
          {
            v63 = *v165;
            if ( (*v165 & 2) != 0 || (v63 & 1) == 0 && (v62 || v63 < 4) )
              break;
            if ( v63 == _InterlockedCompareExchange(v165, v63 + 4, v63) )
            {
              if ( (*(_DWORD *)(v59 + 32) & 0x8000) == 0 )
                _InterlockedExchange64((volatile __int64 *)(v59 + 552), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
              v64 = a10;
              if ( (*(_DWORD *)(v59 + 32) & 0x100000) == 0 && a10 )
                *(_BYTE *)(v59 + 502) = 1;
              *a13 = v59;
              goto LABEL_62;
            }
          }
        }
        v64 = a10;
LABEL_62:
        v65 = (char *)pRemoteEndpointTable;
        if ( gWfpPerProContext )
        {
          v66 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
          if ( **v66 == 4 )
            **v66 = 0;
        }
        NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)&v65[v58 + 64], &v173);
        if ( *a13 )
        {
          v67 = 1;
          if ( (*(_DWORD *)(*a13 + 32) & 0xC000) != 0xC000 || !v181 )
            return v67;
          *v181 = 1;
        }
        v43 = v177;
        v44 = a2;
LABEL_137:
        v67 = 0;
        if ( *(_DWORD *)(v43 + 24) != 1 )
          return v67;
        *a13 = 0LL;
        memset(v197, 0, sizeof(v197));
        v110 = *(__int64 **)(v43 + 16);
        v197[63] = v38;
        LOWORD(v197[5]) = v44;
        LODWORD(v197[3]) = v175;
        v111 = *v110;
        v197[2] = v179;
        v112 = *(_QWORD *)(v43 + 8);
        v197[61] = v111;
        WORD2(v197[62]) = 257;
        LOBYTE(v197[77]) = v64;
        v197[60] = *(_QWORD *)(v112 + 16);
        if ( v44 == 2 )
        {
          LODWORD(v197[62]) = 4;
          if ( v175 != 1 )
          {
LABEL_140:
            WORD1(v197[5]) = a5;
            WORD2(v197[5]) = a7;
LABEL_141:
            WfpAlepHashRemoteEndpoint(v197, &Signature);
            v113 = Signature;
            v114 = *((_DWORD *)pRemoteEndpointTable + 2);
            v115 = v114 & Signature;
            v116 = (unsigned __int64)(v114 & (unsigned int)Signature) << 7;
            v117 = KeGetCurrentIrql() == 2;
            NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v116 + 64), &v174, 0);
            if ( !v117 && gWfpPerProContext )
            {
              v159 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
              v113 = Signature;
              *(_QWORD *)(v159 + 8) = MEMORY[0xFFFFF78000000008];
              *(_DWORD *)v159 = 4;
            }
            v118 = (char *)pRemoteEndpointTable;
            if ( v114 != *((_DWORD *)pRemoteEndpointTable + 2) )
            {
              do
              {
                WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&v118[v116 + 64], &v174);
                v160 = *((_DWORD *)pRemoteEndpointTable + 2);
                v115 = v160 & v113;
                v116 = (unsigned __int64)(v160 & (unsigned int)v113) << 7;
                WfpAcquireFastReadLock((char *)pRemoteEndpointTable + v116 + 64, &v174);
                v118 = (char *)pRemoteEndpointTable;
              }
              while ( v160 != *((_DWORD *)pRemoteEndpointTable + 2) );
            }
            v119 = (unsigned __int64)v115 << 7;
            v120 = 0LL;
            if ( !v113 )
              v113 = -1LL;
            v121 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v118[v119 + 72], v113, &v192);
            if ( v121 )
            {
              while ( !(unsigned __int8)WfpAlepIsSameEndpoint(&v121[-24], v197) )
              {
                v121 = RtlGetNextEntryHashTable(
                         (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v119 + 72),
                         &v192);
                if ( !v121 )
                  goto LABEL_148;
              }
              v120 = v122;
            }
LABEL_148:
            if ( !LruCleanupDpcQueued
              && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL
                               - *(_QWORD *)((char *)pRemoteEndpointTable + v119 + 128))
                              / 0x3E8) > (unsigned __int64)(unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
            {
              WfpLruCleanupDpc(1LL, v115);
            }
            if ( v120 )
            {
              v178 = v120 + 104;
              if ( (unsigned __int8)WfpAleIncrementWaitRefEx(v120 + 104, 1LL) )
              {
                if ( (*(_DWORD *)(v120 + 32) & 0x8000) == 0 )
                  _InterlockedExchange64((volatile __int64 *)(v120 + 552), *v161 / 0x2710uLL);
                if ( (*(_DWORD *)(v120 + 32) & 0x100000) == 0 && v64 )
                  *(_BYTE *)(v120 + 502) = 1;
                *a13 = v120;
              }
            }
            v123 = (PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v119);
            if ( gWfpPerProContext )
            {
              v124 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
              if ( *v124 == 4 )
                *v124 = 0;
            }
            NdisReleaseRWLock(v123[8], &v174);
            v67 = 0;
            if ( !*a13 )
              return v67;
            v67 = 1;
            if ( (*(_DWORD *)(*a13 + 32) & 0xC000) != 0xC000 )
              return v67;
            v141 = v181;
            if ( !v181 )
              return v67;
LABEL_304:
            *v141 = 1;
            return 0;
          }
        }
        else
        {
          LODWORD(v197[62]) = 16;
          if ( v44 != 23 || v175 != 58 )
            goto LABEL_140;
        }
        HIDWORD(v197[5]) = *(_DWORD *)v180;
        LOWORD(v197[71]) = *(_WORD *)(v180 + 4);
        goto LABEL_141;
      }
      *a13 = 0LL;
      memset(v195, 0, sizeof(v195));
      v90 = *(__int64 **)(v43 + 16);
      v195[63] = a1;
      LOWORD(v195[5]) = v40;
      LODWORD(v195[3]) = v175;
      v91 = *v90;
      v92 = *(_QWORD *)(v43 + 8);
      v195[61] = v91;
      v195[2] = v41;
      WORD2(v195[62]) = 2;
      LOBYTE(v195[77]) = v42;
      v195[60] = *(_QWORD *)(v92 + 16);
      if ( v40 == 2 )
      {
        v93 = 4LL;
        LODWORD(v195[62]) = 4;
        if ( v175 != 1 )
        {
LABEL_107:
          *(_DWORD *)((char *)&v195[5] + 2) = a5;
          goto LABEL_108;
        }
      }
      else
      {
        v93 = 16LL;
        LODWORD(v195[62]) = 16;
        if ( v175 != 58 || v40 != 23 )
          goto LABEL_107;
      }
      LOWORD(v195[71]) = WORD2(v167);
      HIDWORD(v195[5]) = 0;
LABEL_108:
      v94 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v41, v93, 0LL);
      v95 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v195[5] + 4, 4LL, 0LL) ^ v94;
      v96 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v195[5] + 2, 2LL, 0LL) ^ v95;
      if ( LODWORD(v195[3]) == 58 )
      {
        if ( LOWORD(v195[5]) == 23
          && (unsigned __int8)(LOBYTE(v195[71]) + 123) > 3u
          && (unsigned __int8)(LOBYTE(v195[71]) + 0x80) > 1u )
        {
          goto LABEL_200;
        }
      }
      else if ( LODWORD(v195[3]) == 1 && LOWORD(v195[5]) == 2 )
      {
        if ( LOBYTE(v195[71]) > 0x12u || (v150 = 419585, !_bittest(&v150, LOBYTE(v195[71]))) )
        {
LABEL_200:
          v132 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v195[71], 1LL, 0LL) ^ v96;
          v96 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v195[71] + 1, 1LL, 0LL) ^ v132;
        }
      }
      v97 = v96 ^ (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v195[63], 8LL, 0LL) | 0x80000000;
      v186 = v97;
      v98 = *((_DWORD *)pRemoteEndpointTable + 2);
      v168 = v97 & v98;
      SystemArgument2 = (PVOID)((unsigned __int64)((unsigned int)v97 & v98) << 7);
      v99 = KeGetCurrentIrql() == 2;
      NdisAcquireRWLockRead(
        *(PNDIS_RW_LOCK_EX *)((char *)SystemArgument2 + (_QWORD)pRemoteEndpointTable + 64),
        &v172,
        0);
      if ( !v99 && gWfpPerProContext )
      {
        v151 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        v97 = v186;
        *(_QWORD *)(v151 + 8) = MEMORY[0xFFFFF78000000008];
        *(_DWORD *)v151 = 4;
      }
      v100 = (char *)pRemoteEndpointTable;
      if ( v98 != *((_DWORD *)pRemoteEndpointTable + 2) )
      {
        v152 = (unsigned __int64)SystemArgument2;
        do
        {
          WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&v100[v152 + 64], &v172);
          v153 = *((_DWORD *)pRemoteEndpointTable + 2);
          v152 = (unsigned __int64)((unsigned int)v97 & v153) << 7;
          v168 = v97 & v153;
          WfpAcquireFastReadLock((char *)pRemoteEndpointTable + v152 + 64, &v172);
          v100 = (char *)pRemoteEndpointTable;
        }
        while ( v153 != *((_DWORD *)pRemoteEndpointTable + 2) );
        v38 = a1;
        v43 = v177;
      }
      v101 = 0LL;
      v102 = (unsigned __int64)v168 << 7;
      if ( !v97 )
        v97 = -1LL;
      v103 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v100[v102 + 72], v97, &v190);
      if ( v103 )
      {
        while ( !(unsigned __int8)WfpAlepIsSameEndpoint(&v103[-24], v195) )
        {
          v103 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v102 + 72), &v190);
          if ( !v103 )
            goto LABEL_115;
        }
        v101 = v128;
      }
LABEL_115:
      if ( !LruCleanupDpcQueued
        && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL
                         - *(_QWORD *)((char *)pRemoteEndpointTable + v102 + 128))
                        / 0x3E8) > (unsigned __int64)(unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
      {
        WfpLruCleanupDpc(1LL, v168);
      }
      if ( v101 )
      {
        v166 = (volatile signed __int32 *)(v101 + 104);
        v129 = *(_BYTE *)(v101 + 109);
        while ( 1 )
        {
          v130 = *v166;
          if ( (*v166 & 2) != 0 || (v130 & 1) == 0 && (v129 || v130 < 4) )
            break;
          if ( v130 == _InterlockedCompareExchange(v166, v130 + 4, v130) )
          {
            if ( (*(_DWORD *)(v101 + 32) & 0x8000) == 0 && v42 )
              _InterlockedExchange64((volatile __int64 *)(v101 + 552), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
            if ( (*(_DWORD *)(v101 + 32) & 0x100000) == 0 && v42 )
              *(_BYTE *)(v101 + 502) = 1;
            *a13 = v101;
            break;
          }
        }
      }
      v104 = (PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v102);
      if ( gWfpPerProContext )
      {
        v105 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( **v105 == 4 )
          **v105 = 0;
      }
      NdisReleaseRWLock(v104[8], &v172);
      v106 = *a13;
      if ( !*a13 )
        goto LABEL_35;
      if ( !v42 && (*(_BYTE *)(v106 + 500) & 8) == 0 )
      {
        v107 = a11;
        v108 = (char *)v178;
        v109 = **(char ***)(v43 + 16);
        if ( a11 > 8 )
        {
          while ( 1 )
          {
            v133 = *v108++;
            v134 = *v109++;
            if ( v133 != v134 )
              break;
            v107 -= 8;
            if ( v107 <= 8 )
              goto LABEL_126;
          }
        }
        else
        {
LABEL_126:
          if ( !v107 || (unsigned __int8)*v108 >> (8 - v107) == (unsigned __int8)*v109 >> (8 - v107) )
            return 1;
        }
        v44 = a2;
        if ( a7 == 17152 )
        {
          if ( a5 != 17408 || a2 != 2 || **(_DWORD **)(v106 + 488) )
          {
LABEL_215:
            WfpAleDecrementWaitRef(v106 + 104);
            *a13 = 0LL;
            goto LABEL_36;
          }
        }
        else
        {
          if ( a7 != 8962 )
            goto LABEL_215;
          if ( a5 != 8706 )
            goto LABEL_215;
          if ( a2 != 23 )
            goto LABEL_215;
          v154 = *(_BYTE **)(v106 + 488);
          if ( *v154 != 0xFE || (v154[1] & 0xC0) != 0x80 )
            goto LABEL_215;
        }
      }
      return 1;
    }
    *a13 = 0LL;
    memset(v194, 0, sizeof(v194));
    v69 = *(__int64 **)(v43 + 16);
    v194[63] = a1;
    LOWORD(v194[5]) = a2;
    LODWORD(v194[3]) = v175;
    v70 = *v69;
    v71 = *(_QWORD *)(v43 + 8);
    v194[61] = v70;
    v194[2] = v41;
    WORD2(v194[62]) = 4;
    LOBYTE(v194[77]) = 0;
    v194[60] = *(_QWORD *)(v71 + 16);
    if ( a2 == 2 )
    {
      v72 = 4LL;
      LODWORD(v194[62]) = 4;
      if ( v175 != 1 )
      {
LABEL_77:
        *(_DWORD *)((char *)&v194[5] + 2) = a5;
        goto LABEL_78;
      }
    }
    else
    {
      v72 = 16LL;
      LODWORD(v194[62]) = 16;
      if ( v175 != 58 || a2 != 23 )
        goto LABEL_77;
    }
    LOWORD(v194[71]) = WORD2(v167);
    HIDWORD(v194[5]) = 0;
LABEL_78:
    v73 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v41, v72, 0LL);
    v74 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v194[5] + 4, 4LL, 0LL) ^ v73;
    v75 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v194[5] + 2, 2LL, 0LL) ^ v74;
    if ( LODWORD(v194[3]) == 58 )
    {
      if ( LOWORD(v194[5]) != 23
        || (unsigned __int8)(LOBYTE(v194[71]) + 123) <= 3u
        || (unsigned __int8)(LOBYTE(v194[71]) + 0x80) <= 1u )
      {
        goto LABEL_80;
      }
    }
    else
    {
      if ( LODWORD(v194[3]) != 1 )
        goto LABEL_80;
      if ( LOWORD(v194[5]) != 2 )
        goto LABEL_80;
      if ( LOBYTE(v194[71]) <= 0x12u )
      {
        v142 = 419585;
        if ( _bittest(&v142, LOBYTE(v194[71])) )
          goto LABEL_80;
      }
    }
    v143 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v194[71], 1LL, 0LL) ^ v75;
    v75 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, (char *)&v194[71] + 1, 1LL, 0LL) ^ v143;
LABEL_80:
    v76 = v75 ^ (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v194[63], 8LL, 0LL) | 0x80000000;
    v185 = v76;
    v77 = *((_DWORD *)pRemoteEndpointTable + 2);
    v78 = v76 & v77;
    v79 = (unsigned __int64)((unsigned int)v76 & v77) << 7;
    v80 = KeGetCurrentIrql() == 2;
    NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v79 + 64), &v171, 0);
    if ( !v80 && gWfpPerProContext )
    {
      v144 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      v76 = v185;
      *(_QWORD *)(v144 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v144 = 4;
    }
    v81 = (char *)pRemoteEndpointTable;
    if ( v77 != *((_DWORD *)pRemoteEndpointTable + 2) )
    {
      do
      {
        WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&v81[v79 + 64], &v171);
        v145 = *((_DWORD *)pRemoteEndpointTable + 2);
        v78 = v76 & v145;
        v79 = (unsigned __int64)((unsigned int)v76 & v145) << 7;
        WfpAcquireFastReadLock((char *)pRemoteEndpointTable + v79 + 64, &v171);
        v81 = (char *)pRemoteEndpointTable;
      }
      while ( v145 != *((_DWORD *)pRemoteEndpointTable + 2) );
    }
    v82 = 0LL;
    SystemArgument2 = (PVOID)v78;
    v83 = (unsigned __int64)v78 << 7;
    if ( !v76 )
      v76 = -1LL;
    v84 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v81[v83 + 72], v76, &v189);
    if ( v84 )
    {
      while ( !(unsigned __int8)WfpAlepIsSameEndpoint(&v84[-24], v194) )
      {
        v84 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v83 + 72), &v189);
        if ( !v84 )
          goto LABEL_87;
      }
      v82 = v85;
    }
LABEL_87:
    if ( !LruCleanupDpcQueued
      && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)((char *)pRemoteEndpointTable + v83 + 128))
                      / 0x3E8) > (unsigned __int64)(unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
    {
      if ( (dword_1C01F6F38 & 0x2000) != 0 )
      {
        v146 = KeReadStateEvent(LowNonPagedPoolEvent);
        v147 = KeReadStateEvent(LowMemoryEvent);
        v148 = KeReadStateEvent(HighNonPagedPoolEvent);
        v149 = KeReadStateEvent(HighMemoryEvent);
        McTemplateK0qqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&DPC_CLEANUP,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          v149,
          v148,
          v147,
          v146);
      }
      LruCleanupDpcQueued = 1;
      KeInsertQueueDpc(&LruCleanupDpc, (PVOID)1, SystemArgument2);
    }
    if ( v82 )
    {
      SystemArgument2 = (PVOID)(v82 + 104);
      v86 = *(_BYTE *)(v82 + 109);
      while ( 1 )
      {
        v87 = *(_DWORD *)SystemArgument2;
        if ( (*(_DWORD *)SystemArgument2 & 2) != 0 || (v87 & 1) == 0 && (v86 || v87 < 4) )
          break;
        if ( v87 == _InterlockedCompareExchange((volatile signed __int32 *)SystemArgument2, v87 + 4, v87) )
        {
          if ( (*(_DWORD *)(v82 + 32) & 0x8000) == 0 )
            _InterlockedExchange64((volatile __int64 *)(v82 + 552), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
          *a13 = v82;
          break;
        }
      }
    }
    v88 = (PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v83);
    if ( gWfpPerProContext )
    {
      v89 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v89 == 4 )
        **v89 = 0;
    }
    NdisReleaseRWLock(v88[8], &v171);
    if ( *a13 )
      return 1;
    v43 = v177;
    v42 = a10;
    v40 = a2;
    v41 = v179;
    goto LABEL_34;
  }
  return 0;
}
