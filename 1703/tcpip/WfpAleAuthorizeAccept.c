/*
 * XREFs of WfpAleAuthorizeAccept @ 0x1C007F6E0
 * Callers:
 *     TcpListenerReceive @ 0x1C007F1C0 (TcpListenerReceive.c)
 *     InetInspectAccept @ 0x1C0116B30 (InetInspectAccept.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0013160 (InitializeEndpointContextFromParentContext.c)
 *     WfpPoolAllocNonPaged @ 0x1C00590B4 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C005918C (WfpPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C00598E0 (WfpGetProfileIdFromPacketInbound.c)
 *     CheckAcceptBypass @ 0x1C005D09C (CheckAcceptBypass.c)
 *     CheckAcceptBypassOnListeningSocket @ 0x1C0080CD0 (CheckAcceptBypassOnListeningSocket.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0080E58 (WfpAlepAuthorizeAccept.c)
 *     IsLayerBypassAllowed @ 0x1C0081994 (IsLayerBypassAllowed.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_Dd @ 0x1C012279C (WPP_SF_Dd.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C01448FC (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C01449D4 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleAcquireEndpoint @ 0x1C0146E1C (WfpAleAcquireEndpoint.c)
 *     WfpAleReleaseEndpoint @ 0x1C01477D0 (WfpAleReleaseEndpoint.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C014D1E8 (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C014FF8C (WfpAleAuditEvent.c)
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
  unsigned int ProfileIdFromPacketInbound; // r15d
  NET_BUFFER_LIST *v14; // r10
  unsigned __int16 v15; // r13
  __int64 v17; // rax
  __int64 v18; // r14
  __int64 v19; // rcx
  NTSTATUS v20; // edi
  __int64 v21; // rdx
  int v22; // ecx
  char v23; // r8
  bool v24; // r14
  __int64 v25; // rsi
  char *v26; // rdi
  int v27; // edx
  _DWORD *v28; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rax
  _RTL_DYNAMIC_HASH_TABLE *v32; // rdi
  unsigned int NonEmptyBuckets; // r8d
  char v34; // r9
  volatile signed __int32 v35; // edx
  __int64 v36; // rsi
  __int64 v37; // r8
  __int64 v38; // rcx
  bool v39; // zf
  void *v40; // r13
  __int64 v41; // r8
  __int64 v42; // rsi
  unsigned __int16 v43; // di
  __int64 v44; // r14
  int v45; // r9d
  int v46; // ecx
  int v47; // eax
  char v48; // si
  __int64 v49; // r8
  __int64 v50; // rcx
  __int64 v51; // rcx
  void *v52; // r8
  __int64 v53; // rdx
  int v54; // eax
  __int64 v55; // rcx
  __int64 v56; // rax
  __int64 v57; // rax
  __int64 v58; // rcx
  int v59; // r8d
  __int64 v60; // r8
  char v61; // di
  int v62; // ecx
  int v63; // eax
  __int64 v64; // rcx
  _DWORD *v65; // rdi
  int v66; // r8d
  __int64 v67; // rax
  __int64 v68; // rdi
  __int64 v69; // r15
  __int16 v70; // r12
  __int16 v71; // si
  __int64 v72; // r9
  __int64 v73; // r13
  __int64 v74; // r8
  __int16 v75; // r12
  int **v76; // rdi
  int v77; // r12d
  int v78; // ecx
  unsigned int v79; // r13d
  int v80; // eax
  int ThreadObjectCompartmentId; // esi
  _QWORD **v82; // rcx
  _QWORD *v83; // rax
  _QWORD *v84; // rdi
  _QWORD *v85; // rax
  volatile signed __int32 *v86; // rsi
  int v87; // esi
  _QWORD **v88; // rcx
  _QWORD *v89; // rax
  _QWORD *v90; // rdi
  _QWORD *v91; // rax
  volatile signed __int32 *v92; // rsi
  int *v93; // rax
  __int64 v94; // r9
  int context; // [rsp+20h] [rbp-130h]
  __int64 v97; // [rsp+C0h] [rbp-90h]
  char v98; // [rsp+D0h] [rbp-80h]
  char v99; // [rsp+D1h] [rbp-7Fh]
  char v100; // [rsp+D2h] [rbp-7Eh]
  KIRQL v101; // [rsp+D2h] [rbp-7Eh]
  KIRQL v102; // [rsp+D2h] [rbp-7Eh]
  KIRQL v103; // [rsp+D2h] [rbp-7Eh]
  KIRQL v104; // [rsp+D2h] [rbp-7Eh]
  char v106; // [rsp+D6h] [rbp-7Ah]
  unsigned __int16 v107; // [rsp+D8h] [rbp-78h]
  volatile signed __int32 *v110; // [rsp+F0h] [rbp-60h]
  __int64 v111; // [rsp+F0h] [rbp-60h]
  __int64 v112; // [rsp+110h] [rbp-40h] BYREF
  volatile signed __int32 *v113; // [rsp+118h] [rbp-38h] BYREF
  volatile signed __int32 *v114; // [rsp+120h] [rbp-30h]
  __int64 v115; // [rsp+128h] [rbp-28h]
  int v116; // [rsp+130h] [rbp-20h] BYREF
  int v117; // [rsp+134h] [rbp-1Ch]
  __int64 v118; // [rsp+138h] [rbp-18h] BYREF
  __int64 v119; // [rsp+140h] [rbp-10h] BYREF
  void *v120; // [rsp+148h] [rbp-8h] BYREF
  int v121; // [rsp+150h] [rbp+0h] BYREF
  unsigned int *v122; // [rsp+158h] [rbp+8h]
  int v123; // [rsp+160h] [rbp+10h] BYREF
  __int64 v124; // [rsp+168h] [rbp+18h]
  UINT64 v125; // [rsp+170h] [rbp+20h] BYREF
  _DWORD *v126; // [rsp+178h] [rbp+28h]
  UINT64 v127; // [rsp+180h] [rbp+30h] BYREF
  int v128; // [rsp+188h] [rbp+38h] BYREF
  __int64 v129; // [rsp+190h] [rbp+40h]
  int v130; // [rsp+198h] [rbp+48h] BYREF
  __int64 v131; // [rsp+1A0h] [rbp+50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1A8h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v133; // [rsp+1C0h] [rbp+70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v134; // [rsp+1D8h] [rbp+88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v135; // [rsp+1F0h] [rbp+A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v136; // [rsp+208h] [rbp+B8h] BYREF
  __int64 v137; // [rsp+220h] [rbp+D0h] BYREF
  __int64 v138; // [rsp+228h] [rbp+D8h]
  __int64 v139; // [rsp+230h] [rbp+E0h]
  __int64 v140; // [rsp+238h] [rbp+E8h]
  __int64 v141; // [rsp+240h] [rbp+F0h]
  int v142; // [rsp+2D0h] [rbp+180h]

  ProfileIdFromPacketInbound = 0;
  v14 = netBufferList;
  v15 = 0;
  v126 = a13;
  v138 = 0LL;
  v139 = 0LL;
  v140 = 0LL;
  v141 = 0LL;
  v113 = 0LL;
  v114 = 0LL;
  v115 = 0LL;
  v142 = a7 - a8;
  v100 = *(_BYTE *)(a2 + 24);
  v120 = 0LL;
  LODWORD(v137) = 0;
  v119 = 0LL;
  v118 = 0LL;
  v106 = 0;
  v98 = 0;
  v99 = 0;
  v112 = 0LL;
  if ( !a5 )
    goto LABEL_28;
  if ( (*(_DWORD *)(a1 + 32) & 0x200) == 0 )
  {
    v17 = InitializeEndpointContextFromParentContext(a1);
    LODWORD(v18) = v17;
    if ( v17 )
    {
LABEL_112:
      LODWORD(v137) = 4097;
      goto LABEL_143;
    }
    v14 = netBufferList;
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x1000000u);
  v19 = *(_QWORD *)(a1 + 496);
  if ( *(_QWORD *)(v19 + 160) && (*(_DWORD *)(v19 + 148) & 0x4000) != 0 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x2000000u);
  v20 = FwpsNetBufferListRetrieveContext0(v14, 4uLL, 1u, 0, &v125);
  if ( v20 || !v125 )
  {
    v21 = v112;
    goto LABEL_20;
  }
  WfpAleAcquireEndpoint(v125, &v112);
  v21 = v112;
  if ( !v112 )
  {
LABEL_20:
    v22 = 0;
    goto LABEL_21;
  }
  v22 = (*(_DWORD *)(v112 + 36) >> 1) & 0x40000000;
  if ( (*(_DWORD *)(a1 + 32) & 0x2000000) != 0
    && *(_DWORD *)(*(_QWORD *)(v112 + 496) + 152LL) == *(_DWORD *)(*(_QWORD *)(a1 + 496) + 152LL) )
  {
    v106 = 1;
    goto LABEL_14;
  }
LABEL_21:
  v106 = 0;
  if ( v20 == -1073741275 && (*(_DWORD *)(a1 + 32) & 0x2000000) == 0 )
  {
    v23 = 1;
    goto LABEL_15;
  }
LABEL_14:
  v23 = 0;
LABEL_15:
  v24 = v21 && (*(_DWORD *)(a1 + 32) & 0x2000000) == 0 && (v22 & 0x40000000) != 0;
  v99 = v24;
  if ( v23 || (v98 = 0, v24) )
    v98 = 1;
LABEL_28:
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 368) = 0LL;
  v25 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v26 = (char *)endpointHandleTable + v25 + 64;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v26, &LockHandle);
  v27 = 0;
  if ( *((int *)v26 + 2) >= 0 )
  {
    v28 = v26 + 64;
    do
    {
      while ( *v28 )
        ;
      ++v27;
      v28 += 16;
    }
    while ( v27 <= *((_DWORD *)v26 + 2) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)(a1 + 544),
          *(_QWORD *)((char *)endpointHandleTable + v25 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v25 + 424) += *(unsigned int *)endpointHandleTable;
    *(_QWORD *)(a1 + 536) = *(_QWORD *)(a1 + 544);
    v29 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v25 + 384);
    if ( !*(_QWORD *)(a1 + 536) )
      *(_QWORD *)(a1 + 536) = -1LL;
    if ( !RtlInsertEntryHashTable(v29, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 520), *(_QWORD *)(a1 + 536), 0LL) )
    {
      v31 = WfpReportSysErrorAsNtStatus(v30, (int)"RtlCreateHashTable", -1073741801);
      if ( v31 )
        WfpReportError(v31, (int)"WfpHashtableInsert");
    }
    v32 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v25 + 384);
    NonEmptyBuckets = v32->NonEmptyBuckets;
    if ( v32->NumEntries <= 8 * NonEmptyBuckets )
    {
      if ( NonEmptyBuckets < 25 * v32->TableSize / 0x64 )
      {
        while ( RtlContractHashTable(v32) && v32->NonEmptyBuckets < 25 * v32->TableSize / 0x64 )
          ;
      }
    }
    else
    {
      while ( RtlExpandHashTable(v32) && v32->NumEntries > 8 * v32->NonEmptyBuckets )
        ;
    }
    v110 = (volatile signed __int32 *)(a1 + 104);
    v34 = *(_BYTE *)(a1 + 109);
    do
      v35 = *v110;
    while ( (*v110 & 2) == 0
         && ((v35 & 1) != 0 || !v34 && (v35 & 0xFFFFFFFC) != 0)
         && v35 != _InterlockedCompareExchange(v110, *v110 & 3 ^ ((*v110 & 0xFFFFFFFC) + 4), *v110) );
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v36 = *(_QWORD *)(a1 + 544);
  v111 = v36;
  if ( *(_WORD *)(a1 + 40) == 2 )
  {
    v15 = 44;
    v114 = &dword_1C01E5A14;
    v107 = 44;
    v113 = &dword_1C01E5A18;
    if ( (unsigned int)KfdIsLayerEmpty(44LL) )
    {
LABEL_53:
      *(_WORD *)(a1 + 400) = 44;
      v38 = 44LL;
LABEL_54:
      KfdGetLayerCacheEpoch(v38, a1 + 376, v37);
      _InterlockedIncrement((volatile signed __int32 *)&v113);
      v18 = 0LL;
LABEL_107:
      v48 = v99;
      goto LABEL_108;
    }
    v39 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
    v40 = &unk_1C01A99C4;
    v123 = 3;
    v121 = 3;
    LODWORD(v124) = _byteswap_ulong(***(_DWORD ***)(a2 + 16));
    LODWORD(v122) = _byteswap_ulong(*a4);
    if ( v39 )
    {
      v18 = InitializeEndpointContextFromParentContext(a1);
      if ( !v18 )
      {
        v42 = *(_QWORD *)(a1 + 552);
        v43 = 46;
        v39 = *(_WORD *)(a1 + 40) == 2;
        v44 = 0LL;
        v137 = 0LL;
        if ( v39 )
          v43 = 44;
        v138 = 0LL;
        v139 = 0LL;
        v140 = 0LL;
        v141 = 0LL;
        KfdGetLayerCacheEpoch(v43, &v116, v41);
        if ( v116 == *(_DWORD *)(v42 + 376) )
        {
          if ( *(_DWORD *)(v42 + 380) == 1 )
          {
            v15 = 44;
            LODWORD(v137) = 4098;
            goto LABEL_53;
          }
          LODWORD(v137) = 7;
          goto LABEL_63;
        }
        v51 = *(_QWORD *)(v42 + 488);
        v52 = &gAleNullSid;
        LODWORD(v53) = 0;
        v131 = *(_QWORD *)(v51 + 16);
        v54 = *(unsigned __int16 *)(v51 + 10);
        v55 = *(_QWORD *)(v42 + 496);
        v130 = v54;
        v129 = v55 + 104;
        v128 = *(_DWORD *)(v55 + 48);
        if ( *(_QWORD *)(v42 + 480) )
          v53 = *(_QWORD *)(v42 + 480);
        if ( *(_QWORD *)(v55 + 160) )
          v52 = *(void **)(v55 + 160);
        v56 = *(_QWORD *)(v55 + 96);
        if ( v56 )
          v44 = *(_QWORD *)(*(_QWORD *)(v56 + 8) + 32LL);
        v57 = IsLayerBypassAllowed(
                v43,
                v53,
                a3,
                v45,
                (__int64)&v130,
                (__int64)&v128,
                (__int64)v52,
                v44,
                (*(_DWORD *)(v42 + 32) & 0x2000) != 0,
                *(_DWORD *)(v42 + 516),
                (__int64)&v137);
        v18 = v57;
        if ( v57 )
        {
          WfpReportError(v57, (int)"CheckAcceptBypassOnListeningSocket");
        }
        else
        {
          *(_DWORD *)(v42 + 376) = v116;
          if ( (_DWORD)v137 == 4098 )
          {
            *(_DWORD *)(v42 + 380) = 1;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                14LL,
                &WPP_de783a42e4433654cf33e4e2e28e6955_Traceguids,
                a3,
                6);
            }
          }
          else
          {
            *(_DWORD *)(v42 + 380) = 0;
          }
        }
        if ( !v18 )
        {
          if ( (_DWORD)v137 == 4098 )
          {
            v15 = 44;
            goto LABEL_53;
          }
LABEL_63:
          v46 = 0;
          if ( a1 != -136 )
          {
            v47 = *(_DWORD *)(a1 + 168);
            if ( (v47 & 1) != 0 )
              v46 = 2;
            if ( (v47 & 0x800) != 0 )
              v46 |= 0x10000u;
          }
          if ( a5 )
            v46 |= 1u;
          if ( v106 )
            v46 |= 0x400000u;
          if ( v98 )
            v46 |= 0x800000u;
          v48 = v99;
          if ( v99 )
            v46 |= 0x1000000u;
          v18 = CheckAcceptBypass(*(_QWORD *)(a1 + 552), a1, 2, a2, a3, 6, (__int64)a9, v46, &v137);
          if ( v18 )
            goto LABEL_79;
          if ( (_DWORD)v137 == 4097 )
          {
            WfpAlepAuthorizeAccept(
              a1,
              44,
              (unsigned int)&unk_1C01A99C4,
              a2,
              (__int64)&v123,
              a3,
              v100,
              *(_QWORD *)(a2 + 8),
              (__int64)a4,
              (__int64)&v121,
              a6,
              v142,
              a8,
              (__int64)a9,
              a10,
              a5,
              1,
              0LL,
              (__int64)netBufferList,
              v111,
              a12,
              v106,
              v98,
              v99,
              v112,
              (__int64)&v137);
            v18 = WfpReportSysErrorAsNtStatus(v50, (int)"WfpAleAuthorizeAccept", -1073741790);
LABEL_79:
            v15 = 44;
LABEL_108:
            v61 = v98;
            goto LABEL_109;
          }
          if ( (_DWORD)v137 == 4098 )
          {
            v15 = 44;
            *(_WORD *)(a1 + 400) = 44;
            KfdGetLayerCacheEpoch(44LL, a1 + 376, v49);
            _InterlockedIncrement((volatile signed __int32 *)&v113);
            v18 = 0LL;
            goto LABEL_108;
          }
          v36 = v111;
          goto LABEL_132;
        }
      }
LABEL_106:
      v15 = v107;
      goto LABEL_107;
    }
LABEL_132:
    v18 = WfpPoolAllocNonPaged(0x150uLL, 0x70707746u, &v120);
    if ( !v18 )
    {
      v65 = v120;
      memset(v120, 0, 0x150uLL);
      v65[3] = 3;
      *((_QWORD *)v65 + 2) = 0LL;
      *((_WORD *)v65 + 104) = *(_WORD *)(a1 + 40);
      *((_QWORD *)v65 + 27) = a2;
      *((_WORD *)v65 + 112) = a3;
      if ( *(_WORD *)(a1 + 40) == 2 )
        *(_DWORD *)((char *)v65 + 226) = *a4;
      else
        *(_OWORD *)((char *)v65 + 226) = *(_OWORD *)a4;
      *((_WORD *)v65 + 121) = a6;
      *((_BYTE *)v65 + 72) = 1;
      *((_QWORD *)v65 + 3) = WfpAlepAuthorizeReceiveCompletion;
      v97 = v112;
      *((_OWORD *)v65 + 5) = *(_OWORD *)(a1 + 136);
      *((_OWORD *)v65 + 6) = *(_OWORD *)(a1 + 152);
      *((_OWORD *)v65 + 7) = *(_OWORD *)(a1 + 168);
      v66 = (int)v40;
      v15 = v107;
      *((_OWORD *)v65 + 8) = *(_OWORD *)(a1 + 184);
      *((_OWORD *)v65 + 9) = *(_OWORD *)(a1 + 200);
      *((_OWORD *)v65 + 10) = *(_OWORD *)(a1 + 216);
      *((_OWORD *)v65 + 11) = *(_OWORD *)(a1 + 232);
      *((_QWORD *)v65 + 24) = *(_QWORD *)(a1 + 248);
      v67 = *(_QWORD *)(a2 + 8);
      LODWORD(v137) = 4097;
      v18 = WfpAlepAuthorizeAccept(
              a1,
              v107,
              v66,
              a2,
              (__int64)&v123,
              a3,
              v100,
              v67,
              (__int64)a4,
              (__int64)&v121,
              a6,
              v142,
              a8,
              (__int64)a9,
              a10,
              a5,
              0,
              (__int64)v65,
              (__int64)netBufferList,
              v36,
              a12,
              v106,
              v98,
              v99,
              v97,
              (__int64)&v137);
      if ( !v18 )
      {
        if ( v138 == 267455193 )
        {
          _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x40000u);
          _InterlockedIncrement(v113);
        }
        else
        {
          if ( v138 == 267455184 )
            _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x80000u);
          _InterlockedIncrement(v113);
        }
      }
      goto LABEL_107;
    }
    goto LABEL_106;
  }
  v114 = &dword_1C01E5A38;
  v15 = 46;
  v107 = 46;
  v113 = &dword_1C01E5A3C;
  if ( (unsigned int)KfdIsLayerEmpty(46LL) )
  {
    *(_WORD *)(a1 + 400) = 46;
    v38 = 46LL;
    goto LABEL_54;
  }
  v39 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
  v40 = &unk_1C01A9A1E;
  v123 = 11;
  v121 = 11;
  v58 = **(_QWORD **)(a2 + 16);
  v122 = a4;
  v124 = v58;
  if ( !v39 )
    goto LABEL_132;
  v18 = InitializeEndpointContextFromParentContext(a1);
  if ( v18 )
    goto LABEL_106;
  v18 = CheckAcceptBypassOnListeningSocket(
          *(_QWORD *)(a1 + 552),
          *(unsigned __int16 *)(a1 + 40),
          v59,
          a3,
          context,
          &v137);
  if ( v18 )
    goto LABEL_106;
  if ( (_DWORD)v137 == 4098 )
  {
LABEL_105:
    *(_WORD *)(a1 + 400) = 46;
    KfdGetLayerCacheEpoch(46LL, a1 + 376, v60);
    _InterlockedIncrement((volatile signed __int32 *)&v113);
    v18 = 0LL;
    goto LABEL_106;
  }
  v62 = 0;
  if ( a1 != -136 )
  {
    v63 = *(_DWORD *)(a1 + 168);
    if ( (v63 & 1) != 0 )
      v62 = 2;
    if ( (v63 & 0x800) != 0 )
      v62 |= 0x10000u;
  }
  if ( a5 )
    v62 |= 1u;
  if ( v106 )
    v62 |= 0x400000u;
  if ( v98 )
    v62 |= 0x800000u;
  if ( v99 )
    v62 |= 0x1000000u;
  v18 = CheckAcceptBypass(*(_QWORD *)(a1 + 552), a1, 23, a2, a3, 6, (__int64)a9, v62, &v137);
  if ( v18 )
    goto LABEL_106;
  if ( (_DWORD)v137 != 4097 )
  {
    if ( (_DWORD)v137 != 4098 )
      goto LABEL_132;
    goto LABEL_105;
  }
  v61 = v98;
  WfpAlepAuthorizeAccept(
    a1,
    46,
    (unsigned int)&unk_1C01A9A1E,
    a2,
    (__int64)&v123,
    a3,
    v100,
    *(_QWORD *)(a2 + 8),
    (__int64)a4,
    (__int64)&v121,
    a6,
    v142,
    a8,
    (__int64)a9,
    a10,
    a5,
    1,
    0LL,
    (__int64)netBufferList,
    v36,
    a12,
    v106,
    v98,
    v99,
    v112,
    (__int64)&v137);
  v15 = 46;
  v18 = WfpReportSysErrorAsNtStatus(v64, (int)"WfpAleAuthorizeAccept", -1073741790);
  v48 = v99;
LABEL_109:
  if ( v112 )
    WfpAleReleaseEndpoint(v112);
  if ( v18 )
    goto LABEL_112;
  if ( (_DWORD)v137 == 4097 )
  {
LABEL_143:
    _InterlockedIncrement(v114);
    if ( *(_WORD *)(a1 + 40) == 2 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      {
        v68 = a2;
        v69 = (__int64)a4;
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v70 = a6;
          v71 = a3;
          WPP_SF_S_IPV4_d_IPV4_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            10,
            (unsigned int)&WPP_0e03dd930b0933d601ecefb4b41999b3_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
            **(_QWORD **)(a2 + 16),
            a3,
            (__int64)a4,
            a6,
            *(_DWORD *)(a1 + 24));
          goto LABEL_154;
        }
        goto LABEL_153;
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    {
      v68 = a2;
      v69 = (__int64)a4;
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v70 = a6;
        v71 = a3;
        WPP_SF_S_IPV6_d_IPV6_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          11,
          (unsigned int)&WPP_0e03dd930b0933d601ecefb4b41999b3_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
          **(_QWORD **)(a2 + 16),
          a3,
          (__int64)a4,
          a6,
          *(_DWORD *)(a1 + 24));
        goto LABEL_154;
      }
LABEL_153:
      v70 = a6;
      v71 = a3;
LABEL_154:
      if ( HIBYTE(auditInformation) )
      {
        WfpAleGetPrimarySidsFromPeerTokens(a1, &v119, &v118);
        if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 )
          v72 = *(_QWORD *)(a1 + 488);
        else
          v72 = *(_QWORD *)(*(_QWORD *)(a1 + 552) + 488LL);
        WfpAleAuditEvent(
          5157,
          16,
          v15,
          *(_QWORD *)(v72 + 16),
          *(unsigned __int16 *)(v72 + 10),
          *(_WORD *)(a1 + 40),
          v68,
          v71,
          v69,
          v70,
          *(_WORD *)(a1 + 24),
          *(_QWORD *)(v72 + 32),
          v119,
          v118,
          v139,
          v137);
      }
      goto LABEL_242;
    }
    v69 = (__int64)a4;
    v68 = a2;
    goto LABEL_153;
  }
  v73 = a2;
  *(_QWORD *)(a1 + 480) = a2;
  v74 = *(_QWORD *)(a2 + 32);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v74
                                    + (unsigned int)(*(_DWORD *)(v74 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v74 + 20)))),
          2uLL) & 1) != 0 )
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v74 + 24), 2uLL);
  v75 = a3;
  *(_WORD *)(a1 + 42) = a3;
  if ( v106 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x4000000u);
  }
  else if ( v61 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x8000000u);
  }
  if ( v48 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x80000000);
  v76 = a9;
  if ( a9[5][5] == 131 )
  {
    if ( netBufferList )
      ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(
                                     (unsigned int **)a9,
                                     (__int64)netBufferList,
                                     (__int64)netBufferList);
    goto LABEL_237;
  }
  if ( netBufferList )
  {
    v77 = (int)netBufferList->NetBufferListInfo[16];
    v78 = 0;
    v117 = 0;
    v79 = 0;
    v80 = 0;
    if ( !v77 )
      goto LABEL_228;
    ThreadObjectCompartmentId = **a9;
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v101 = KfRaiseIrql(2u);
    _InterlockedIncrement(&dword_1C01D6558);
    if ( !KeTestSpinLock(&qword_1C01D6550) )
    {
      _InterlockedDecrement(&dword_1C01D6558);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01D6550, &v133);
      _InterlockedIncrement(&dword_1C01D6558);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v133);
    }
    v82 = (_QWORD **)(qword_1C01D6548 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01D6544 - 1)));
    v83 = *v82;
    if ( *v82 == v82 )
    {
LABEL_179:
      v84 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v84 = v83 - 6;
        if ( *((_DWORD *)v83 - 12) == ThreadObjectCompartmentId )
          break;
        v83 = (_QWORD *)*v83;
        if ( v83 == v82 )
          goto LABEL_179;
      }
      _InterlockedIncrement((volatile signed __int32 *)v84 + 8);
    }
    _InterlockedDecrement(&dword_1C01D6558);
    KeLowerIrql(v101);
    if ( v84 )
    {
      v102 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)v84 + 38);
      if ( !KeTestSpinLock(v84 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v84 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v84 + 18, &v134);
        _InterlockedIncrement((volatile signed __int32 *)v84 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v134);
      }
      v85 = (_QWORD *)v84[20];
      if ( v85 == v84 + 20 )
      {
LABEL_186:
        v86 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v86 = (volatile signed __int32 *)(v85 - 21);
          if ( *((_DWORD *)v85 - 40) == v77 )
            break;
          v85 = (_QWORD *)*v85;
          if ( v85 == v84 + 20 )
            goto LABEL_186;
        }
        _InterlockedIncrement(v86 + 36);
      }
      _InterlockedDecrement((volatile signed __int32 *)v84 + 38);
      KeLowerIrql(v102);
      if ( *((int *)v84 + 8) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v84 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v84[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v84);
      if ( v86 )
      {
        v79 = *((_DWORD *)v86 + 12);
        v117 = 1;
        if ( *((int *)v86 + 36) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd(v86 + 36, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(*((PIO_WORKITEM *)v86 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v86);
      }
    }
    v87 = **a9;
    if ( !v87 )
      v87 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v103 = KfRaiseIrql(2u);
    _InterlockedIncrement(dword_1C01DB7A8);
    if ( !KeTestSpinLock(&qword_1C01DB7A0) )
    {
      _InterlockedDecrement(dword_1C01DB7A8);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01DB7A0, &v135);
      _InterlockedIncrement(dword_1C01DB7A8);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v135);
    }
    v88 = (_QWORD **)(qword_1C01DB798 + 16LL * (v87 & (unsigned int)(dword_1C01DB794 - 1)));
    v89 = *v88;
    if ( *v88 == v88 )
    {
LABEL_205:
      v90 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v90 = v89 - 6;
        if ( *((_DWORD *)v89 - 12) == v87 )
          break;
        v89 = (_QWORD *)*v89;
        if ( v89 == v88 )
          goto LABEL_205;
      }
      _InterlockedIncrement((volatile signed __int32 *)v90 + 8);
    }
    _InterlockedDecrement(dword_1C01DB7A8);
    KeLowerIrql(v103);
    if ( !v90 )
      goto LABEL_224;
    v104 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)v90 + 38);
    if ( !KeTestSpinLock(v90 + 18) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v90 + 38);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v90 + 18, &v136);
      _InterlockedIncrement((volatile signed __int32 *)v90 + 38);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v136);
    }
    v91 = (_QWORD *)v90[20];
    if ( v91 == v90 + 20 )
    {
LABEL_212:
      v92 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v92 = (volatile signed __int32 *)(v91 - 21);
        if ( *((_DWORD *)v91 - 40) == v77 )
          break;
        v91 = (_QWORD *)*v91;
        if ( v91 == v90 + 20 )
          goto LABEL_212;
      }
      _InterlockedIncrement(v92 + 36);
    }
    _InterlockedDecrement((volatile signed __int32 *)v90 + 38);
    KeLowerIrql(v104);
    if ( *((int *)v90 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v90 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v90[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v90);
    if ( v92 )
    {
      v80 = 1;
      ProfileIdFromPacketInbound = *((_DWORD *)v92 + 12);
      if ( *((int *)v92 + 36) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd(v92 + 36, 0xFFFFFFFF) == 1 )
      {
        IoQueueWorkItem(*((PIO_WORKITEM *)v92 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v92);
        v80 = 1;
      }
    }
    else
    {
LABEL_224:
      v80 = 0;
    }
    v78 = v117;
    if ( v117 )
    {
      if ( !v80 )
        goto LABEL_229;
    }
    else if ( v80 )
    {
      v79 = ProfileIdFromPacketInbound;
      goto LABEL_230;
    }
    if ( v79 >= ProfileIdFromPacketInbound )
LABEL_228:
      v79 = ProfileIdFromPacketInbound;
LABEL_229:
    if ( v78 )
    {
      v76 = a9;
LABEL_235:
      v75 = a3;
      ProfileIdFromPacketInbound = v79;
      v73 = a2;
      goto LABEL_237;
    }
LABEL_230:
    v76 = a9;
    if ( !v80 )
    {
      ProfileIdFromPacketInbound = *((_DWORD *)a9 + 12);
      v73 = a2;
      v75 = a3;
      goto LABEL_237;
    }
    goto LABEL_235;
  }
  ProfileIdFromPacketInbound = *((_DWORD *)a9 + 12);
LABEL_237:
  v93 = v76[2];
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 272) = v93;
  *(_WORD *)(a1 + 288) = 257;
  *(_DWORD *)(a1 + 300) = ProfileIdFromPacketInbound;
  LODWORD(v93) = *(_DWORD *)(a1 + 376);
  *(_BYTE *)(a1 + 296) |= 1u;
  v39 = (_BYTE)auditInformation == 0;
  *(_DWORD *)(a1 + 304) = (_DWORD)v93;
  if ( !v39 )
  {
    WfpAleGetPrimarySidsFromPeerTokens(a1, &v119, &v118);
    if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 )
      v94 = *(_QWORD *)(a1 + 488);
    else
      v94 = *(_QWORD *)(*(_QWORD *)(a1 + 552) + 488LL);
    WfpAleAuditEvent(
      5156,
      8,
      v107,
      *(_QWORD *)(v94 + 16),
      *(unsigned __int16 *)(v94 + 10),
      *(_WORD *)(a1 + 40),
      v73,
      v75,
      (__int64)a4,
      a6,
      *(_WORD *)(a1 + 24),
      *(_QWORD *)(v94 + 32),
      v119,
      v118,
      v139,
      v137);
  }
LABEL_242:
  *v126 = v141;
  if ( (_DWORD)v18 == 259 )
    LODWORD(v18) = -1073741790;
  if ( (*(_DWORD *)(a1 + 32) & 0x1000000) != 0
    && !(_DWORD)v18
    && !FwpsNetBufferListRetrieveContext0(netBufferList, 5uLL, 1u, 0, &v127) )
  {
    *(_QWORD *)(a1 + 432) = v127;
  }
  if ( netBufferList )
    netBufferList->Flags &= ~0x800000u;
  if ( v120 )
    WfpPoolFree(&v120);
  return (unsigned int)v18;
}
