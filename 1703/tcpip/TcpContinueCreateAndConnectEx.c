/*
 * XREFs of TcpContinueCreateAndConnectEx @ 0x1C00413F8
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1C0042AFC (TcpContinueCreateAndConnect.c)
 *     TcpDeferredPortSelectionInspectComplete @ 0x1C011CC70 (TcpDeferredPortSelectionInspectComplete.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C000137C (RtlAcquireReadLock.c)
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003CB90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C003E9A0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0040220 (TcpUpdatePathInfoTcb.c)
 *     WfpAleAuthorizeConnect @ 0x1C00419A8 (WfpAleAuthorizeConnect.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0042290 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpUpdateTcbEstats @ 0x1C004237C (TcpUpdateTcbEstats.c)
 *     TcpipEvaluateTlFilter @ 0x1C0042A18 (TcpipEvaluateTlFilter.c)
 *     TcpDereferenceListener @ 0x1C004B7CC (TcpDereferenceListener.c)
 *     TcpCloseEndpoint @ 0x1C00AD990 (TcpCloseEndpoint.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     Template_pqbqbqq @ 0x1C0119228 (Template_pqbqbqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C01195C4 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_qpqbqbqqq @ 0x1C011B494 (Template_qpqbqbqqq.c)
 *     Template_qbqbppzq @ 0x1C01223BC (Template_qbqbppzq.c)
 *     Template_qbqbqqqp @ 0x1C01224C8 (Template_qbqbqqqp.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0150C74 (EQoSDereferenceQoSProfile.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C0150C98 (QimAttachEQoSProfileToQimContext.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C0150D0C (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C0150DD4 (QimInitializePolicyMatchingRequest.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0157F00 (EQoSDereferenceQoSFlow.c)
 *     EQoSPolicyFindExactMatch @ 0x1C01595C8 (EQoSPolicyFindExactMatch.c)
 */

__int64 __fastcall TcpContinueCreateAndConnectEx(unsigned __int16 *SpinLock, int a2, int a3)
{
  ADDRESS_FAMILY v3; // si
  int updated; // r12d
  KIRQL v7; // bl
  KSPIN_LOCK v8; // rcx
  char v9; // dl
  char v10; // dl
  unsigned int *v11; // rax
  unsigned int v12; // ecx
  __int64 v13; // rcx
  KSPIN_LOCK v14; // rbx
  int v15; // eax
  __int16 v16; // cx
  void *v17; // rcx
  KSPIN_LOCK v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  KSPIN_LOCK v21; // rax
  KSPIN_LOCK *v22; // rcx
  KSPIN_LOCK v23; // rdx
  __int64 v24; // rdx
  __int64 result; // rax
  __int64 v26; // rcx
  __int64 *v27; // r13
  KSPIN_LOCK v28; // rsi
  __int64 v29; // r12
  __int64 v30; // rdi
  int v31; // eax
  __int16 v32; // r14
  __int16 v33; // r14
  KIRQL v34; // bl
  unsigned __int16 v35; // r10
  __int64 v36; // r9
  KSPIN_LOCK v37; // r8
  ADDRESS_FAMILY *v38; // r10
  UCHAR v39; // al
  int v40; // edx
  int v41; // ecx
  __int64 v42; // r8
  __int64 v43; // r10
  __int64 v44; // rdx
  KIRQL v45; // al
  int v46; // ecx
  bool v47; // bl
  ADDRESS_FAMILY v48; // di
  ADDRESS_FAMILY v49; // r13
  int v50; // edx
  __int64 v51; // rax
  KSPIN_LOCK v52; // rcx
  __int64 v53; // rsi
  __int64 v54; // rbx
  UCHAR v55; // al
  __int64 v56; // rdx
  int v57; // edi
  __int64 v58; // r8
  UCHAR v59; // al
  __int64 v60; // r8
  KIRQL v61; // r13
  int v62; // ecx
  ADDRESS_FAMILY v63; // bx
  bool v64; // r14
  __int64 v65; // rdi
  UCHAR v66; // al
  __int64 v67; // rdx
  int v68; // ebx
  UCHAR v69; // al
  int v70; // ecx
  __int64 v71; // r8
  __int64 v72; // r8
  __int64 v73; // rdx
  _DWORD *v74; // rbx
  int v75; // eax
  _QWORD *v76; // rdi
  __int64 DpcTimeCount; // rax
  int *v78; // rbx
  int v79; // eax
  _DWORD *v80; // rcx
  ULONG v81; // eax
  KIRQL v82; // r13
  int v83; // ecx
  ADDRESS_FAMILY v84; // bx
  bool v85; // r14
  ADDRESS_FAMILY v86; // si
  __int64 v87; // rdi
  UCHAR v88; // al
  __int64 v89; // rdx
  int v90; // ebx
  UCHAR v91; // al
  __int64 v92; // rdx
  int v93; // ecx
  KIRQL v94; // al
  int v95; // ecx
  ADDRESS_FAMILY v96; // di
  bool v97; // r13
  __int64 v98; // rax
  KSPIN_LOCK v99; // rsi
  __int64 v100; // r14
  UCHAR v101; // al
  __int64 v102; // rdx
  int v103; // edi
  UCHAR v104; // al
  __int64 v105; // rdx
  int v106; // ecx
  KIRQL v107; // di
  KSPIN_LOCK *v108; // rbx
  int Process; // [rsp+30h] [rbp-D0h]
  char v110; // [rsp+60h] [rbp-A0h]
  KIRQL v111; // [rsp+60h] [rbp-A0h]
  KIRQL v112; // [rsp+60h] [rbp-A0h]
  KIRQL NewIrql; // [rsp+61h] [rbp-9Fh] BYREF
  __int16 v114; // [rsp+62h] [rbp-9Eh]
  int v115; // [rsp+64h] [rbp-9Ch]
  int v116; // [rsp+68h] [rbp-98h]
  int v117; // [rsp+6Ch] [rbp-94h]
  __int64 v118; // [rsp+70h] [rbp-90h] BYREF
  __int64 v119; // [rsp+78h] [rbp-88h] BYREF
  __int64 v120; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v121[4]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v122; // [rsp+A8h] [rbp-58h]
  _QWORD v123[4]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v124[10]; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v126[2]; // [rsp+138h] [rbp+38h] BYREF
  _QWORD v127[2]; // [rsp+148h] [rbp+48h] BYREF
  _QWORD v128[2]; // [rsp+158h] [rbp+58h] BYREF
  _QWORD v129[2]; // [rsp+168h] [rbp+68h] BYREF
  _QWORD v130[2]; // [rsp+178h] [rbp+78h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+188h] [rbp+88h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v132; // [rsp+1A0h] [rbp+A0h] BYREF

  v3 = 23;
  v117 = 23;
  updated = a2;
  if ( a2 < 0 )
    goto LABEL_42;
  v7 = KfRaiseIrql(2u);
  TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL);
  KeLowerIrql(v7);
  if ( dword_1C01DE0A4 )
    SpinLock[305] = SpinLock[305] & 0xFDFF | ((TcpipEvaluateTlFilter(
                                                 *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                                                 ***(_DWORD ***)(**((_QWORD **)SpinLock + 3) + 8LL),
                                                 **(_QWORD **)(**((_QWORD **)SpinLock + 3) + 16LL),
                                                 *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                                                 (__int64)(SpinLock + 56),
                                                 (__int64)(SpinLock + 57),
                                                 *((PEPROCESS *)SpinLock + 79)) & 1) << 9);
  v8 = *((_QWORD *)SpinLock + 2);
  v9 = *((_BYTE *)SpinLock + 601);
  *((_BYTE *)SpinLock + 603) ^= (*((_BYTE *)SpinLock + 603) ^ (4 * (*(_BYTE *)(v8 + 156) != 0))) & 4;
  if ( (v9 & 8) == 0 )
    *((_BYTE *)SpinLock + 601) = v9 ^ (v9 ^ (16 * (*(_BYTE *)(v8 + 185) != 0))) & 0x10;
  v10 = *((_BYTE *)SpinLock + 601);
  if ( (v10 & 1) == 0 )
  {
    *((_DWORD *)SpinLock + 143) = *(_DWORD *)(v8 + 164);
    *((_DWORD *)SpinLock + 144) = *(_DWORD *)(v8 + 168);
  }
  if ( *((char *)SpinLock + 600) >= 0 )
    *((_BYTE *)SpinLock + 602) ^= (*((_BYTE *)SpinLock + 602) ^ (*(_BYTE *)(v8 + 157) != 0)) & 1;
  *((_BYTE *)SpinLock + 596) = *(_BYTE *)(v8 + 163);
  *((_BYTE *)SpinLock + 606) ^= (*((_BYTE *)SpinLock + 606) ^ (2 * *(_BYTE *)(v8 + 200))) & 6;
  if ( *(_BYTE *)(v8 + 220) )
    SpinLock[294] = *(_WORD *)(v8 + 208);
  if ( *(_BYTE *)(v8 + 198) )
    *((_BYTE *)SpinLock + 601) = v10 & 0xFB;
  if ( !*(_BYTE *)(v8 + 219) )
    *((_BYTE *)SpinLock + 606) &= ~1u;
  if ( dword_1C01E4FD4 < 0
    || !TcpIsServerSKU
    && hProvider > 0x10u
    && (qword_1C01DDAD0 & 0x200000000000LL) != 0
    && (qword_1C01DDAD8 & 0x200000000000LL) == qword_1C01DDAD8 )
  {
    SpinLock[292] |= 7u;
  }
  updated = TcpUpdateTcbEstats(SpinLock);
  if ( updated < 0 && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
  {
    v34 = KfRaiseIrql(2u);
    if ( ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0 )
      v35 = 23;
    else
      v35 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
    v36 = *(_QWORD *)(**((_QWORD **)SpinLock + 3) + 16LL);
    InetFormatSockAddrAtDispatchLevel(
      v35,
      ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
      0,
      *(_QWORD *)v36,
      *(_DWORD *)(v36 + 8),
      *(_WORD *)(*((_QWORD *)SpinLock + 63) + 130LL));
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
    {
      v37 = *((_QWORD *)SpinLock + 63);
      v126[1] = 0LL;
      v126[0] = SpinLock;
      SOCKADDR_SIZE(*(_WORD *)(v37 + 156));
      v39 = SOCKADDR_SIZE(*v38);
      Template_qbqbqqqp(
        v41,
        (unsigned int)&TCP_CONNECT_TCB_ESTATS_FAILED,
        (unsigned int)v126,
        v39,
        v43,
        v40,
        v42,
        updated,
        0,
        0,
        (char)SpinLock);
    }
    KeLowerIrql(v34);
  }
  v11 = (unsigned int *)*((_QWORD *)SpinLock + 85);
  if ( !v11 )
  {
    updated = -1073741251;
    goto LABEL_42;
  }
  if ( *v11 == 1634496585 )
  {
    v12 = v11[6];
  }
  else
  {
    if ( *v11 != 1701736521 )
    {
LABEL_87:
      updated = -1073741305;
      goto LABEL_42;
    }
    v12 = v11[9];
  }
  if ( v12 != 1 )
    goto LABEL_87;
  v13 = *v11;
  if ( (_DWORD)v13 == 1701736521 )
  {
    v13 = (unsigned int)updated;
    if ( !*(_DWORD *)(*((_QWORD *)v11 + 1) + 32LL) )
      v13 = 3221226045LL;
    updated = v13;
  }
  if ( updated >= 0 )
  {
    updated = a3;
    if ( a3 >= 0 )
    {
      if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v13)
        && *(_BYTE *)(*(_QWORD *)(**((_QWORD **)SpinLock + 3) + 8LL) + 80LL) )
      {
        updated = -1073741634;
        v44 = 88LL * HIDWORD(KeGetPcr()[1].LockArray);
        ++*(_QWORD *)((char *)TcpipPerfDiagCounters + v44 + 80);
        if ( (dword_1C01E4FD8 & 2) == 0 )
          goto LABEL_42;
        v45 = KfRaiseIrql(2u);
        v111 = v45;
        if ( dword_1C01DE0A4 == 1
          && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
          && (dword_1C01E4FD8 & 2) != 0 )
        {
          v46 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
          v47 = v46 != 0;
          if ( v46 )
            v48 = 23;
          else
            v48 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
          v115 = v46 != 0;
          if ( v46 )
            v49 = 23;
          else
            v49 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
          PsGetProcessId(*((PEPROCESS *)SpinLock + 79));
          LOBYTE(v50) = v47;
          v51 = InetFormatSockAddrAtDispatchLevel(
                  *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                  v50,
                  1,
                  *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                  *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                  SpinLock[57]);
          v52 = *((_QWORD *)SpinLock + 3);
          v53 = v51;
          v127[0] = SpinLock;
          v127[1] = 0LL;
          v54 = *(_QWORD *)(*(_QWORD *)v52 + 8LL);
          v55 = SOCKADDR_SIZE(v48);
          LOBYTE(v56) = v115;
          v57 = v55;
          InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v56, v58, SpinLock[56]);
          v59 = SOCKADDR_SIZE(v49);
          Template_qpqbqbqqq(*(_DWORD *)(v54 + 8), v59, (unsigned int)v127, 0, (char)SpinLock, v59, v60, v57, v53);
          v45 = v111;
          v3 = 23;
        }
        KeLowerIrql(v45);
      }
      if ( updated >= 0 )
      {
        v14 = *((_QWORD *)SpinLock + 83);
        if ( *(_DWORD *)(v14 + 24) == 6 )
        {
          v15 = *(_DWORD *)(v14 + 32);
          if ( (v15 & 0x10) == 0 )
          {
            *(_QWORD *)(v14 + 320) = SpinLock;
            if ( *((_QWORD *)SpinLock + 3) )
            {
              if ( (v15 & 0x100000) == 0 && (*(_BYTE *)(v14 + 296) & 1) != 0 )
                IppDereferenceLocalAddress(*(_QWORD *)(v14 + 480));
              if ( (*(_DWORD *)(v14 + 36) & 0x10) == 0 )
                *(_QWORD *)(v14 + 480) = **((_QWORD **)SpinLock + 3);
              *(_WORD *)(v14 + 42) = SpinLock[56];
              *(_QWORD *)(v14 + 16) = *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL);
              *(_WORD *)(v14 + 44) = SpinLock[57];
              v16 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
              if ( *(_WORD *)(v14 + 40) != v16 )
                *(_WORD *)(v14 + 40) = v16;
            }
          }
        }
      }
    }
  }
LABEL_42:
  v17 = *(void **)(*((_QWORD *)SpinLock + 63) + 88LL);
  if ( v17 )
    ObfDereferenceObject(v17);
  v18 = *((_QWORD *)SpinLock + 63);
  v19 = *(_QWORD *)(v18 + 224);
  if ( v19 )
  {
    v20 = *(_QWORD *)(v18 + 232);
    v123[2] = 0LL;
    v123[1] = v19;
    v123[0] = *(_QWORD *)(v20 + 40);
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v20 + 48) + 256LL))(v123);
  }
  if ( (Microsoft_Windows_TCPIPEnableBits & 2) != 0 && updated >= 0 )
  {
    v61 = KfRaiseIrql(2u);
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 2) != 0 )
    {
      v62 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
      if ( v62 )
        v63 = 23;
      else
        v63 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v64 = v62 != 0;
      if ( !v62 )
        v3 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v65 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
              ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              SpinLock[57]);
      v128[0] = SpinLock;
      v128[1] = 0LL;
      v66 = SOCKADDR_SIZE(v63);
      LOBYTE(v67) = v64;
      v68 = v66;
      InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v67, **((_QWORD **)SpinLock + 3), SpinLock[56]);
      v69 = SOCKADDR_SIZE(v3);
      Template_pqbqbqq(
        v70,
        (unsigned int)&TCP_REQUEST_CONNECT_EVENT,
        (unsigned int)v128,
        (_DWORD)SpinLock,
        v69,
        v71,
        v68,
        v65,
        0,
        0);
    }
    KeLowerIrql(v61);
  }
  v21 = *((_QWORD *)SpinLock + 63);
  v22 = *(KSPIN_LOCK **)(v21 + 64);
  if ( v22 )
  {
    if ( !*(_BYTE *)(v21 + 80) )
      TcpCloseEndpoint(v22);
    v23 = *((_QWORD *)SpinLock + 63);
    if ( *(_BYTE *)(v23 + 81) == 1 )
    {
      v24 = *(_QWORD *)(v23 + 64);
      if ( !*(_DWORD *)(v24 + 8) )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v24 + 8), 0xFFFFFFFF) == 1 )
      {
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v24 + 120);
        }
        else
        {
          *(_QWORD *)(v24 + 120) = 0LL;
          TcpCleanupEndpointWorkQueueRoutine((_QWORD *)(v24 + 120));
        }
      }
    }
  }
  result = *((_QWORD *)SpinLock + 63);
  v26 = *(_QWORD *)(result + 72);
  if ( v26 && *(_BYTE *)(result + 82) )
    result = TcpDereferenceListener(v26);
  if ( updated >= 0 && *((_QWORD *)SpinLock + 83) )
  {
    _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
    v27 = (__int64 *)*((_QWORD *)SpinLock + 3);
    v28 = *((_QWORD *)SpinLock + 83);
    v122 = *((_QWORD *)SpinLock + 94);
    v29 = v27[2];
    v30 = *v27;
    v31 = *((_DWORD *)SpinLock + 153) >> 7;
    LOBYTE(v31) = (*((_DWORD *)SpinLock + 153) & 0x80) != 0;
    v116 = v31;
    v114 = SpinLock[57];
    LOWORD(v115) = SpinLock[56];
    v32 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
    v110 = 0;
    v120 = 0LL;
    v119 = 0LL;
    LOWORD(v124[0]) = 0;
    memset(&v124[1], 0, 0x40uLL);
    memset(v121, 0, sizeof(v121));
    v118 = 0LL;
    if ( *(_DWORD *)(v28 + 660) == EQoSPolicyEpoch )
    {
LABEL_57:
      v33 = v114;
      goto LABEL_58;
    }
    RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
    if ( (__int64 *)EQoSPolicyTableList == &EQoSPolicyTableList )
    {
      _InterlockedDecrement(&dword_1C01E1548);
      KeLowerIrql(NewIrql);
      *(_DWORD *)(v28 + 660) = EQoSPolicyEpoch;
      goto LABEL_57;
    }
    _InterlockedDecrement(&dword_1C01E1548);
    QimCaptureSecurityInfoFromAleEndpoint(v28, &v120, &v119, &v118);
    QimInitializePolicyMatchingRequest(v124, v30, v118);
    HIWORD(v124[2]) = v115;
    v124[6] = v119;
    WORD2(v124[2]) = v32;
    v33 = v114;
    LOWORD(v124[0]) = 127;
    v124[7] = v120;
    v124[4] = v30;
    v124[5] = v29;
    LOWORD(v124[3]) = v114;
    HIDWORD(v124[3]) = 6;
    EQoSPolicyFindExactMatch(v124, v121);
    if ( v121[1] )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v28 + 640), &LockHandle);
      while ( *(_DWORD *)(v28 + 648) )
        ;
      v72 = v121[2];
      v73 = v121[1];
      *(_DWORD *)(v28 + 660) = v121[3];
      if ( !(unsigned __int8)QimAttachEQoSProfileToQimContext(v28 + 640, v73, v72) )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeLowerIrql(NewIrql);
        EQoSDereferenceQoSProfile(v121[1]);
        EQoSDereferenceQoSFlow(v121[2]);
LABEL_58:
        _InterlockedOr((volatile signed __int32 *)(v28 + 656), 0x80u);
        if ( KeGetCurrentIrql() != 2 )
          goto LABEL_59;
        v74 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        v75 = *v74;
        if ( *v74 )
        {
          switch ( v75 )
          {
            case 1:
              memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
              KeQueryDpcWatchdogInformation(&WatchdogInformation);
              DpcTimeCount = WatchdogInformation.DpcTimeCount;
              v76 = v74 + 20;
              break;
            case 2:
              DpcTimeCount = MEMORY[0xFFFFF78000000008];
              v76 = v74 + 16;
              break;
            case 3:
              ++v74[26];
              v76 = v74 + 2;
              DpcTimeCount = MEMORY[0xFFFFF78000000008];
              break;
            default:
LABEL_139:
              v110 = 1;
LABEL_59:
              updated = WfpAleAuthorizeConnect(
                          v28,
                          *v27,
                          (unsigned __int16)v115,
                          v27[2],
                          v33,
                          (__int64)v27,
                          Process,
                          (__int64)SpinLock,
                          v116,
                          (__int64)(SpinLock + 282),
                          v122);
              if ( !v110 )
                goto LABEL_60;
              v78 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
              v79 = *v78;
              if ( *v78 == 1 )
              {
                memset(&v132, 0, sizeof(v132));
                KeQueryDpcWatchdogInformation(&v132);
                v81 = v132.DpcTimeCount;
                v80 = v78 + 20;
              }
              else if ( v79 == 2 )
              {
                v80 = v78 + 16;
                v81 = MEMORY[0xFFFFF78000000008];
              }
              else
              {
                if ( v79 != 3 )
                  goto LABEL_60;
                --v78[26];
                v80 = v78 + 2;
                v81 = MEMORY[0xFFFFF78000000008];
                if ( !v78[26] )
                  *v78 = 0;
              }
              v80[2] += v81 - *v80;
LABEL_60:
              if ( updated < 0 && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
              {
                v82 = KfRaiseIrql(2u);
                if ( dword_1C01DE0A4 == 1
                  && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
                  && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
                {
                  v83 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
                  if ( v83 )
                    v84 = 23;
                  else
                    v84 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
                  v85 = v83 != 0;
                  if ( v83 )
                    v86 = 23;
                  else
                    v86 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
                  v87 = InetFormatSockAddrAtDispatchLevel(
                          *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                          ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
                          1,
                          *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                          *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                          SpinLock[57]);
                  v129[0] = SpinLock;
                  v129[1] = 0LL;
                  v88 = SOCKADDR_SIZE(v84);
                  LOBYTE(v89) = v85;
                  v90 = v88;
                  InetFormatLocalSockAddrAtDispatchLevel(
                    *((_QWORD *)SpinLock + 2),
                    v89,
                    **((_QWORD **)SpinLock + 3),
                    SpinLock[56]);
                  v91 = SOCKADDR_SIZE(v86);
                  Template_qbqbqqqp(
                    v93,
                    (unsigned int)&TCP_CONNECT_TCB_FAILED_INSPECT,
                    (unsigned int)v129,
                    v91,
                    v92,
                    v90,
                    v87,
                    updated,
                    0,
                    0,
                    (char)SpinLock);
                }
                KeLowerIrql(v82);
              }
              if ( *((_QWORD *)SpinLock + 94) && (dword_1C01E4FD8 & 0x10000) != 0 )
              {
                v94 = KfRaiseIrql(2u);
                v112 = v94;
                if ( dword_1C01DE0A4 == 1
                  && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
                  && (dword_1C01E4FD8 & 0x10000) != 0 )
                {
                  v95 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
                  if ( v95 )
                    v96 = 23;
                  else
                    v96 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
                  v97 = v95 != 0;
                  if ( !v95 )
                    v117 = *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL);
                  v98 = InetFormatSockAddrAtDispatchLevel(
                          *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                          v95 != 0,
                          1,
                          *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                          *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                          SpinLock[57]);
                  v99 = *((_QWORD *)SpinLock + 94);
                  v100 = v98;
                  v130[0] = SpinLock;
                  v130[1] = 0LL;
                  v101 = SOCKADDR_SIZE(v96);
                  LOBYTE(v102) = v97;
                  v103 = v101;
                  InetFormatLocalSockAddrAtDispatchLevel(
                    *((_QWORD *)SpinLock + 2),
                    v102,
                    **((_QWORD **)SpinLock + 3),
                    SpinLock[56]);
                  v104 = SOCKADDR_SIZE(v117);
                  Template_qbqbppzq(
                    v106,
                    v105,
                    (unsigned int)v130,
                    v104,
                    v105,
                    v103,
                    v100,
                    (char)SpinLock,
                    v99,
                    v99 + 96,
                    updated);
                  v94 = v112;
                }
                KeLowerIrql(v94);
              }
              if ( updated == 259 )
              {
                v107 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
                if ( (SpinLock[60] & 1) != 0 )
                {
                  v108 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue
                                      + 120 * *((unsigned int *)SpinLock + 124));
                  KeAcquireSpinLockAtDpcLevel(v108);
                  KeReleaseSpinLockFromDpcLevel(v108);
                }
                KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v107);
              }
              if ( !*((_DWORD *)SpinLock + 26) )
                KeBugCheck(0x1Cu);
              result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF);
              if ( (_DWORD)result == 1 )
              {
                if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 && KeGetCurrentIrql() )
                {
                  result = NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, SpinLock + 256);
                }
                else
                {
                  *((_QWORD *)SpinLock + 64) = 0LL;
                  result = (__int64)TcpCleanupTcbWorkQueueRoutine((_QWORD *)SpinLock + 64);
                }
              }
              goto LABEL_65;
          }
        }
        else
        {
          *v74 = 3;
          memset(v74 + 14, 0, 0x30uLL);
          v76 = v74 + 2;
          memset(v74 + 2, 0, 0x30uLL);
          v74[26] = 1;
          DpcTimeCount = MEMORY[0xFFFFF78000000008];
        }
        *v76 = DpcTimeCount;
        goto LABEL_139;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    else
    {
      *(_DWORD *)(v28 + 660) = v121[3];
    }
    KeLowerIrql(NewIrql);
    goto LABEL_58;
  }
LABEL_65:
  if ( updated != 259 )
    return TcpCreateAndConnectTcbInspectConnectComplete((PKSPIN_LOCK)SpinLock);
  return result;
}
