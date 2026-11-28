/*
 * XREFs of WfpAleAuthorizeAccept @ 0x1C008BDA0
 * Callers:
 *     TcpListenerReceive @ 0x1C008CD9C (TcpListenerReceive.c)
 *     InetInspectAccept @ 0x1C011C8DC (InetInspectAccept.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00135E8 (WfpPoolFree.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C001ABDC (WfpGetProfileIdFromPacketInbound.c)
 *     WfpAleDecrementWaitRef @ 0x1C0036F00 (WfpAleDecrementWaitRef.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     CheckAcceptBypass @ 0x1C007B6CC (CheckAcceptBypass.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0088304 (InitializeEndpointContextFromParentContext.c)
 *     WfpAlepAuthorizeAccept @ 0x1C008F044 (WfpAlepAuthorizeAccept.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     BuildEnumConditions @ 0x1C0095978 (BuildEnumConditions.c)
 *     CheckAcceptBypassOnListeningSocket @ 0x1C00B7870 (CheckAcceptBypassOnListeningSocket.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_Dd @ 0x1C011D9E8 (WPP_SF_Dd.c)
 *     WfpAleMarshalFqbnValue @ 0x1C014E4F0 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C014E5DC (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C014E6B4 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleAcquireEndpoint @ 0x1C0150A90 (WfpAleAcquireEndpoint.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C0157C3C (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C015A088 (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAleAuthorizeAccept(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned int *a4,
        char a5,
        __int16 a6,
        int a7,
        int a8,
        int **a9,
        int a10,
        NET_BUFFER_LIST *netBufferList,
        __int64 a12,
        _DWORD *a13)
{
  __int64 v13; // r14
  NET_BUFFER_LIST *v14; // r13
  unsigned __int16 v16; // r15
  char v17; // bl
  char v18; // di
  char v19; // r12
  __int64 v20; // rbx
  char *v21; // rdi
  int v22; // edx
  _DWORD *v23; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v24; // rcx
  __int64 v25; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v26; // rbx
  ULONG TableSize; // ecx
  unsigned int NumEntries; // edi
  char v29; // r9
  unsigned __int32 v30; // edx
  __int64 v31; // rdi
  bool v32; // zf
  unsigned int **v33; // rax
  void *v34; // r13
  __int64 LayerActionFromEnumTemplate; // r14
  __int64 v36; // rdi
  __int64 v37; // r14
  unsigned __int16 v38; // r12
  int v39; // ecx
  int v40; // eax
  int v41; // edx
  int v42; // ecx
  int v43; // eax
  __int64 v44; // rcx
  char *v45; // rbx
  __int64 v46; // rax
  int v47; // eax
  __int64 v48; // r12
  __int64 v49; // r8
  int **v50; // rbx
  unsigned int ProfileIdFromPacketInbound; // r15d
  int v52; // ecx
  unsigned int v53; // r13d
  int v54; // edx
  int ThreadObjectCompartmentId; // edi
  KIRQL v56; // r12
  _QWORD **v57; // rcx
  _QWORD *i; // rax
  _QWORD *v59; // rbx
  KIRQL v60; // r12
  _QWORD *v61; // rax
  volatile signed __int32 *v62; // rdi
  int v63; // ebx
  KIRQL v64; // r12
  _QWORD **v65; // rcx
  _QWORD *j; // rax
  _QWORD *v67; // rdi
  KIRQL v68; // r12
  _QWORD *v69; // rax
  volatile signed __int32 *v70; // rbx
  int *v71; // rbx
  int v72; // eax
  __int64 v74; // rcx
  void *v75; // rdx
  __int64 v76; // r13
  int v77; // eax
  __int64 v78; // rcx
  __int64 v79; // rax
  int v80; // eax
  bool v81; // bl
  unsigned __int16 v82; // bx
  __int64 *v83; // rax
  __int64 v84; // rcx
  int v85; // r8d
  int v86; // ecx
  int v87; // eax
  int v88; // edx
  int v89; // ecx
  int v90; // eax
  __int64 v91; // rax
  __int64 v92; // rcx
  NTSTATUS v93; // ebx
  __int64 v94; // rcx
  int v95; // r8d
  int v96; // edx
  char v97; // r8
  __int64 v98; // r12
  __int64 v99; // rbx
  __int16 v100; // di
  __int64 v101; // rax
  __int64 v102; // rcx
  __int64 v103; // rcx
  __int64 v104; // rcx
  __int64 v105; // rax
  __int64 v106; // r9
  __int64 v107; // r9
  int context; // [rsp+20h] [rbp-130h]
  char v109; // [rsp+48h] [rbp-108h]
  __int64 v110; // [rsp+C0h] [rbp-90h]
  char v111; // [rsp+D0h] [rbp-80h]
  char v112; // [rsp+D1h] [rbp-7Fh]
  char v114; // [rsp+D4h] [rbp-7Ch]
  char v115; // [rsp+D5h] [rbp-7Bh]
  unsigned __int16 v116; // [rsp+D8h] [rbp-78h]
  volatile signed __int32 *v119; // [rsp+F8h] [rbp-58h]
  __int64 v120; // [rsp+F8h] [rbp-58h]
  int v121; // [rsp+108h] [rbp-48h]
  int v122; // [rsp+108h] [rbp-48h]
  __int64 v123; // [rsp+110h] [rbp-40h] BYREF
  volatile signed __int32 *v124; // [rsp+118h] [rbp-38h] BYREF
  volatile signed __int32 *v125; // [rsp+120h] [rbp-30h]
  __int64 v126; // [rsp+128h] [rbp-28h]
  int v127; // [rsp+130h] [rbp-20h] BYREF
  void *v128; // [rsp+138h] [rbp-18h]
  __int64 v129; // [rsp+140h] [rbp-10h] BYREF
  __int64 v130; // [rsp+148h] [rbp-8h] BYREF
  int v131; // [rsp+150h] [rbp+0h] BYREF
  int v132; // [rsp+158h] [rbp+8h] BYREF
  unsigned int *v133; // [rsp+160h] [rbp+10h]
  int v134; // [rsp+168h] [rbp+18h] BYREF
  __int64 v135; // [rsp+170h] [rbp+20h]
  PVOID P; // [rsp+178h] [rbp+28h]
  int v137; // [rsp+180h] [rbp+30h] BYREF
  void *v138; // [rsp+188h] [rbp+38h] BYREF
  UINT64 v139; // [rsp+190h] [rbp+40h] BYREF
  _DWORD *v140; // [rsp+198h] [rbp+48h]
  UINT64 v141; // [rsp+1A0h] [rbp+50h] BYREF
  unsigned __int16 v142[2]; // [rsp+1A8h] [rbp+58h] BYREF
  int v143; // [rsp+1ACh] [rbp+5Ch]
  int v144; // [rsp+1B0h] [rbp+60h]
  int v145; // [rsp+1B4h] [rbp+64h]
  _BYTE *v146; // [rsp+1B8h] [rbp+68h]
  int v147; // [rsp+1C0h] [rbp+70h]
  int v148; // [rsp+1C8h] [rbp+78h] BYREF
  __int64 v149; // [rsp+1D0h] [rbp+80h]
  int v150; // [rsp+1D8h] [rbp+88h] BYREF
  __int64 v151; // [rsp+1E0h] [rbp+90h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1E8h] [rbp+98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v153; // [rsp+200h] [rbp+B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v154; // [rsp+218h] [rbp+C8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v155; // [rsp+230h] [rbp+E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v156; // [rsp+248h] [rbp+F8h] BYREF
  _QWORD v157[6]; // [rsp+260h] [rbp+110h] BYREF
  _BYTE v158[3312]; // [rsp+290h] [rbp+140h] BYREF
  int v159; // [rsp+1010h] [rbp+EC0h]

  v13 = a2;
  v14 = netBufferList;
  v140 = a13;
  v16 = 0;
  v116 = 0;
  P = 0LL;
  LODWORD(v157[0]) = 0;
  memset(&v157[1], 0, 0x20uLL);
  v124 = 0LL;
  v17 = 0;
  v125 = 0LL;
  v18 = 0;
  v126 = 0LL;
  v19 = 0;
  v159 = a7 - a8;
  v115 = *(_BYTE *)(v13 + 24);
  v130 = 0LL;
  v129 = 0LL;
  v111 = 0;
  v112 = 0;
  v114 = 0;
  v123 = 0LL;
  if ( !a5 )
    goto LABEL_2;
  if ( (*(_DWORD *)(a1 + 32) & 0x200) == 0 )
  {
    v91 = InitializeEndpointContextFromParentContext(a1);
    LODWORD(LayerActionFromEnumTemplate) = v91;
    if ( v91 )
      goto LABEL_195;
    v13 = a2;
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x1000000u);
  v92 = *(_QWORD *)(a1 + 496);
  if ( *(_QWORD *)(v92 + 160) && (*(_DWORD *)(v92 + 148) & 0x4000) != 0 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x2000000u);
  v93 = FwpsNetBufferListRetrieveContext0(netBufferList, 4uLL, 1u, 0, &v139);
  if ( v93 || !v139 )
  {
    v94 = v123;
  }
  else
  {
    WfpAleAcquireEndpoint(v139, &v123);
    v94 = v123;
    if ( v123 )
    {
      v95 = *(_DWORD *)(*(_QWORD *)(v123 + 496) + 152LL);
      goto LABEL_181;
    }
  }
  v95 = 0;
LABEL_181:
  if ( v94 )
    v96 = (*(int *)(v94 + 36) >> 31) & 0x40000000;
  else
    v96 = 0;
  if ( !v94 || (*(_DWORD *)(a1 + 32) & 0x2000000) == 0 || (v111 = 1, v95 != *(_DWORD *)(*(_QWORD *)(a1 + 496) + 152LL)) )
    v111 = 0;
  if ( v93 != -1073741275 || (v97 = 1, (*(_DWORD *)(a1 + 32) & 0x2000000) != 0) )
    v97 = 0;
  if ( v94 && (v96 & 0x40000000) != 0 && (*(_DWORD *)(a1 + 32) & 0x2000000) == 0 )
  {
    v19 = 1;
    v114 = 1;
  }
  else
  {
    v19 = 0;
    v114 = 0;
  }
  if ( v97 || (v112 = 0, v19) )
    v112 = 1;
LABEL_2:
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 368) = 0LL;
  v20 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v21 = (char *)endpointHandleTable + v20;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v20 + 64), &LockHandle);
  v22 = 0;
  if ( *((int *)v21 + 18) >= 0 )
  {
    v23 = v21 + 128;
    do
    {
      while ( *v23 )
        ;
      ++v22;
      v23 += 16;
    }
    while ( v22 <= *((_DWORD *)v21 + 18) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)(a1 + 544),
          *(_QWORD *)((char *)endpointHandleTable + v20 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v20 + 424) += *(unsigned int *)endpointHandleTable;
    *(_QWORD *)(a1 + 536) = *(_QWORD *)(a1 + 544);
    v24 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v20 + 384);
    if ( !*(_QWORD *)(a1 + 536) )
      *(_QWORD *)(a1 + 536) = -1LL;
    if ( !RtlInsertEntryHashTable(v24, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 520), *(_QWORD *)(a1 + 536), 0LL) )
    {
      v101 = WfpReportSysErrorAsNtStatus(v25, (int)"RtlCreateHashTable", -1073741801);
      if ( v101 )
        WfpReportError(v101, "WfpHashtableInsert");
    }
    v26 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v20 + 384);
    TableSize = v26->TableSize;
    NumEntries = v26->NumEntries;
    if ( NumEntries > 3 * TableSize )
    {
      while ( RtlExpandHashTable(v26) && NumEntries > 3 * v26->TableSize )
        ;
    }
    else if ( NumEntries < TableSize )
    {
      while ( RtlContractHashTable(v26) && NumEntries < v26->TableSize )
        ;
    }
    v119 = (volatile signed __int32 *)(a1 + 104);
    v29 = *(_BYTE *)(a1 + 109);
    do
      v30 = *v119;
    while ( (*v119 & 2) == 0
         && ((v30 & 1) != 0 || !v29 && v30 >= 4)
         && v30 != _InterlockedCompareExchange(v119, v30 + 4, v30) );
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v31 = *(_QWORD *)(a1 + 544);
  v120 = v31;
  if ( *(_WORD *)(a1 + 40) != 2 )
  {
    v125 = &dword_1C01F7AC8;
    v16 = 46;
    v116 = 46;
    v124 = &dword_1C01F7ACC;
    if ( !(unsigned int)KfdIsLayerEmpty(46LL) )
    {
      v32 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
      v83 = *(__int64 **)(v13 + 16);
      v34 = &unk_1C01BDECE;
      v134 = 11;
      v132 = 11;
      v84 = *v83;
      v133 = a4;
      v135 = v84;
      if ( v32 )
      {
        LayerActionFromEnumTemplate = InitializeEndpointContextFromParentContext(a1);
        if ( LayerActionFromEnumTemplate )
          goto LABEL_52;
        LayerActionFromEnumTemplate = CheckAcceptBypassOnListeningSocket(
                                        *(_QWORD *)(a1 + 552),
                                        *(unsigned __int16 *)(a1 + 40),
                                        v85,
                                        a3,
                                        context,
                                        v157);
        if ( LayerActionFromEnumTemplate )
          goto LABEL_52;
        if ( LODWORD(v157[0]) == 4098 )
          goto LABEL_171;
        v86 = 0;
        if ( a1 != -136 )
        {
          v86 = 2 * (*(_DWORD *)(a1 + 168) & 1);
          if ( (*(_DWORD *)(a1 + 168) & 0x800) != 0 )
            v86 |= 0x10000u;
        }
        v87 = v86 | 1;
        if ( !a5 )
          v87 = v86;
        v88 = v87 | 0x400000;
        if ( !v111 )
          v88 = v87;
        v89 = v88 | 0x800000;
        if ( !v112 )
          v89 = v88;
        v90 = v89 | 0x1000000;
        if ( !v19 )
          v90 = v89;
        LayerActionFromEnumTemplate = CheckAcceptBypass(
                                        *(_QWORD *)(a1 + 552),
                                        a1,
                                        23,
                                        a2,
                                        a3,
                                        6,
                                        (__int64)a9,
                                        v90,
                                        v157);
        if ( LayerActionFromEnumTemplate )
          goto LABEL_172;
        if ( LODWORD(v157[0]) == 4097 )
        {
          v17 = v112;
          WfpAlepAuthorizeAccept(
            a1,
            46,
            (unsigned int)&unk_1C01BDECE,
            a2,
            (__int64)&v134,
            a3,
            v115,
            *(_QWORD *)(a2 + 8),
            (__int64)a4,
            (__int64)&v132,
            a6,
            v159,
            a8,
            (__int64)a9,
            a10,
            a5,
            1,
            0LL,
            (__int64)netBufferList,
            v31,
            a12,
            v111,
            v112,
            v19,
            v123,
            (__int64)v157);
          v16 = 46;
          LayerActionFromEnumTemplate = WfpReportSysErrorAsNtStatus(v104, (int)"WfpAleAuthorizeAccept", -1073741790);
          v14 = netBufferList;
          goto LABEL_54;
        }
        if ( LODWORD(v157[0]) == 4098 )
        {
LABEL_171:
          *(_WORD *)(a1 + 400) = 46;
          KfdGetLayerCacheEpoch(46LL, a1 + 376);
          _InterlockedIncrement((volatile signed __int32 *)&v124);
          LayerActionFromEnumTemplate = 0LL;
          goto LABEL_172;
        }
        v16 = 46;
      }
LABEL_43:
      LayerActionFromEnumTemplate = 0LL;
      P = ExAllocatePoolWithTag((POOL_TYPE)512, 0x150uLL, 0x70707746u);
      v45 = (char *)P;
      if ( !P )
      {
        v105 = WfpReportSysErrorAsNtStatus(v44, (int)"ExAllocatePoolWithTag", -1073741801);
        LayerActionFromEnumTemplate = v105;
        if ( v105 )
          WfpReportError(v105, "WfpPoolAllocNonPaged");
      }
      if ( !LayerActionFromEnumTemplate )
      {
        memset(v45, 0, 0x150uLL);
        *((_QWORD *)v45 + 2) = 0LL;
        *((_DWORD *)v45 + 3) = 3;
        *((_WORD *)v45 + 104) = *(_WORD *)(a1 + 40);
        *((_QWORD *)v45 + 27) = a2;
        *((_WORD *)v45 + 112) = a3;
        if ( *(_WORD *)(a1 + 40) == 2 )
          *(_DWORD *)(v45 + 226) = *a4;
        else
          *(_OWORD *)(v45 + 226) = *(_OWORD *)a4;
        *((_QWORD *)v45 + 3) = WfpAlepAuthorizeReceiveCompletion;
        *((_WORD *)v45 + 121) = a6;
        v110 = v123;
        v45[72] = 1;
        *((_OWORD *)v45 + 5) = *(_OWORD *)(a1 + 136);
        *((_OWORD *)v45 + 6) = *(_OWORD *)(a1 + 152);
        *((_OWORD *)v45 + 7) = *(_OWORD *)(a1 + 168);
        *((_OWORD *)v45 + 8) = *(_OWORD *)(a1 + 184);
        *((_OWORD *)v45 + 9) = *(_OWORD *)(a1 + 200);
        *((_OWORD *)v45 + 10) = *(_OWORD *)(a1 + 216);
        *((_OWORD *)v45 + 11) = *(_OWORD *)(a1 + 232);
        *((_QWORD *)v45 + 24) = *(_QWORD *)(a1 + 248);
        v46 = *(_QWORD *)(a2 + 8);
        LODWORD(v157[0]) = 4097;
        LayerActionFromEnumTemplate = WfpAlepAuthorizeAccept(
                                        a1,
                                        v16,
                                        (_DWORD)v34,
                                        a2,
                                        (__int64)&v134,
                                        a3,
                                        v115,
                                        v46,
                                        (__int64)a4,
                                        (__int64)&v132,
                                        a6,
                                        v159,
                                        a8,
                                        (__int64)a9,
                                        a10,
                                        a5,
                                        0,
                                        (__int64)v45,
                                        (__int64)netBufferList,
                                        v31,
                                        a12,
                                        v111,
                                        v112,
                                        v19,
                                        v110,
                                        (__int64)v157);
        if ( !LayerActionFromEnumTemplate )
        {
          if ( v157[1] == 267455193LL )
          {
            _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x40000u);
          }
          else if ( v157[1] == 267455184LL )
          {
            _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x80000u);
          }
          _InterlockedIncrement(v124);
        }
      }
      goto LABEL_52;
    }
    *(_WORD *)(a1 + 400) = 46;
    v102 = 46LL;
LABEL_233:
    KfdGetLayerCacheEpoch(v102, a1 + 376);
    _InterlockedIncrement((volatile signed __int32 *)&v124);
    LayerActionFromEnumTemplate = 0LL;
    goto LABEL_53;
  }
  v16 = 44;
  v116 = 44;
  v125 = &dword_1C01F7AA4;
  v124 = &dword_1C01F7AA8;
  if ( (unsigned int)KfdIsLayerEmpty(44LL) )
  {
    *(_WORD *)(a1 + 400) = 44;
    v102 = 44LL;
    goto LABEL_233;
  }
  v32 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
  v33 = *(unsigned int ***)(v13 + 16);
  v34 = &unk_1C01BDE74;
  v134 = 3;
  v132 = 3;
  LODWORD(v135) = _byteswap_ulong(**v33);
  LODWORD(v133) = _byteswap_ulong(*a4);
  if ( !v32 )
    goto LABEL_43;
  LayerActionFromEnumTemplate = InitializeEndpointContextFromParentContext(a1);
  if ( LayerActionFromEnumTemplate )
  {
LABEL_52:
    v14 = netBufferList;
LABEL_53:
    v17 = v112;
LABEL_54:
    v18 = v111;
    goto LABEL_55;
  }
  v36 = *(_QWORD *)(a1 + 552);
  v37 = 0LL;
  memset(v157, 0, 0x28uLL);
  v38 = 44;
  if ( *(_WORD *)(a1 + 40) != 2 )
    v38 = 46;
  KfdGetLayerCacheEpoch(v38, &v127);
  if ( v127 != *(_DWORD *)(v36 + 376) )
  {
    v74 = *(_QWORD *)(v36 + 488);
    v75 = &gAleNullSid;
    v76 = 0LL;
    v151 = *(_QWORD *)(v74 + 16);
    v77 = *(unsigned __int16 *)(v74 + 10);
    v78 = *(_QWORD *)(v36 + 496);
    v150 = v77;
    v149 = v78 + 104;
    v148 = *(_DWORD *)(v78 + 48);
    if ( *(_QWORD *)(v36 + 480) )
      v76 = *(_QWORD *)(v36 + 480);
    if ( *(_QWORD *)(v78 + 160) )
      v75 = *(void **)(v78 + 160);
    v79 = *(_QWORD *)(v78 + 96);
    v128 = v75;
    if ( v79 )
      v37 = *(_QWORD *)(*(_QWORD *)(v79 + 8) + 32LL);
    v80 = *(_DWORD *)(v36 + 516);
    v81 = (*(_DWORD *)(v36 + 32) & 0x2000) != 0;
    v122 = v80;
    v137 = 0;
    v138 = 0LL;
    if ( v37 )
    {
      LayerActionFromEnumTemplate = WfpAleMarshalFqbnValue(v37, &v137);
      if ( LayerActionFromEnumTemplate )
      {
        v82 = a3;
LABEL_143:
        if ( v138 )
          WfpPoolFree(&v138);
        if ( LayerActionFromEnumTemplate )
        {
          WfpReportError(LayerActionFromEnumTemplate, "IsLayerBypassAllowed");
          WfpReportError(LayerActionFromEnumTemplate, "CheckAcceptBypassOnListeningSocket");
        }
        else
        {
          *(_DWORD *)(v36 + 376) = v127;
          if ( LODWORD(v157[0]) == 4098 )
          {
            *(_DWORD *)(v36 + 380) = 1;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                14LL,
                &WPP_de783a42e4433654cf33e4e2e28e6955_Traceguids,
                v82,
                6);
            }
          }
          else
          {
            *(_DWORD *)(v36 + 380) = 0;
          }
        }
        if ( !LayerActionFromEnumTemplate )
        {
          if ( LODWORD(v157[0]) != 4098 )
          {
            v34 = &unk_1C01BDE74;
            goto LABEL_26;
          }
          goto LABEL_134;
        }
LABEL_172:
        v16 = v116;
        goto LABEL_52;
      }
      LODWORD(v75) = (_DWORD)v128;
      v80 = v122;
    }
    v109 = v81;
    v82 = a3;
    BuildEnumConditions(
      v38,
      (unsigned int)&v150,
      (unsigned int)&v148,
      (_DWORD)v75,
      (__int64)&v137,
      v76,
      6,
      a3,
      0,
      v109,
      v80,
      0,
      (__int64)v158,
      (__int64)&v131);
    v147 = -1;
    v146 = v158;
    v143 = 1;
    v144 = 2;
    v145 = v131;
    v142[0] = v38;
    LayerActionFromEnumTemplate = KfdGetLayerActionFromEnumTemplate(v38, v142, v157);
    goto LABEL_143;
  }
  if ( *(_DWORD *)(v36 + 380) == 1 )
  {
    LODWORD(v157[0]) = 4098;
LABEL_134:
    v16 = 44;
    *(_WORD *)(a1 + 400) = 44;
    KfdGetLayerCacheEpoch(44LL, a1 + 376);
    _InterlockedIncrement((volatile signed __int32 *)&v124);
    LayerActionFromEnumTemplate = 0LL;
    goto LABEL_52;
  }
  LODWORD(v157[0]) = 7;
LABEL_26:
  v39 = 0;
  if ( a1 != -136 )
  {
    v39 = 2 * (*(_DWORD *)(a1 + 168) & 1);
    if ( (*(_DWORD *)(a1 + 168) & 0x800) != 0 )
      v39 |= 0x10000u;
  }
  v18 = v111;
  v17 = v112;
  v40 = v39 | 1;
  v19 = v114;
  if ( !a5 )
    v40 = v39;
  v41 = v40 | 0x400000;
  if ( !v111 )
    v41 = v40;
  v42 = v41 | 0x800000;
  if ( !v112 )
    v42 = v41;
  v43 = v42 | 0x1000000;
  if ( !v114 )
    v43 = v42;
  LayerActionFromEnumTemplate = CheckAcceptBypass(*(_QWORD *)(a1 + 552), a1, 2, a2, a3, 6, (__int64)a9, v43, v157);
  if ( LayerActionFromEnumTemplate )
  {
    v16 = 44;
    goto LABEL_41;
  }
  if ( LODWORD(v157[0]) != 4097 )
  {
    v16 = 44;
    if ( LODWORD(v157[0]) == 4098 )
    {
      *(_WORD *)(a1 + 400) = 44;
      KfdGetLayerCacheEpoch(44LL, a1 + 376);
      _InterlockedIncrement((volatile signed __int32 *)&v124);
      LayerActionFromEnumTemplate = 0LL;
LABEL_41:
      v14 = netBufferList;
      goto LABEL_55;
    }
    v31 = v120;
    goto LABEL_43;
  }
  v16 = 44;
  WfpAlepAuthorizeAccept(
    a1,
    44,
    (unsigned int)&unk_1C01BDE74,
    a2,
    (__int64)&v134,
    a3,
    v115,
    *(_QWORD *)(a2 + 8),
    (__int64)a4,
    (__int64)&v132,
    a6,
    v159,
    a8,
    (__int64)a9,
    a10,
    a5,
    1,
    0LL,
    (__int64)netBufferList,
    v120,
    a12,
    v111,
    v112,
    v114,
    v123,
    (__int64)v157);
  v14 = netBufferList;
  LayerActionFromEnumTemplate = WfpReportSysErrorAsNtStatus(v103, (int)"WfpAleAuthorizeAccept", -1073741790);
LABEL_55:
  if ( v123 )
    WfpAleDecrementWaitRef(v123 + 104);
  if ( !LayerActionFromEnumTemplate )
  {
    v47 = v157[0];
    goto LABEL_59;
  }
LABEL_195:
  v47 = 4097;
  LODWORD(v157[0]) = 4097;
LABEL_59:
  if ( v47 != 4097 )
  {
    v48 = a2;
    *(_QWORD *)(a1 + 480) = a2;
    v49 = *(_QWORD *)(a2 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v49
                                      + (unsigned int)(*(_DWORD *)(v49 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v49 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v49 + 24), 2uLL);
    *(_WORD *)(a1 + 42) = a3;
    if ( v18 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x4000000u);
    }
    else if ( v17 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x8000000u);
    }
    if ( v114 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x80000000);
    v50 = a9;
    ProfileIdFromPacketInbound = 0;
    if ( a9[5][5] == 131 )
    {
      if ( v14 )
        ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound((unsigned int **)a9, 2LL, (__int64)v14);
      goto LABEL_124;
    }
    if ( !v14 )
    {
      ProfileIdFromPacketInbound = *((_DWORD *)a9 + 12);
LABEL_124:
      v71 = v50[2];
      memset((void *)(a1 + 272), 0, 0x28uLL);
      *(_QWORD *)(a1 + 272) = v71;
      *(_WORD *)(a1 + 288) = 257;
      *(_DWORD *)(a1 + 300) = ProfileIdFromPacketInbound;
      v72 = *(_DWORD *)(a1 + 376);
      *(_BYTE *)(a1 + 296) |= 1u;
      v32 = (_BYTE)auditInformation == 0;
      *(_DWORD *)(a1 + 304) = v72;
      if ( !v32 )
      {
        WfpAleGetPrimarySidsFromPeerTokens(a1, &v130, &v129);
        if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 )
          v107 = *(_QWORD *)(a1 + 488);
        else
          v107 = *(_QWORD *)(*(_QWORD *)(a1 + 552) + 488LL);
        WfpAleAuditEvent(
          5156,
          8,
          v116,
          *(_QWORD *)(v107 + 16),
          *(unsigned __int16 *)(v107 + 10),
          *(_WORD *)(a1 + 40),
          v48,
          a3,
          (__int64)a4,
          a6,
          *(_WORD *)(a1 + 24),
          *(_QWORD *)(v107 + 32),
          v130,
          v129,
          v157[2],
          v157[0]);
      }
      goto LABEL_125;
    }
    v52 = 0;
    v53 = 0;
    v121 = 0;
    v54 = 0;
    LODWORD(v128) = netBufferList->NetBufferListInfo[16];
    if ( !(_DWORD)v128 )
    {
LABEL_120:
      ProfileIdFromPacketInbound = v53;
LABEL_121:
      if ( v52 )
      {
        v50 = a9;
LABEL_123:
        v14 = netBufferList;
        v48 = a2;
        goto LABEL_124;
      }
LABEL_272:
      v50 = a9;
      if ( !v54 )
        ProfileIdFromPacketInbound = *((_DWORD *)a9 + 12);
      goto LABEL_123;
    }
    ThreadObjectCompartmentId = **a9;
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v56 = KfRaiseIrql(2u);
    _InterlockedIncrement(&dword_1C01E8550);
    if ( !KeTestSpinLock(&qword_1C01E8548) )
    {
      _InterlockedDecrement(&dword_1C01E8550);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01E8548, &v153);
      _InterlockedIncrement(&dword_1C01E8550);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v153);
    }
    v57 = (_QWORD **)(qword_1C01E8540 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01E853C - 1)));
    for ( i = *v57; i != v57; i = (_QWORD *)*i )
    {
      v59 = i - 6;
      if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
      {
        _InterlockedIncrement((volatile signed __int32 *)v59 + 8);
        goto LABEL_78;
      }
    }
    v59 = 0LL;
LABEL_78:
    _InterlockedDecrement(&dword_1C01E8550);
    KeLowerIrql(v56);
    if ( v59 )
    {
      v60 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)v59 + 38);
      if ( !KeTestSpinLock(v59 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v59 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v59 + 18, &v154);
        _InterlockedIncrement((volatile signed __int32 *)v59 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v154);
      }
      v61 = (_QWORD *)v59[20];
      if ( v61 == v59 + 20 )
      {
LABEL_259:
        v62 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v62 = (volatile signed __int32 *)(v61 - 21);
          if ( *((_DWORD *)v61 - 40) == (_DWORD)v128 )
            break;
          v61 = (_QWORD *)*v61;
          if ( v61 == v59 + 20 )
            goto LABEL_259;
        }
        _InterlockedIncrement(v62 + 36);
      }
      _InterlockedDecrement((volatile signed __int32 *)v59 + 38);
      KeLowerIrql(v60);
      if ( *((int *)v59 + 8) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v59 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v59[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v59);
      if ( v62 )
      {
        ProfileIdFromPacketInbound = *((_DWORD *)v62 + 12);
        v121 = 1;
        if ( *((int *)v62 + 36) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd(v62 + 36, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(*((PIO_WORKITEM *)v62 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v62);
      }
    }
    v63 = **a9;
    if ( !v63 )
      v63 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v64 = KfRaiseIrql(2u);
    _InterlockedIncrement(&dword_1C01ED790);
    if ( !KeTestSpinLock(&qword_1C01ED788) )
    {
      _InterlockedDecrement(&dword_1C01ED790);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01ED788, &v155);
      _InterlockedIncrement(&dword_1C01ED790);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v155);
    }
    v65 = (_QWORD **)(qword_1C01ED780 + 16LL * (v63 & (unsigned int)(dword_1C01ED77C - 1)));
    for ( j = *v65; j != v65; j = (_QWORD *)*j )
    {
      v67 = j - 6;
      if ( *((_DWORD *)j - 12) == v63 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v67 + 8);
        goto LABEL_101;
      }
    }
    v67 = 0LL;
LABEL_101:
    _InterlockedDecrement(&dword_1C01ED790);
    KeLowerIrql(v64);
    if ( !v67 )
      goto LABEL_267;
    v68 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)v67 + 38);
    if ( !KeTestSpinLock(v67 + 18) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v67 + 38);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v67 + 18, &v156);
      _InterlockedIncrement((volatile signed __int32 *)v67 + 38);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v156);
    }
    v69 = (_QWORD *)v67[20];
    if ( v69 == v67 + 20 )
    {
LABEL_265:
      v70 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v70 = (volatile signed __int32 *)(v69 - 21);
        if ( *((_DWORD *)v69 - 40) == (_DWORD)v128 )
          break;
        v69 = (_QWORD *)*v69;
        if ( v69 == v67 + 20 )
          goto LABEL_265;
      }
      _InterlockedIncrement(v70 + 36);
    }
    _InterlockedDecrement((volatile signed __int32 *)v67 + 38);
    KeLowerIrql(v68);
    if ( *((int *)v67 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v67 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v67[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v67);
    if ( v70 )
    {
      v53 = *((_DWORD *)v70 + 12);
      v54 = 1;
      if ( *((int *)v70 + 36) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd(v70 + 36, 0xFFFFFFFF) == 1 )
      {
        IoQueueWorkItem(*((PIO_WORKITEM *)v70 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v70);
        v54 = 1;
      }
    }
    else
    {
LABEL_267:
      v54 = 0;
    }
    v52 = v121;
    if ( v121 )
    {
      if ( !v54 )
        goto LABEL_121;
    }
    else if ( !v54 )
    {
      goto LABEL_119;
    }
    if ( !v121 )
    {
      ProfileIdFromPacketInbound = v53;
      goto LABEL_272;
    }
LABEL_119:
    if ( ProfileIdFromPacketInbound < v53 )
      goto LABEL_121;
    goto LABEL_120;
  }
  _InterlockedIncrement(v125);
  if ( *(_WORD *)(a1 + 40) == 2 )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
    {
LABEL_199:
      v98 = (__int64)a4;
      v99 = a2;
LABEL_200:
      v100 = a3;
      goto LABEL_201;
    }
    v99 = a2;
    v98 = (__int64)a4;
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
      goto LABEL_200;
    v100 = a3;
    WPP_SF_S_IPV4_d_IPV4_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      10,
      (unsigned int)&WPP_c0ce7e70632837a9e00a96f4618dd473_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
      **(_QWORD **)(a2 + 16),
      a3,
      (__int64)a4,
      a6,
      *(_DWORD *)(a1 + 24));
  }
  else
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
      goto LABEL_199;
    v99 = a2;
    v98 = (__int64)a4;
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
      goto LABEL_200;
    v100 = a3;
    WPP_SF_S_IPV6_d_IPV6_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      11,
      (unsigned int)&WPP_c0ce7e70632837a9e00a96f4618dd473_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
      **(_QWORD **)(a2 + 16),
      a3,
      (__int64)a4,
      a6,
      *(_DWORD *)(a1 + 24));
  }
LABEL_201:
  if ( HIBYTE(auditInformation) )
  {
    WfpAleGetPrimarySidsFromPeerTokens(a1, &v130, &v129);
    if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 )
      v106 = *(_QWORD *)(a1 + 488);
    else
      v106 = *(_QWORD *)(*(_QWORD *)(a1 + 552) + 488LL);
    WfpAleAuditEvent(
      5157,
      16,
      v16,
      *(_QWORD *)(v106 + 16),
      *(unsigned __int16 *)(v106 + 10),
      *(_WORD *)(a1 + 40),
      v99,
      v100,
      v98,
      a6,
      *(_WORD *)(a1 + 24),
      *(_QWORD *)(v106 + 32),
      v130,
      v129,
      v157[2],
      v157[0]);
  }
LABEL_125:
  *v140 = v157[4];
  if ( (_DWORD)LayerActionFromEnumTemplate == 259 )
    LODWORD(LayerActionFromEnumTemplate) = -1073741790;
  if ( (*(_DWORD *)(a1 + 32) & 0x1000000) != 0
    && !(_DWORD)LayerActionFromEnumTemplate
    && !FwpsNetBufferListRetrieveContext0(v14, 5uLL, 1u, 0, &v141) )
  {
    *(_QWORD *)(a1 + 432) = v141;
  }
  if ( v14 )
    v14->Flags &= ~0x800000u;
  if ( P )
    ExFreePoolWithTag(P, 0);
  return (unsigned int)LayerActionFromEnumTemplate;
}
