/*
 * XREFs of TcpContinueCreateAndConnectEx @ 0x1C001DE58
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C001D910 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpContinueCreateAndConnect @ 0x1C01189B8 (TcpContinueCreateAndConnect.c)
 *     TcpDeferredPortSelectionInspectComplete @ 0x1C0118FD0 (TcpDeferredPortSelectionInspectComplete.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C00079C0 (InitializeEndpointContextFromParentContext.c)
 *     TcpUpdateTcbEstats @ 0x1C0009A90 (TcpUpdateTcbEstats.c)
 *     TcpipEvaluateTlFilter @ 0x1C000A3C4 (TcpipEvaluateTlFilter.c)
 *     TcpUpdatePathInfoTcb @ 0x1C000A7F0 (TcpUpdatePathInfoTcb.c)
 *     WfpAleAuthorizeConnect @ 0x1C001D06C (WfpAleAuthorizeConnect.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C001E520 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0059AD0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     TcpDereferenceListener @ 0x1C00663A4 (TcpDereferenceListener.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0068020 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     TcpCloseEndpoint @ 0x1C00AC4E0 (TcpCloseEndpoint.c)
 *     EQoSPolicyFindExactMatch @ 0x1C00B2698 (EQoSPolicyFindExactMatch.c)
 *     EQoSDereferenceQoSFlow @ 0x1C00B2DA4 (EQoSDereferenceQoSFlow.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00B2E94 (EQoSDereferenceQoSProfile.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     Template_pqbqbqq @ 0x1C0116048 (Template_pqbqbqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0116348 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0116394 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_qpqbqbqqq @ 0x1C0117B34 (Template_qpqbqbqqq.c)
 *     Template_qbqbqqqp @ 0x1C011CC70 (Template_qbqbqqqp.c)
 */

__int64 __fastcall TcpContinueCreateAndConnectEx(__int64 a1, int a2, int a3)
{
  int updated; // r12d
  ADDRESS_FAMILY v6; // si
  KIRQL v7; // bl
  __int64 v8; // rcx
  char v9; // dl
  char v10; // dl
  char v11; // r8
  unsigned int *v12; // rax
  unsigned int v13; // ecx
  __int64 v14; // rcx
  __int64 v15; // rbx
  int v16; // eax
  __int16 v17; // cx
  void *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  KSPIN_LOCK *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 result; // rax
  __int64 *v27; // r13
  __int64 v28; // r12
  __int64 v29; // rsi
  char v30; // di
  __int64 v31; // r14
  __int64 v32; // rax
  unsigned __int16 v33; // r12
  unsigned __int16 v34; // r14
  KIRQL v35; // di
  __int64 v36; // rdx
  __int64 v37; // r8
  int v38; // eax
  __int64 v39; // rcx
  bool v40; // zf
  _QWORD *PoolWithTag; // rax
  KIRQL v42; // bl
  unsigned __int16 v43; // r10
  __int64 v44; // r9
  __int64 v45; // r8
  ADDRESS_FAMILY *v46; // r10
  UCHAR v47; // al
  int v48; // edx
  int v49; // ecx
  __int64 v50; // r8
  __int64 v51; // r10
  __int64 v52; // rdx
  KIRQL v53; // al
  int v54; // ecx
  bool v55; // bl
  ADDRESS_FAMILY v56; // di
  ADDRESS_FAMILY v57; // r13
  unsigned __int8 ProcessId; // al
  int v59; // edx
  char v60; // r14
  __int64 v61; // rax
  __int64 v62; // rcx
  __int64 v63; // rsi
  __int64 v64; // rbx
  UCHAR v65; // al
  __int64 v66; // rdx
  int v67; // edi
  __int64 v68; // r8
  UCHAR v69; // al
  __int64 v70; // r8
  KIRQL v71; // r13
  int v72; // ecx
  ADDRESS_FAMILY v73; // bx
  bool v74; // r14
  __int64 v75; // rdi
  UCHAR v76; // al
  __int64 v77; // rdx
  int v78; // ebx
  UCHAR v79; // al
  int v80; // ecx
  __int64 v81; // r8
  _DWORD *v82; // rbx
  int v83; // eax
  _QWORD *v84; // rdi
  __int64 DpcTimeCount; // rax
  int *v86; // rbx
  int v87; // eax
  _DWORD *v88; // rcx
  ULONG v89; // eax
  KIRQL v90; // r14
  ADDRESS_FAMILY v91; // r13
  int v92; // ecx
  ADDRESS_FAMILY v93; // bx
  bool v94; // si
  __int64 v95; // rdi
  UCHAR v96; // al
  __int64 v97; // rdx
  int v98; // ebx
  UCHAR v99; // al
  __int64 v100; // rdx
  int v101; // ecx
  KIRQL v102; // di
  KSPIN_LOCK *v103; // rbx
  int Process; // [rsp+30h] [rbp-D0h]
  int v105; // [rsp+48h] [rbp-B8h]
  KIRQL v106; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v107; // [rsp+62h] [rbp-9Eh]
  unsigned __int16 v108; // [rsp+64h] [rbp-9Ch]
  __int16 v109; // [rsp+68h] [rbp-98h]
  bool v110; // [rsp+68h] [rbp-98h]
  KIRQL v111; // [rsp+6Ch] [rbp-94h]
  _QWORD v112[4]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v113; // [rsp+90h] [rbp-70h]
  _QWORD v114[10]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v115[3]; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+108h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v117; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v118[2]; // [rsp+138h] [rbp+38h] BYREF
  _QWORD v119[2]; // [rsp+148h] [rbp+48h] BYREF
  _QWORD v120[2]; // [rsp+158h] [rbp+58h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+168h] [rbp+68h] BYREF
  _QWORD v122[2]; // [rsp+180h] [rbp+80h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v123; // [rsp+190h] [rbp+90h] BYREF

  updated = a2;
  v6 = 23;
  if ( a2 < 0 )
    goto LABEL_43;
  v7 = KfRaiseIrql(2u);
  TcpUpdatePathInfoTcb(a1);
  KeLowerIrql(v7);
  if ( dword_1C01B8064 )
    *(_WORD *)(a1 + 578) = *(_WORD *)(a1 + 578) & 0xEFFF | ((TcpipEvaluateTlFilter(
                                                               *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
                                                               ***(_DWORD ***)(**(_QWORD **)(a1 + 24) + 8LL),
                                                               **(_QWORD **)(**(_QWORD **)(a1 + 24) + 16LL),
                                                               *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                                                               a1 + 112,
                                                               a1 + 114,
                                                               *(PEPROCESS *)(a1 + 600)) & 1) << 12);
  v8 = *(_QWORD *)(a1 + 16);
  v9 = *(_BYTE *)(a1 + 568);
  *(_BYTE *)(a1 + 570) ^= (*(_BYTE *)(a1 + 570) ^ (4 * (*(_BYTE *)(v8 + 156) != 0))) & 4;
  if ( (v9 & 8) == 0 )
    *(_BYTE *)(a1 + 568) = v9 ^ (v9 ^ (16 * (*(_BYTE *)(v8 + 185) != 0))) & 0x10;
  v10 = *(_BYTE *)(a1 + 568);
  if ( (v10 & 1) == 0 )
  {
    *(_DWORD *)(a1 + 540) = *(_DWORD *)(v8 + 164);
    *(_DWORD *)(a1 + 544) = *(_DWORD *)(v8 + 168);
  }
  v11 = *(_BYTE *)(a1 + 567);
  if ( v11 >= 0 )
    *(_BYTE *)(a1 + 569) ^= (*(_BYTE *)(a1 + 569) ^ (*(_BYTE *)(v8 + 157) != 0)) & 1;
  *(_BYTE *)(a1 + 567) = v11 & 0xF8;
  *(_BYTE *)(a1 + 564) = *(_BYTE *)(v8 + 163);
  if ( *(_BYTE *)(v8 + 216) )
    *(_WORD *)(a1 + 556) = *(_WORD *)(v8 + 204);
  if ( *(_BYTE *)(v8 + 198) )
    *(_BYTE *)(a1 + 568) = v10 & 0xFB;
  if ( dword_1C01BECB4 < 0 )
    *(_WORD *)(a1 + 552) |= 7u;
  if ( !TcpIsServerSKU
    && (unsigned int)dword_1C01B7B00 > 0x10
    && (qword_1C01B7B10 & 0x200000000000LL) != 0
    && (qword_1C01B7B18 & 0x200000000000LL) == qword_1C01B7B18 )
  {
    *(_WORD *)(a1 + 552) |= 7u;
  }
  updated = TcpUpdateTcbEstats(a1);
  if ( updated < 0 && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
  {
    v42 = KfRaiseIrql(2u);
    if ( ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0 )
      v43 = 23;
    else
      v43 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
    v44 = *(_QWORD *)(**(_QWORD **)(a1 + 24) + 16LL);
    InetFormatSockAddrAtDispatchLevel(
      v43,
      ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
      0,
      *(_QWORD *)v44,
      *(_DWORD *)(v44 + 8),
      *(_WORD *)(*(_QWORD *)(a1 + 472) + 130LL));
    if ( dword_1C01B8064 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
    {
      v45 = *(_QWORD *)(a1 + 472);
      v122[1] = 0LL;
      v122[0] = a1;
      SOCKADDR_SIZE(*(_WORD *)(v45 + 156));
      v47 = SOCKADDR_SIZE(*v46);
      Template_qbqbqqqp(
        v49,
        (unsigned int)&TCP_CONNECT_TCB_ESTATS_FAILED,
        (unsigned int)v122,
        v47,
        v51,
        v48,
        v50,
        updated,
        0,
        0,
        a1);
    }
    KeLowerIrql(v42);
  }
  v12 = *(unsigned int **)(a1 + 656);
  if ( !v12 )
  {
    updated = -1073741251;
    goto LABEL_43;
  }
  if ( *v12 == 1634496585 )
  {
    v13 = v12[6];
  }
  else
  {
    if ( *v12 != 1701736521 )
    {
LABEL_100:
      updated = -1073741305;
      goto LABEL_43;
    }
    v13 = v12[9];
  }
  if ( v13 != 1 )
    goto LABEL_100;
  v14 = *v12;
  if ( (_DWORD)v14 == 1701736521 )
  {
    v14 = (unsigned int)updated;
    if ( !*(_DWORD *)(*((_QWORD *)v12 + 1) + 32LL) )
      v14 = 3221226045LL;
    updated = v14;
  }
  if ( updated >= 0 )
  {
    updated = a3;
    if ( a3 >= 0 )
    {
      if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v14, 1701736521LL)
        && *(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL) + 80LL) )
      {
        updated = -1073741634;
        v52 = 88LL * HIDWORD(KeGetPcr()[1].LockArray);
        ++*(_QWORD *)((char *)TcpipPerfDiagCounters + v52 + 80);
        if ( (dword_1C01BECB8 & 2) == 0 )
          goto LABEL_43;
        v53 = KfRaiseIrql(2u);
        v106 = v53;
        if ( dword_1C01B8064 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
          && (dword_1C01BECB8 & 2) != 0 )
        {
          v54 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
          v55 = v54 != 0;
          if ( v54 )
            v56 = 23;
          else
            v56 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
          v110 = v54 != 0;
          if ( v54 )
            v57 = 23;
          else
            v57 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
          ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(a1 + 600));
          LOBYTE(v59) = v55;
          v60 = ProcessId;
          v61 = InetFormatSockAddrAtDispatchLevel(
                  *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                  v59,
                  1,
                  *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                  *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                  *(_WORD *)(a1 + 114));
          v62 = *(_QWORD *)(a1 + 24);
          v63 = v61;
          v120[0] = a1;
          v120[1] = 0LL;
          v64 = *(_QWORD *)(*(_QWORD *)v62 + 8LL);
          v65 = SOCKADDR_SIZE(v56);
          LOBYTE(v66) = v110;
          v67 = v65;
          InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v66, v68, *(unsigned __int16 *)(a1 + 112));
          v69 = SOCKADDR_SIZE(v57);
          Template_qpqbqbqqq(
            *(_DWORD *)(v64 + 8),
            v69,
            (unsigned int)v120,
            0,
            a1,
            v69,
            v70,
            v67,
            v63,
            v105,
            v60,
            *(_DWORD *)(v64 + 8));
          v53 = v106;
          v6 = 23;
        }
        KeLowerIrql(v53);
      }
      if ( updated >= 0 )
      {
        v15 = *(_QWORD *)(a1 + 632);
        if ( *(_DWORD *)(v15 + 24) == 6 )
        {
          v16 = *(_DWORD *)(v15 + 32);
          if ( (v16 & 0x10) == 0 )
          {
            *(_QWORD *)(v15 + 320) = a1;
            if ( *(_QWORD *)(a1 + 24) )
            {
              if ( (v16 & 0x100000) == 0 && (*(_BYTE *)(v15 + 296) & 1) != 0 )
                IppDereferenceLocalAddress(*(_QWORD *)(v15 + 432));
              if ( (*(_DWORD *)(v15 + 36) & 0x10) == 0 )
                *(_QWORD *)(v15 + 432) = **(_QWORD **)(a1 + 24);
              *(_WORD *)(v15 + 42) = *(_WORD *)(a1 + 112);
              *(_QWORD *)(v15 + 16) = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL);
              *(_WORD *)(v15 + 44) = *(_WORD *)(a1 + 114);
              v17 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
              if ( *(_WORD *)(v15 + 40) != v17 )
                *(_WORD *)(v15 + 40) = v17;
            }
          }
        }
      }
    }
  }
LABEL_43:
  v18 = *(void **)(*(_QWORD *)(a1 + 472) + 88LL);
  if ( v18 )
    ObfDereferenceObject(v18);
  v19 = *(_QWORD *)(a1 + 472);
  v20 = *(_QWORD *)(v19 + 224);
  if ( v20 )
  {
    v21 = *(_QWORD *)(v19 + 232);
    v115[2] = 0LL;
    v115[1] = v20;
    v115[0] = *(_QWORD *)(v21 + 40);
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v21 + 48) + 256LL))(v115);
  }
  if ( (Microsoft_Windows_TCPIPEnableBits & 2) != 0 && updated >= 0 )
  {
    v71 = KfRaiseIrql(2u);
    if ( dword_1C01B8064 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 2) != 0 )
    {
      v72 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
      if ( v72 )
        v73 = 23;
      else
        v73 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v74 = v72 != 0;
      if ( !v72 )
        v6 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v75 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
              ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
              1,
              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v118[0] = a1;
      v118[1] = 0LL;
      v76 = SOCKADDR_SIZE(v73);
      LOBYTE(v77) = v74;
      v78 = v76;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        v77,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v79 = SOCKADDR_SIZE(v6);
      Template_pqbqbqq(v80, (unsigned int)&TCP_REQUEST_CONNECT_EVENT, (unsigned int)v118, a1, v79, v81, v78, v75, 0, 0);
    }
    KeLowerIrql(v71);
  }
  v22 = *(_QWORD *)(a1 + 472);
  v23 = *(KSPIN_LOCK **)(v22 + 64);
  if ( v23 )
  {
    if ( !*(_BYTE *)(v22 + 80) )
      TcpCloseEndpoint(v23);
    v24 = *(_QWORD *)(a1 + 472);
    if ( *(_BYTE *)(v24 + 81) == 1 )
    {
      v25 = *(_QWORD *)(v24 + 64);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v25 + 8), 0xFFFFFFFF) == 1 )
      {
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v25 + 120);
        }
        else
        {
          *(_QWORD *)(v25 + 120) = 0LL;
          TcpCleanupEndpointWorkQueueRoutine();
        }
      }
    }
  }
  result = *(_QWORD *)(a1 + 472);
  if ( *(_QWORD *)(result + 72) && *(_BYTE *)(result + 82) )
    result = TcpDereferenceListener();
  if ( updated >= 0 && *(_QWORD *)(a1 + 632) )
  {
    _InterlockedAdd((volatile signed __int32 *)(a1 + 104), 1u);
    v27 = *(__int64 **)(a1 + 24);
    v28 = 0LL;
    v29 = *(_QWORD *)(a1 + 632);
    v30 = 0;
    v31 = *v27;
    v111 = (*(_DWORD *)(a1 + 580) & 0x80) != 0;
    v108 = *(_WORD *)(a1 + 114);
    v107 = *(_WORD *)(a1 + 112);
    v32 = *(_QWORD *)(a1 + 16);
    LOWORD(v114[0]) = 0;
    v109 = *(_WORD *)(v32 + 24);
    v113 = v27[2];
    memset(&v114[1], 0, 0x40uLL);
    memset(v112, 0, sizeof(v112));
    if ( *(_DWORD *)(v29 + 612) == EQoSPolicyEpoch )
    {
LABEL_57:
      v33 = v107;
      v34 = v108;
      goto LABEL_58;
    }
    v35 = KfRaiseIrql(2u);
    _InterlockedIncrement(&dword_1C01BB248);
    if ( !KeTestSpinLock(&EQoSPolicyTableListLock) )
    {
      _InterlockedDecrement(&dword_1C01BB248);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&EQoSPolicyTableListLock, &v117);
      _InterlockedIncrement(&dword_1C01BB248);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v117);
    }
    if ( (__int64 *)EQoSPolicyTableList == &EQoSPolicyTableList )
    {
      _InterlockedDecrement(&dword_1C01BB248);
      KeLowerIrql(v35);
      v30 = 0;
      *(_DWORD *)(v29 + 612) = EQoSPolicyEpoch;
      goto LABEL_57;
    }
    _InterlockedDecrement(&dword_1C01BB248);
    if ( (*(_DWORD *)(v29 + 32) & 0x200) == 0 )
      InitializeEndpointContextFromParentContext(v29);
    v36 = *(_QWORD *)(v29 + 440) + 8LL;
    v37 = **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v29 + 448) + 104LL) + 8LL);
    if ( (*(_DWORD *)(v29 + 608) & 0x40000000) != 0 )
      v28 = v29 + 624;
    v38 = 0;
    if ( v31 )
    {
      v39 = *(_QWORD *)(v31 + 8);
      v114[1] = *(_QWORD *)(v39 + 16);
      v38 = *(_DWORD *)(v39 + 48);
    }
    else
    {
      v114[1] = 0LL;
    }
    LODWORD(v114[2]) = v38;
    v114[8] = v28;
    v33 = v107;
    LOWORD(v114[0]) = 127;
    WORD2(v114[2]) = v109;
    v114[4] = v31;
    v34 = v108;
    v114[6] = v36;
    v114[5] = v113;
    HIWORD(v114[2]) = v107;
    LOWORD(v114[3]) = v108;
    HIDWORD(v114[3]) = 6;
    v114[7] = v37;
    EQoSPolicyFindExactMatch(v114, v112);
    if ( v112[1] )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v29 + 592), &LockHandle);
      while ( *(_DWORD *)(v29 + 600) )
        ;
      v40 = *(_QWORD *)(v29 + 616) == 0LL;
      *(_DWORD *)(v29 + 612) = v112[3];
      if ( v40 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x18uLL, 0x65535145u);
        *(_QWORD *)(v29 + 616) = PoolWithTag;
        if ( !PoolWithTag )
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeLowerIrql(v35);
          EQoSDereferenceQoSProfile(v112[1]);
          EQoSDereferenceQoSFlow(v112[2]);
          goto LABEL_83;
        }
        *PoolWithTag = 0LL;
        PoolWithTag[1] = 0LL;
        PoolWithTag[2] = 0LL;
      }
      *(_OWORD *)(*(_QWORD *)(v29 + 616) + 8LL) = *(_OWORD *)&v112[1];
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    else
    {
      *(_DWORD *)(v29 + 612) = v112[3];
    }
    KeLowerIrql(v35);
LABEL_83:
    v30 = 0;
LABEL_58:
    _InterlockedOr((volatile signed __int32 *)(v29 + 608), 0x80u);
    if ( KeGetCurrentIrql() != 2 )
      goto LABEL_59;
    v82 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v83 = *v82;
    if ( *v82 )
    {
      switch ( v83 )
      {
        case 1:
          memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
          KeQueryDpcWatchdogInformation(&WatchdogInformation);
          DpcTimeCount = WatchdogInformation.DpcTimeCount;
          v84 = v82 + 20;
LABEL_144:
          *v84 = DpcTimeCount;
          goto LABEL_145;
        case 2:
          v84 = v82 + 16;
          break;
        case 3:
          ++v82[26];
          v84 = v82 + 2;
          break;
        default:
LABEL_145:
          v30 = 1;
LABEL_59:
          updated = WfpAleAuthorizeConnect(
                      v29,
                      *v27,
                      v33,
                      v27[2],
                      v34,
                      v27,
                      Process,
                      a1,
                      v111,
                      (_SLIST_ENTRY *)(a1 + 532));
          if ( !v30 )
            goto LABEL_60;
          v86 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          v87 = *v86;
          if ( *v86 == 1 )
          {
            memset(&v123, 0, sizeof(v123));
            KeQueryDpcWatchdogInformation(&v123);
            v89 = v123.DpcTimeCount;
            v88 = v86 + 20;
          }
          else if ( v87 == 2 )
          {
            v88 = v86 + 16;
            v89 = MEMORY[0xFFFFF78000000008];
          }
          else
          {
            if ( v87 != 3 )
              goto LABEL_60;
            --v86[26];
            v88 = v86 + 2;
            v89 = MEMORY[0xFFFFF78000000008];
            if ( !v86[26] )
              *v86 = 0;
          }
          v88[2] += v89 - *v88;
LABEL_60:
          if ( updated < 0 && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
          {
            v90 = KfRaiseIrql(2u);
            if ( dword_1C01B8064 == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
            {
              v91 = 23;
              v92 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
              if ( v92 )
                v93 = 23;
              else
                v93 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
              v94 = v92 != 0;
              if ( !v92 )
                v91 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
              v95 = InetFormatSockAddrAtDispatchLevel(
                      *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                      ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
                      1,
                      *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                      *(_WORD *)(a1 + 114));
              v119[0] = a1;
              v119[1] = 0LL;
              v96 = SOCKADDR_SIZE(v93);
              LOBYTE(v97) = v94;
              v98 = v96;
              InetFormatLocalSockAddrAtDispatchLevel(
                *(_QWORD *)(a1 + 16),
                v97,
                **(_QWORD **)(a1 + 24),
                *(unsigned __int16 *)(a1 + 112));
              v99 = SOCKADDR_SIZE(v91);
              Template_qbqbqqqp(
                v101,
                (unsigned int)&TCP_CONNECT_TCB_FAILED_INSPECT,
                (unsigned int)v119,
                v99,
                v100,
                v98,
                v95,
                updated,
                0,
                0,
                a1);
            }
            KeLowerIrql(v90);
          }
          if ( updated == 259 )
          {
            v102 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1);
            if ( (*(_BYTE *)(a1 + 120) & 1) != 0 )
            {
              v103 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * *(unsigned int *)(a1 + 464));
              KeAcquireSpinLockAtDpcLevel(v103);
              KeReleaseSpinLockFromDpcLevel(v103);
            }
            KeReleaseSpinLock((PKSPIN_LOCK)a1, v102);
          }
          result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 104), 0xFFFFFFFF);
          if ( (_DWORD)result == 1 )
          {
            if ( (*(_DWORD *)(a1 + 116) & 1) != 0 && KeGetCurrentIrql() )
            {
              result = NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, a1 + 480);
            }
            else
            {
              *(_QWORD *)(a1 + 480) = 0LL;
              result = TcpCleanupTcbWorkQueueRoutine(a1 + 480);
            }
          }
          goto LABEL_63;
      }
    }
    else
    {
      *v82 = 3;
      memset(v82 + 14, 0, 0x30uLL);
      v84 = v82 + 2;
      memset(v82 + 2, 0, 0x30uLL);
      v82[26] = 1;
    }
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_144;
  }
LABEL_63:
  if ( updated != 259 )
    return TcpCreateAndConnectTcbInspectConnectComplete((PKSPIN_LOCK)a1);
  return result;
}
