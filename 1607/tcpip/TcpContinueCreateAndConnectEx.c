/*
 * XREFs of TcpContinueCreateAndConnectEx @ 0x1C006FC18
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1C006F9CC (TcpContinueCreateAndConnect.c)
 *     TcpDeferredPortSelectionInspectComplete @ 0x1C011E660 (TcpDeferredPortSelectionInspectComplete.c)
 * Callees:
 *     TcpipEvaluateTlFilter @ 0x1C00160D0 (TcpipEvaluateTlFilter.c)
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0059000 (TcpUpdatePathInfoTcb.c)
 *     TcpUpdateTcbEstats @ 0x1C005A200 (TcpUpdateTcbEstats.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0065E80 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0066440 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0070C70 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     WfpAleAuthorizeConnect @ 0x1C0073774 (WfpAleAuthorizeConnect.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0074E10 (InitializeEndpointContextFromParentContext.c)
 *     TcpDereferenceListener @ 0x1C00875DC (TcpDereferenceListener.c)
 *     TcpCloseEndpoint @ 0x1C0096DE4 (TcpCloseEndpoint.c)
 *     EQoSPolicyFindExactMatch @ 0x1C00B9A18 (EQoSPolicyFindExactMatch.c)
 *     EQoSDereferenceQoSFlow @ 0x1C00BA37C (EQoSDereferenceQoSFlow.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00BA43C (EQoSDereferenceQoSProfile.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011AFE0 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_pqbqbqq @ 0x1C011C528 (Template_pqbqbqq.c)
 *     Template_qpqbqbqqqx @ 0x1C011CDE0 (Template_qpqbqbqqqx.c)
 *     Template_qbqbppzq @ 0x1C0123010 (Template_qbqbppzq.c)
 *     Template_qbqbqqqpx @ 0x1C0123114 (Template_qbqbqqqpx.c)
 */

__int64 __fastcall TcpContinueCreateAndConnectEx(unsigned __int16 *SpinLock, int a2, int a3)
{
  KSPIN_LOCK v3; // r15
  int updated; // r14d
  ADDRESS_FAMILY v7; // si
  KIRQL v8; // bl
  KSPIN_LOCK v9; // rcx
  char v10; // dl
  char v11; // dl
  __int64 v12; // r9
  KIRQL v13; // bl
  unsigned __int16 v14; // r10
  __int64 v15; // r9
  KSPIN_LOCK v16; // r8
  ADDRESS_FAMILY *v17; // r10
  UCHAR v18; // al
  int v19; // edx
  int v20; // ecx
  __int64 v21; // r8
  __int64 v22; // r10
  unsigned int *v23; // rax
  unsigned int v24; // ecx
  __int64 v25; // rcx
  __int64 v26; // rdx
  KIRQL v27; // al
  int v28; // ecx
  bool v29; // bl
  ADDRESS_FAMILY v30; // r14
  int v31; // edx
  __int64 v32; // rax
  __int64 *v33; // rcx
  __int64 v34; // r15
  __int64 v35; // rbx
  __int64 v36; // rsi
  UCHAR v37; // al
  __int64 v38; // rdx
  int v39; // r14d
  UCHAR v40; // al
  __int64 v41; // r8
  KSPIN_LOCK v42; // rbx
  int v43; // eax
  __int16 v44; // cx
  void *v45; // rcx
  KSPIN_LOCK v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rcx
  KIRQL v49; // r12
  int v50; // ecx
  ADDRESS_FAMILY v51; // bx
  bool v52; // r15
  __int64 v53; // rdi
  UCHAR v54; // al
  __int64 v55; // rdx
  int v56; // ebx
  UCHAR v57; // al
  int v58; // ecx
  __int64 v59; // r8
  KSPIN_LOCK v60; // rax
  KSPIN_LOCK *v61; // rcx
  KSPIN_LOCK v62; // rdx
  __int64 v63; // rdx
  __int64 result; // rax
  __int64 v65; // rcx
  __int64 v66; // rcx
  __int64 *v67; // r12
  KSPIN_LOCK v68; // rsi
  char v69; // di
  __int64 v70; // r14
  KSPIN_LOCK v71; // rax
  KIRQL v72; // di
  __int64 v73; // rdx
  unsigned __int16 v74; // r15
  __int16 v75; // r14
  _DWORD *v76; // rbx
  int v77; // eax
  _QWORD *v78; // rdi
  __int64 v79; // rdx
  __int64 v80; // r8
  int v81; // eax
  __int64 v82; // rcx
  bool v83; // zf
  _QWORD *PoolWithTag; // rax
  __int64 DpcTimeCount; // rax
  int *v86; // rbx
  int v87; // eax
  _DWORD *v88; // rcx
  ULONG v89; // eax
  KIRQL v90; // r12
  int v91; // ecx
  ADDRESS_FAMILY v92; // bx
  bool v93; // r15
  ADDRESS_FAMILY v94; // si
  __int64 v95; // rdi
  UCHAR v96; // al
  __int64 v97; // rdx
  int v98; // ebx
  UCHAR v99; // al
  __int64 v100; // rdx
  int v101; // ecx
  KIRQL v102; // r12
  int v103; // ecx
  ADDRESS_FAMILY v104; // di
  bool v105; // r15
  __int64 v106; // rsi
  UCHAR v107; // al
  __int64 v108; // rdx
  int v109; // edi
  UCHAR v110; // al
  __int64 v111; // rdx
  int v112; // ecx
  KIRQL v113; // di
  KSPIN_LOCK *v114; // rbx
  int Process; // [rsp+30h] [rbp-D0h]
  KIRQL v116; // [rsp+70h] [rbp-90h]
  __int16 v117; // [rsp+74h] [rbp-8Ch]
  bool v118; // [rsp+78h] [rbp-88h]
  unsigned __int16 v119; // [rsp+78h] [rbp-88h]
  ADDRESS_FAMILY v120; // [rsp+7Ch] [rbp-84h]
  __int16 v121; // [rsp+7Ch] [rbp-84h]
  char v122; // [rsp+80h] [rbp-80h]
  ADDRESS_FAMILY v123; // [rsp+84h] [rbp-7Ch]
  __int64 v124; // [rsp+88h] [rbp-78h]
  _QWORD v125[4]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v126; // [rsp+B0h] [rbp-50h]
  _QWORD v127[10]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v128[3]; // [rsp+110h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v129; // [rsp+128h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v131[2]; // [rsp+158h] [rbp+58h] BYREF
  _QWORD v132[2]; // [rsp+168h] [rbp+68h] BYREF
  _QWORD v133[2]; // [rsp+178h] [rbp+78h] BYREF
  _QWORD v134[2]; // [rsp+188h] [rbp+88h] BYREF
  _QWORD v135[2]; // [rsp+198h] [rbp+98h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+1A8h] [rbp+A8h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v137; // [rsp+1C0h] [rbp+C0h] BYREF

  v3 = 0LL;
  updated = a2;
  v7 = 23;
  v123 = 23;
  if ( a2 >= 0 )
  {
    v8 = KfRaiseIrql(2u);
    TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL);
    KeLowerIrql(v8);
    if ( dword_1C01C9064 )
      SpinLock[293] = SpinLock[293] & 0xEFFF | ((TcpipEvaluateTlFilter(
                                                   *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
                                                   ***(_DWORD ***)(**((_QWORD **)SpinLock + 3) + 8LL),
                                                   **(_QWORD **)(**((_QWORD **)SpinLock + 3) + 16LL),
                                                   *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                                                   (__int64)(SpinLock + 56),
                                                   (__int64)(SpinLock + 57),
                                                   *((PEPROCESS *)SpinLock + 76)) & 1) << 12);
    v9 = *((_QWORD *)SpinLock + 2);
    v10 = *((_BYTE *)SpinLock + 576);
    *((_BYTE *)SpinLock + 578) ^= (*((_BYTE *)SpinLock + 578) ^ (4 * (*(_BYTE *)(v9 + 156) != 0))) & 4;
    if ( (v10 & 8) == 0 )
      *((_BYTE *)SpinLock + 576) = v10 ^ (v10 ^ (16 * (*(_BYTE *)(v9 + 185) != 0))) & 0x10;
    v11 = *((_BYTE *)SpinLock + 576);
    if ( (v11 & 1) == 0 )
    {
      *((_DWORD *)SpinLock + 137) = *(_DWORD *)(v9 + 164);
      *((_DWORD *)SpinLock + 138) = *(_DWORD *)(v9 + 168);
    }
    if ( *((char *)SpinLock + 575) >= 0 )
      *((_BYTE *)SpinLock + 577) ^= (*((_BYTE *)SpinLock + 577) ^ (*(_BYTE *)(v9 + 157) != 0)) & 1;
    *((_BYTE *)SpinLock + 572) = *(_BYTE *)(v9 + 163);
    if ( *(_BYTE *)(v9 + 216) )
      SpinLock[282] = *(_WORD *)(v9 + 204);
    if ( *(_BYTE *)(v9 + 198) )
      *((_BYTE *)SpinLock + 576) = v11 & 0xFB;
    if ( !*(_BYTE *)(v9 + 215) )
      *((_BYTE *)SpinLock + 581) &= ~1u;
    if ( dword_1C01CFF34 < 0 )
      SpinLock[280] |= 7u;
    if ( !TcpIsServerSKU
      && (unsigned int)dword_1C01C8AC0 > 0x10
      && (qword_1C01C8AD0 & 0x200000000000LL) != 0
      && (qword_1C01C8AD8 & 0x200000000000LL) == qword_1C01C8AD8 )
    {
      SpinLock[280] |= 7u;
    }
    updated = TcpUpdateTcbEstats((__int64)SpinLock);
    if ( updated < 0 && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
    {
      v13 = KfRaiseIrql(2u);
      if ( ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0 )
        v14 = 23;
      else
        v14 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v15 = *(_QWORD *)(**((_QWORD **)SpinLock + 3) + 16LL);
      InetFormatSockAddrAtDispatchLevel(
        v14,
        ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
        0,
        *(_QWORD *)v15,
        *(_DWORD *)(v15 + 8),
        *(_WORD *)(*((_QWORD *)SpinLock + 59) + 130LL));
      if ( dword_1C01C9064 == 1
        && (!TcpipTraceFiltersExist || (SpinLock[293] & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
      {
        v16 = *((_QWORD *)SpinLock + 59);
        v131[1] = 0LL;
        v131[0] = SpinLock;
        SOCKADDR_SIZE(*(_WORD *)(v16 + 156));
        v18 = SOCKADDR_SIZE(*v17);
        Template_qbqbqqqpx(
          v20,
          (unsigned int)&TCP_CONNECT_TCB_ESTATS_FAILED,
          (unsigned int)v131,
          v18,
          v22,
          v19,
          v21,
          updated,
          0,
          0,
          (char)SpinLock,
          0);
      }
      KeLowerIrql(v13);
    }
    v23 = (unsigned int *)*((_QWORD *)SpinLock + 82);
    if ( !v23 )
    {
      updated = -1073741251;
      goto LABEL_74;
    }
    if ( *v23 == 1634496585 )
    {
      v24 = v23[6];
    }
    else
    {
      if ( *v23 != 1701736521 )
      {
LABEL_41:
        updated = -1073741305;
        goto LABEL_74;
      }
      v24 = v23[9];
    }
    if ( v24 != 1 )
      goto LABEL_41;
    v25 = *v23;
    if ( (_DWORD)v25 == 1701736521 )
    {
      v25 = (unsigned int)updated;
      if ( !*(_DWORD *)(*((_QWORD *)v23 + 1) + 32LL) )
        v25 = 3221226045LL;
      updated = v25;
    }
    if ( updated >= 0 )
    {
      updated = a3;
      if ( a3 >= 0 )
      {
        if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v25, 1701736521LL, 1634496585LL, v12)
          && *(_BYTE *)(*(_QWORD *)(**((_QWORD **)SpinLock + 3) + 8LL) + 80LL) )
        {
          updated = -1073741634;
          v26 = 88LL * HIDWORD(KeGetPcr()[1].LockArray);
          ++*(_QWORD *)((char *)TcpipPerfDiagCounters + v26 + 80);
          if ( (dword_1C01CFF38 & 2) == 0 )
            goto LABEL_74;
          v27 = KfRaiseIrql(2u);
          v116 = v27;
          if ( dword_1C01C9064 == 1
            && (!TcpipTraceFiltersExist || (SpinLock[293] & 0x1000) != 0)
            && (dword_1C01CFF38 & 2) != 0 )
          {
            v28 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
            v29 = v28 != 0;
            if ( v28 )
              v30 = 23;
            else
              v30 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
            v118 = v28 != 0;
            if ( v28 )
              v120 = 23;
            else
              v120 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
            PsGetProcessId(*((PEPROCESS *)SpinLock + 76));
            LOBYTE(v31) = v29;
            v32 = InetFormatSockAddrAtDispatchLevel(
                    *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                    v31,
                    1,
                    *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                    *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                    SpinLock[57]);
            v33 = (__int64 *)*((_QWORD *)SpinLock + 3);
            v34 = v32;
            v132[0] = SpinLock;
            v132[1] = 0LL;
            v35 = *v33;
            PsGetProcessStartKey(*((_QWORD *)SpinLock + 76));
            v36 = *(_QWORD *)(v35 + 8);
            v37 = SOCKADDR_SIZE(v30);
            LOBYTE(v38) = v118;
            v39 = v37;
            InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v38, v35, SpinLock[56]);
            v40 = SOCKADDR_SIZE(v120);
            Template_qpqbqbqqqx(*(_DWORD *)(v36 + 8), v40, (unsigned int)v132, 0, (char)SpinLock, v40, v41, v39, v34);
            updated = -1073741634;
            v7 = 23;
            v27 = v116;
            v3 = 0LL;
          }
          KeLowerIrql(v27);
        }
        if ( updated >= 0 )
        {
          v42 = *((_QWORD *)SpinLock + 80);
          if ( *(_DWORD *)(v42 + 24) == 6 )
          {
            v43 = *(_DWORD *)(v42 + 32);
            if ( (v43 & 0x10) == 0 )
            {
              *(_QWORD *)(v42 + 320) = SpinLock;
              if ( *((_QWORD *)SpinLock + 3) )
              {
                if ( (v43 & 0x100000) == 0 && (*(_BYTE *)(v42 + 296) & 1) != 0 )
                  IppDereferenceLocalAddress(*(_QWORD *)(v42 + 432));
                if ( (*(_DWORD *)(v42 + 36) & 0x10) == 0 )
                  *(_QWORD *)(v42 + 432) = **((_QWORD **)SpinLock + 3);
                *(_WORD *)(v42 + 42) = SpinLock[56];
                *(_QWORD *)(v42 + 16) = *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL);
                *(_WORD *)(v42 + 44) = SpinLock[57];
                v44 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
                if ( *(_WORD *)(v42 + 40) != v44 )
                  *(_WORD *)(v42 + 40) = v44;
              }
            }
          }
        }
      }
    }
  }
LABEL_74:
  v45 = *(void **)(*((_QWORD *)SpinLock + 59) + 88LL);
  if ( v45 )
    ObfDereferenceObject(v45);
  v46 = *((_QWORD *)SpinLock + 59);
  v47 = *(_QWORD *)(v46 + 224);
  if ( v47 )
  {
    v48 = *(_QWORD *)(v46 + 232);
    v128[2] = 0LL;
    v128[1] = v47;
    v128[0] = *(_QWORD *)(v48 + 40);
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v48 + 48) + 256LL))(v128);
  }
  if ( (Microsoft_Windows_TCPIPEnableBits & 2) != 0 && updated >= 0 )
  {
    v49 = KfRaiseIrql(2u);
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (SpinLock[293] & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 2) != 0 )
    {
      v50 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
      if ( v50 )
        v51 = 23;
      else
        v51 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v52 = v50 != 0;
      if ( !v50 )
        v7 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v53 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
              ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              SpinLock[57]);
      v133[0] = SpinLock;
      v133[1] = 0LL;
      v54 = SOCKADDR_SIZE(v51);
      LOBYTE(v55) = v52;
      v56 = v54;
      InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v55, **((_QWORD **)SpinLock + 3), SpinLock[56]);
      v57 = SOCKADDR_SIZE(v7);
      v3 = 0LL;
      Template_pqbqbqq(
        v58,
        (unsigned int)&TCP_REQUEST_CONNECT_EVENT,
        (unsigned int)v133,
        (_DWORD)SpinLock,
        v57,
        v59,
        v56,
        v53,
        0,
        0);
    }
    KeLowerIrql(v49);
  }
  v60 = *((_QWORD *)SpinLock + 59);
  v61 = *(KSPIN_LOCK **)(v60 + 64);
  if ( v61 )
  {
    if ( !*(_BYTE *)(v60 + 80) )
      TcpCloseEndpoint(v61);
    v62 = *((_QWORD *)SpinLock + 59);
    if ( *(_BYTE *)(v62 + 81) == 1 )
    {
      v63 = *(_QWORD *)(v62 + 64);
      if ( !*(_DWORD *)(v63 + 8) )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v63 + 8), 0xFFFFFFFF) == 1 )
      {
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v63 + 120);
        }
        else
        {
          *(_QWORD *)(v63 + 120) = 0LL;
          TcpCleanupEndpointWorkQueueRoutine((_QWORD *)(v63 + 120));
        }
      }
    }
  }
  result = *((_QWORD *)SpinLock + 59);
  v65 = *(_QWORD *)(result + 72);
  if ( v65 && *(_BYTE *)(result + 82) )
    result = TcpDereferenceListener(v65);
  if ( updated >= 0 && *((_QWORD *)SpinLock + 80) )
  {
    v124 = 0LL;
    _InterlockedAdd((volatile signed __int32 *)SpinLock + 26, 1u);
    v66 = *(_QWORD *)(*((_QWORD *)SpinLock + 59) + 64LL);
    if ( v66 )
      v124 = *(_QWORD *)(v66 + 272);
    v67 = (__int64 *)*((_QWORD *)SpinLock + 3);
    v68 = *((_QWORD *)SpinLock + 80);
    v69 = 0;
    v70 = *v67;
    v122 = (*((_DWORD *)SpinLock + 147) & 0x80) != 0;
    v117 = SpinLock[57];
    v119 = SpinLock[56];
    v71 = *((_QWORD *)SpinLock + 2);
    LOWORD(v127[0]) = 0;
    v121 = *(_WORD *)(v71 + 24);
    v126 = v67[2];
    memset(&v127[1], 0, 0x40uLL);
    memset(v125, 0, sizeof(v125));
    if ( *(_DWORD *)(v68 + 612) == EQoSPolicyEpoch )
      goto LABEL_113;
    v72 = KfRaiseIrql(2u);
    _InterlockedIncrement(&dword_1C01CC4C8);
    if ( !KeTestSpinLock(&EQoSPolicyTableListLock) )
    {
      _InterlockedDecrement(&dword_1C01CC4C8);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&EQoSPolicyTableListLock, &LockHandle);
      _InterlockedIncrement(&dword_1C01CC4C8);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    if ( (__int64 *)EQoSPolicyTableList == &EQoSPolicyTableList )
    {
      _InterlockedDecrement(&dword_1C01CC4C8);
      KeLowerIrql(v72);
      v69 = 0;
      *(_DWORD *)(v68 + 612) = EQoSPolicyEpoch;
LABEL_113:
      v74 = v119;
      v75 = v117;
      goto LABEL_114;
    }
    _InterlockedDecrement(&dword_1C01CC4C8);
    if ( (*(_DWORD *)(v68 + 32) & 0x200) == 0 )
      InitializeEndpointContextFromParentContext(v68, v73);
    v79 = *(_QWORD *)(v68 + 440) + 8LL;
    v80 = **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v68 + 448) + 104LL) + 8LL);
    if ( (*(_DWORD *)(v68 + 608) & 0x40000000) != 0 )
      v3 = v68 + 624;
    v81 = 0;
    if ( v70 )
    {
      v82 = *(_QWORD *)(v70 + 8);
      v127[1] = *(_QWORD *)(v82 + 16);
      v81 = *(_DWORD *)(v82 + 48);
    }
    else
    {
      v127[1] = 0LL;
    }
    LODWORD(v127[2]) = v81;
    v127[8] = v3;
    v74 = v119;
    LOWORD(v127[0]) = 127;
    WORD2(v127[2]) = v121;
    v127[4] = v70;
    v75 = v117;
    v127[6] = v79;
    v127[5] = v126;
    HIWORD(v127[2]) = v119;
    LOWORD(v127[3]) = v117;
    HIDWORD(v127[3]) = 6;
    v127[7] = v80;
    EQoSPolicyFindExactMatch(v127, v125);
    if ( v125[1] )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v68 + 592), &v129);
      while ( *(_DWORD *)(v68 + 600) )
        ;
      v83 = *(_QWORD *)(v68 + 616) == 0LL;
      *(_DWORD *)(v68 + 612) = v125[3];
      if ( v83 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x18uLL, 0x65535145u);
        *(_QWORD *)(v68 + 616) = PoolWithTag;
        if ( !PoolWithTag )
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v129);
          KeLowerIrql(v72);
          EQoSDereferenceQoSProfile(v125[1]);
          EQoSDereferenceQoSFlow(v125[2]);
          goto LABEL_130;
        }
        *PoolWithTag = 0LL;
        PoolWithTag[1] = 0LL;
        PoolWithTag[2] = 0LL;
      }
      *(_OWORD *)(*(_QWORD *)(v68 + 616) + 8LL) = *(_OWORD *)&v125[1];
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v129);
    }
    else
    {
      *(_DWORD *)(v68 + 612) = v125[3];
    }
    KeLowerIrql(v72);
LABEL_130:
    v69 = 0;
LABEL_114:
    _InterlockedOr((volatile signed __int32 *)(v68 + 608), 0x80u);
    if ( KeGetCurrentIrql() != 2 )
      goto LABEL_144;
    v76 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v77 = *v76;
    if ( *v76 )
    {
      switch ( v77 )
      {
        case 1:
          memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
          KeQueryDpcWatchdogInformation(&WatchdogInformation);
          DpcTimeCount = WatchdogInformation.DpcTimeCount;
          v78 = v76 + 20;
LABEL_142:
          *v78 = DpcTimeCount;
          goto LABEL_143;
        case 2:
          v78 = v76 + 16;
          break;
        case 3:
          ++v76[26];
          v78 = v76 + 2;
          break;
        default:
LABEL_143:
          v69 = 1;
LABEL_144:
          updated = WfpAleAuthorizeConnect(
                      v68,
                      *v67,
                      v74,
                      v67[2],
                      v75,
                      (__int64)v67,
                      Process,
                      (__int64)SpinLock,
                      v122,
                      (__int64)(SpinLock + 270),
                      v124);
          if ( !v69 )
            goto LABEL_153;
          v86 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          v87 = *v86;
          if ( *v86 == 1 )
          {
            memset(&v137, 0, sizeof(v137));
            KeQueryDpcWatchdogInformation(&v137);
            v89 = v137.DpcTimeCount;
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
              goto LABEL_153;
            --v86[26];
            v88 = v86 + 2;
            v89 = MEMORY[0xFFFFF78000000008];
            if ( !v86[26] )
              *v86 = 0;
          }
          v88[2] += v89 - *v88;
LABEL_153:
          if ( updated < 0 && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
          {
            v90 = KfRaiseIrql(2u);
            if ( dword_1C01C9064 == 1
              && (!TcpipTraceFiltersExist || (SpinLock[293] & 0x1000) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
            {
              v91 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
              if ( v91 )
                v92 = 23;
              else
                v92 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
              v93 = v91 != 0;
              if ( v91 )
                v94 = 23;
              else
                v94 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
              v95 = InetFormatSockAddrAtDispatchLevel(
                      *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                      ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
                      1,
                      *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                      *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                      SpinLock[57]);
              v134[0] = SpinLock;
              v134[1] = 0LL;
              v96 = SOCKADDR_SIZE(v92);
              LOBYTE(v97) = v93;
              v98 = v96;
              InetFormatLocalSockAddrAtDispatchLevel(
                *((_QWORD *)SpinLock + 2),
                v97,
                **((_QWORD **)SpinLock + 3),
                SpinLock[56]);
              v99 = SOCKADDR_SIZE(v94);
              Template_qbqbqqqpx(
                v101,
                (unsigned int)&TCP_CONNECT_TCB_FAILED_INSPECT,
                (unsigned int)v134,
                v99,
                v100,
                v98,
                v95,
                updated,
                0,
                0,
                (char)SpinLock,
                0);
            }
            KeLowerIrql(v90);
          }
          if ( v124 && (dword_1C01CFF38 & 0x10000) != 0 )
          {
            v102 = KfRaiseIrql(2u);
            if ( dword_1C01C9064 == 1
              && (!TcpipTraceFiltersExist || (SpinLock[293] & 0x1000) != 0)
              && (dword_1C01CFF38 & 0x10000) != 0 )
            {
              v103 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
              if ( v103 )
                v104 = 23;
              else
                v104 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
              v105 = v103 != 0;
              if ( !v103 )
                v123 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
              v106 = InetFormatSockAddrAtDispatchLevel(
                       *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                       ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
                       1,
                       *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                       *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                       SpinLock[57]);
              v135[0] = SpinLock;
              v135[1] = 0LL;
              v107 = SOCKADDR_SIZE(v104);
              LOBYTE(v108) = v105;
              v109 = v107;
              InetFormatLocalSockAddrAtDispatchLevel(
                *((_QWORD *)SpinLock + 2),
                v108,
                **((_QWORD **)SpinLock + 3),
                SpinLock[56]);
              v110 = SOCKADDR_SIZE(v123);
              Template_qbqbppzq(
                v112,
                v111,
                (unsigned int)v135,
                v110,
                v111,
                v109,
                v106,
                (char)SpinLock,
                v124,
                v124 + 52,
                updated);
            }
            KeLowerIrql(v102);
          }
          if ( updated == 259 )
          {
            v113 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
            if ( (SpinLock[60] & 1) != 0 )
            {
              v114 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * *((unsigned int *)SpinLock + 116));
              KeAcquireSpinLockAtDpcLevel(v114);
              KeReleaseSpinLockFromDpcLevel(v114);
            }
            KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v113);
          }
          if ( !*((_DWORD *)SpinLock + 26) )
            KeBugCheck(0x1Cu);
          result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF);
          if ( (_DWORD)result == 1 )
          {
            if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 && KeGetCurrentIrql() )
            {
              result = NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, SpinLock + 244);
            }
            else
            {
              *((_QWORD *)SpinLock + 61) = 0LL;
              result = (__int64)TcpCleanupTcbWorkQueueRoutine((_QWORD *)SpinLock + 61);
            }
          }
          goto LABEL_191;
      }
    }
    else
    {
      *v76 = 3;
      memset(v76 + 14, 0, 0x30uLL);
      v78 = v76 + 2;
      memset(v76 + 2, 0, 0x30uLL);
      v76[26] = 1;
    }
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_142;
  }
LABEL_191:
  if ( updated != 259 )
    return TcpCreateAndConnectTcbInspectConnectComplete((PKSPIN_LOCK)SpinLock);
  return result;
}
