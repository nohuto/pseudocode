/*
 * XREFs of TcpContinueCreateAndConnectEx @ 0x1C0087470
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1C008AFD8 (TcpContinueCreateAndConnect.c)
 *     TcpDeferredPortSelectionInspectComplete @ 0x1C0124160 (TcpDeferredPortSelectionInspectComplete.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     RtlAcquireReadLock @ 0x1C0010C6C (RtlAcquireReadLock.c)
 *     TcpDereferenceListener @ 0x1C0011B2C (TcpDereferenceListener.c)
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0037640 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCloseEndpoint @ 0x1C00645E8 (TcpCloseEndpoint.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0083A80 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0084F38 (TcpUpdatePathInfoTcb.c)
 *     TcpUpdateTcbEstats @ 0x1C00869F8 (TcpUpdateTcbEstats.c)
 *     WfpAleAuthorizeConnect @ 0x1C0087A84 (WfpAleAuthorizeConnect.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0088650 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpipEvaluateTlFilter @ 0x1C008AEF4 (TcpipEvaluateTlFilter.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C011D868 (McTemplateK0ppqqq.c)
 *     McTemplateK0pqbqbqq @ 0x1C011DDF0 (McTemplateK0pqbqbqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011FE38 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0qpqbqbqqq @ 0x1C01208A8 (McTemplateK0qpqbqbqqq.c)
 *     McTemplateK0qbqbppzq @ 0x1C0122D00 (McTemplateK0qbqbppzq.c)
 *     McTemplateK0qbqbqqqp @ 0x1C0122E10 (McTemplateK0qbqbqqqp.c)
 *     EQoSDereferenceQoSProfile @ 0x1C015ADF8 (EQoSDereferenceQoSProfile.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C015AE1C (QimAttachEQoSProfileToQimContext.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C015AE90 (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C015AF58 (QimInitializePolicyMatchingRequest.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0162108 (EQoSDereferenceQoSFlow.c)
 *     EQoSPolicyFindExactMatch @ 0x1C01637D0 (EQoSPolicyFindExactMatch.c)
 */

__int64 __fastcall TcpContinueCreateAndConnectEx(unsigned __int16 *SpinLock, int a2, __int64 a3)
{
  int v3; // edi
  int updated; // r12d
  ADDRESS_FAMILY v6; // r14
  KIRQL v7; // bl
  char v8; // r8
  KSPIN_LOCK v9; // rdx
  char v10; // r8
  char v11; // r8
  char v12; // al
  bool v13; // zf
  char v14; // al
  unsigned int *v15; // rax
  __int64 v16; // rcx
  unsigned int v17; // edx
  KSPIN_LOCK v18; // rbx
  int v19; // eax
  __int16 v20; // cx
  void *v21; // rcx
  KSPIN_LOCK v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  KSPIN_LOCK v25; // rax
  _BYTE *v26; // rcx
  KSPIN_LOCK v27; // rdx
  __int64 v28; // rdx
  __int64 result; // rax
  __int64 v30; // rcx
  KSPIN_LOCK v31; // rsi
  char v32; // r13
  int v33; // eax
  KSPIN_LOCK v34; // rax
  __int16 v35; // r14
  __int64 v36; // r12
  __int64 v37; // rdi
  __int16 v38; // r14
  KIRQL v39; // bl
  unsigned __int16 v40; // r10
  __int64 v41; // r9
  KSPIN_LOCK v42; // r8
  ADDRESS_FAMILY *v43; // r10
  UCHAR v44; // al
  int v45; // edx
  __int64 v46; // r8
  __int64 v47; // r10
  unsigned __int64 v48; // rcx
  KIRQL v49; // al
  int v50; // r13d
  ADDRESS_FAMILY v51; // di
  int v52; // edx
  __int64 v53; // rsi
  UCHAR v54; // al
  __int64 v55; // rdx
  int v56; // edi
  __int64 v57; // r8
  UCHAR v58; // al
  __int64 v59; // r8
  KIRQL v60; // r13
  int v61; // esi
  ADDRESS_FAMILY v62; // bx
  __int64 v63; // rdi
  UCHAR v64; // al
  __int64 v65; // rdx
  int v66; // ebx
  UCHAR v67; // al
  __int64 v68; // r8
  __int64 v69; // r8
  __int64 v70; // rdx
  _DWORD *v71; // rbx
  int v72; // eax
  _QWORD *v73; // rdi
  __int64 DpcTimeCount; // rax
  int *v75; // rbx
  int v76; // eax
  ULONG v77; // eax
  __int64 v78; // rcx
  KIRQL v79; // r13
  int v80; // esi
  ADDRESS_FAMILY v81; // bx
  ADDRESS_FAMILY v82; // r14
  __int64 v83; // rdi
  UCHAR v84; // al
  __int64 v85; // rdx
  int v86; // ebx
  UCHAR v87; // al
  __int64 v88; // rdx
  KIRQL v89; // al
  int v90; // r13d
  ADDRESS_FAMILY v91; // di
  __int64 v92; // rax
  KSPIN_LOCK v93; // rsi
  __int64 v94; // r14
  UCHAR v95; // al
  __int64 v96; // rdx
  int v97; // edi
  UCHAR v98; // al
  __int64 v99; // rdx
  KIRQL v100; // di
  KSPIN_LOCK *v101; // rbx
  int Process; // [rsp+30h] [rbp-D0h]
  __int64 v103; // [rsp+38h] [rbp-C8h]
  KIRQL NewIrql[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v105; // [rsp+62h] [rbp-9Eh]
  int v106; // [rsp+64h] [rbp-9Ch]
  int v107; // [rsp+68h] [rbp-98h]
  int v108; // [rsp+6Ch] [rbp-94h]
  __int64 v109; // [rsp+70h] [rbp-90h] BYREF
  __int64 v110; // [rsp+78h] [rbp-88h] BYREF
  __int64 v111; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v112[4]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v113; // [rsp+A8h] [rbp-58h]
  __int64 *v114; // [rsp+B0h] [rbp-50h]
  _QWORD v115[3]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v116[10]; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v118[2]; // [rsp+138h] [rbp+38h] BYREF
  _QWORD v119[2]; // [rsp+148h] [rbp+48h] BYREF
  _QWORD v120[2]; // [rsp+158h] [rbp+58h] BYREF
  _QWORD v121[2]; // [rsp+168h] [rbp+68h] BYREF
  _QWORD v122[2]; // [rsp+178h] [rbp+78h] BYREF
  _QWORD v123[2]; // [rsp+188h] [rbp+88h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+198h] [rbp+98h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v125; // [rsp+1B0h] [rbp+B0h] BYREF

  v3 = a3;
  updated = a2;
  v6 = 23;
  v108 = 23;
  if ( a2 < 0 )
    goto LABEL_50;
  v7 = KfRaiseIrql(2u);
  TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL);
  KeLowerIrql(v7);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) )
    SpinLock[305] = SpinLock[305] & 0xFDFF | ((TcpipEvaluateTlFilter(
                                                 *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                                                 ***(_DWORD ***)(**((_QWORD **)SpinLock + 3) + 8LL),
                                                 **(_QWORD **)(**((_QWORD **)SpinLock + 3) + 16LL),
                                                 *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                                                 (__int64)(SpinLock + 56),
                                                 (__int64)(SpinLock + 57),
                                                 *((PEPROCESS *)SpinLock + 79)) & 1) << 9);
  v8 = *((_BYTE *)SpinLock + 603);
  v9 = *((_QWORD *)SpinLock + 2);
  if ( (v8 & 8) == 0 )
    *((_BYTE *)SpinLock + 603) = v8 & 0xFB | (*(_BYTE *)(v9 + 156) != 0 ? 4 : 0);
  v10 = *((_BYTE *)SpinLock + 601);
  if ( (v10 & 8) == 0 )
    *((_BYTE *)SpinLock + 601) = v10 & 0xEF | (*(_BYTE *)(v9 + 185) != 0 ? 0x10 : 0);
  v11 = *((_BYTE *)SpinLock + 601);
  if ( (v11 & 1) == 0 )
  {
    *((_DWORD *)SpinLock + 143) = *(_DWORD *)(v9 + 164);
    *((_DWORD *)SpinLock + 144) = *(_DWORD *)(v9 + 168);
  }
  if ( *((char *)SpinLock + 600) >= 0 )
    *((_BYTE *)SpinLock + 602) = SpinLock[301] & 0xFE | (*(_BYTE *)(v9 + 157) != 0);
  *((_BYTE *)SpinLock + 596) = *(_BYTE *)(v9 + 163);
  *((_BYTE *)SpinLock + 606) ^= (*((_BYTE *)SpinLock + 606) ^ (2 * *(_BYTE *)(v9 + 200))) & 6;
  if ( *(_BYTE *)(v9 + 224) )
    SpinLock[294] = *(_WORD *)(v9 + 208);
  if ( *(_BYTE *)(v9 + 198) )
    *((_BYTE *)SpinLock + 601) = v11 & 0xFB;
  if ( !*(_BYTE *)(v9 + 219) )
    *((_BYTE *)SpinLock + 606) &= ~1u;
  if ( dword_1C01F6F34 < 0 )
    goto LABEL_81;
  if ( !TcpIsServerSKU )
  {
    if ( hProvider <= 0x10u )
      goto LABEL_24;
    if ( (qword_1C01EFB60 & 0x200000000000LL) == 0 || (v12 = 1, (qword_1C01EFB68 & 0x200000000000LL) != qword_1C01EFB68) )
      v12 = 0;
    v13 = v12 == 0;
    v14 = 1;
    if ( v13 )
LABEL_24:
      v14 = 0;
    if ( v14 )
LABEL_81:
      SpinLock[292] |= 7u;
  }
  updated = TcpUpdateTcbEstats((__int64)SpinLock);
  if ( updated < 0 && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
  {
    v39 = KfRaiseIrql(2u);
    if ( ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0 )
      v40 = 23;
    else
      v40 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
    v41 = *(_QWORD *)(**((_QWORD **)SpinLock + 3) + 16LL);
    InetFormatSockAddrAtDispatchLevel(
      v40,
      (*((_DWORD *)SpinLock + 29) >> 4) & 1,
      0,
      *(_QWORD *)v41,
      *(_DWORD *)(v41 + 8),
      *(_WORD *)(*((_QWORD *)SpinLock + 63) + 130LL));
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
    {
      v42 = *((_QWORD *)SpinLock + 63);
      v118[1] = 0LL;
      v118[0] = SpinLock;
      SOCKADDR_SIZE(*(_WORD *)(v42 + 156));
      v44 = SOCKADDR_SIZE(*v43);
      McTemplateK0qbqbqqqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_ESTATS_FAILED,
        (unsigned int)v118,
        v44,
        v47,
        v45,
        v46,
        updated,
        0,
        0,
        (char)SpinLock);
    }
    KeLowerIrql(v39);
  }
  v15 = (unsigned int *)*((_QWORD *)SpinLock + 85);
  if ( !v15 )
  {
    updated = -1073741251;
    goto LABEL_50;
  }
  v16 = *v15;
  a3 = 1701736521LL;
  if ( (_DWORD)v16 == 1634496585 )
  {
    v17 = v15[6];
  }
  else
  {
    if ( (_DWORD)v16 != 1701736521 )
    {
LABEL_94:
      updated = -1073741305;
      goto LABEL_50;
    }
    v17 = v15[9];
  }
  if ( v17 != 1 )
    goto LABEL_94;
  if ( (_DWORD)v16 != 1634496585 )
  {
    v16 = (unsigned int)updated;
    if ( !*(_DWORD *)(*((_QWORD *)v15 + 1) + 32LL) )
      v16 = 3221226045LL;
    updated = v16;
  }
  if ( updated >= 0 )
  {
    updated = v3;
    if ( v3 >= 0 )
    {
      if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v16)
        && *(_BYTE *)(*(_QWORD *)(**((_QWORD **)SpinLock + 3) + 8LL) + 80LL) )
      {
        updated = -1073741634;
        v48 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
        ++*(_QWORD *)((char *)TcpipGlobalCounters + v48 + 80);
        if ( (dword_1C01F6F38 & 2) == 0 )
          goto LABEL_50;
        v49 = KfRaiseIrql(2u);
        LOBYTE(v105) = v49;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
          && (dword_1C01F6F38 & 2) != 0 )
        {
          v50 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
          if ( v50 )
            v51 = 23;
          else
            v51 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
          if ( v50 )
            v106 = 23;
          else
            v106 = *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL);
          PsGetProcessId(*((PEPROCESS *)SpinLock + 79));
          LOBYTE(v52) = v50 != 0;
          v53 = InetFormatSockAddrAtDispatchLevel(
                  *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                  v52,
                  1,
                  *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                  *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                  SpinLock[57]);
          v119[0] = SpinLock;
          v119[1] = 0LL;
          v54 = SOCKADDR_SIZE(v51);
          LOBYTE(v55) = v50;
          v56 = v54;
          InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v55, v57, SpinLock[56]);
          v58 = SOCKADDR_SIZE(v106);
          McTemplateK0qpqbqbqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v58,
            (unsigned int)v119,
            0,
            (char)SpinLock,
            v58,
            v59,
            v56,
            v53);
          v49 = v105;
          v6 = 23;
        }
        KeLowerIrql(v49);
      }
      if ( updated >= 0 )
      {
        v18 = *((_QWORD *)SpinLock + 83);
        if ( *(_DWORD *)(v18 + 24) == 6 )
        {
          v19 = *(_DWORD *)(v18 + 32);
          if ( (v19 & 0x10) == 0 )
          {
            *(_QWORD *)(v18 + 320) = SpinLock;
            if ( *((_QWORD *)SpinLock + 3) )
            {
              if ( (v19 & 0x100000) == 0 && (*(_BYTE *)(v18 + 296) & 1) != 0 )
                IppDereferenceLocalAddress(*(_QWORD *)(v18 + 480));
              if ( (*(_DWORD *)(v18 + 36) & 0x10) == 0 )
                *(_QWORD *)(v18 + 480) = **((_QWORD **)SpinLock + 3);
              *(_WORD *)(v18 + 42) = SpinLock[56];
              *(_QWORD *)(v18 + 16) = *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL);
              *(_WORD *)(v18 + 44) = SpinLock[57];
              v20 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
              if ( *(_WORD *)(v18 + 40) != v20 )
                *(_WORD *)(v18 + 40) = v20;
            }
          }
        }
      }
    }
  }
LABEL_50:
  v21 = *(void **)(*((_QWORD *)SpinLock + 63) + 88LL);
  if ( v21 )
    ObfDereferenceObject(v21);
  v22 = *((_QWORD *)SpinLock + 63);
  v23 = *(_QWORD *)(v22 + 224);
  if ( v23 )
  {
    v24 = *(_QWORD *)(v22 + 232);
    v115[2] = 0LL;
    v115[1] = v23;
    v115[0] = *(_QWORD *)(v24 + 40);
    (*(void (__fastcall **)(_QWORD *, __int64, __int64))(*(_QWORD *)(v24 + 48) + 256LL))(v115, v23, a3);
  }
  if ( (Microsoft_Windows_TCPIPEnableBits & 2) != 0 && updated >= 0 )
  {
    v60 = KfRaiseIrql(2u);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 2) != 0 )
    {
      v61 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
      if ( v61 )
        v62 = 23;
      else
        v62 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      if ( !v61 )
        v6 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v63 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
              ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              SpinLock[57]);
      v120[0] = SpinLock;
      v120[1] = 0LL;
      v64 = SOCKADDR_SIZE(v62);
      LOBYTE(v65) = v61;
      v66 = v64;
      InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v65, **((_QWORD **)SpinLock + 3), SpinLock[56]);
      v67 = SOCKADDR_SIZE(v6);
      McTemplateK0pqbqbqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_REQUEST_CONNECT_EVENT,
        (unsigned int)v120,
        (_DWORD)SpinLock,
        v67,
        v68,
        v66,
        v63,
        0,
        0);
    }
    KeLowerIrql(v60);
  }
  v25 = *((_QWORD *)SpinLock + 63);
  v26 = *(_BYTE **)(v25 + 64);
  if ( v26 )
  {
    if ( !*(_BYTE *)(v25 + 80) )
      TcpCloseEndpoint(v26, 0LL);
    v27 = *((_QWORD *)SpinLock + 63);
    if ( *(_BYTE *)(v27 + 81) == 1 )
    {
      v28 = *(_QWORD *)(v27 + 64);
      if ( !*(_DWORD *)(v28 + 8) )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v28 + 8), 0xFFFFFFFF) == 1 )
      {
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v28 + 120);
        }
        else
        {
          *(_QWORD *)(v28 + 120) = 0LL;
          TcpCleanupEndpointWorkQueueRoutine((_QWORD *)(v28 + 120));
        }
      }
    }
  }
  result = *((_QWORD *)SpinLock + 63);
  v30 = *(_QWORD *)(result + 72);
  if ( v30 && *(_BYTE *)(result + 82) )
    result = TcpDereferenceListener(v30);
  if ( updated >= 0 && *((_QWORD *)SpinLock + 83) )
  {
    _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
    v31 = *((_QWORD *)SpinLock + 83);
    v32 = 0;
    v113 = *((_QWORD *)SpinLock + 94);
    v33 = *((_DWORD *)SpinLock + 153) >> 7;
    LOBYTE(v33) = (*((_DWORD *)SpinLock + 153) & 0x80) != 0;
    v111 = 0LL;
    v107 = v33;
    v105 = SpinLock[57];
    LOWORD(v106) = SpinLock[56];
    v34 = *((_QWORD *)SpinLock + 2);
    v110 = 0LL;
    LOWORD(v116[0]) = 0;
    v35 = *(_WORD *)(v34 + 24);
    v114 = (__int64 *)*((_QWORD *)SpinLock + 3);
    v36 = v114[2];
    v37 = *v114;
    memset(&v116[1], 0, 0x40uLL);
    memset(v112, 0, sizeof(v112));
    v109 = 0LL;
    if ( *(_DWORD *)(v31 + 660) == EQoSPolicyEpoch )
    {
LABEL_65:
      v38 = v105;
      goto LABEL_66;
    }
    RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, NewIrql);
    if ( EQoSPolicyTableList == &EQoSPolicyTableList )
    {
      _InterlockedDecrement(&dword_1C01F34A8);
      KeLowerIrql(NewIrql[0]);
      *(_DWORD *)(v31 + 660) = EQoSPolicyEpoch;
      goto LABEL_65;
    }
    _InterlockedDecrement(&dword_1C01F34A8);
    QimCaptureSecurityInfoFromAleEndpoint(v31, &v111, &v110, &v109);
    QimInitializePolicyMatchingRequest(v116, v37, v109);
    HIWORD(v116[2]) = v106;
    v116[6] = v110;
    WORD2(v116[2]) = v35;
    v38 = v105;
    LOWORD(v116[0]) = 127;
    v116[7] = v111;
    v116[4] = v37;
    v116[5] = v36;
    LOWORD(v116[3]) = v105;
    HIDWORD(v116[3]) = 6;
    EQoSPolicyFindExactMatch(v116, v112);
    if ( v112[1] )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v31 + 640), &LockHandle);
      while ( *(_DWORD *)(v31 + 648) )
        ;
      v69 = v112[2];
      v70 = v112[1];
      *(_DWORD *)(v31 + 660) = v112[3];
      if ( !(unsigned __int8)QimAttachEQoSProfileToQimContext(v31 + 640, v70, v69) )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeLowerIrql(NewIrql[0]);
        EQoSDereferenceQoSProfile(v112[1]);
        EQoSDereferenceQoSFlow(v112[2]);
LABEL_66:
        _InterlockedOr((volatile signed __int32 *)(v31 + 656), 0x80u);
        if ( KeGetCurrentIrql() != 2 )
          goto LABEL_67;
        v71 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        v72 = *v71;
        if ( *v71 )
        {
          switch ( v72 )
          {
            case 1:
              memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
              KeQueryDpcWatchdogInformation(&WatchdogInformation);
              DpcTimeCount = WatchdogInformation.DpcTimeCount;
              v73 = v71 + 20;
              break;
            case 2:
              DpcTimeCount = MEMORY[0xFFFFF78000000008];
              v73 = v71 + 16;
              break;
            case 3:
              ++v71[26];
              v73 = v71 + 2;
              DpcTimeCount = MEMORY[0xFFFFF78000000008];
              break;
            default:
LABEL_147:
              v32 = 1;
LABEL_67:
              updated = WfpAleAuthorizeConnect(
                          v31,
                          *v114,
                          (unsigned __int16)v106,
                          v114[2],
                          v38,
                          (__int64)v114,
                          Process,
                          (__int64)SpinLock,
                          v107,
                          (__int64)(SpinLock + 282),
                          v113);
              if ( !v32 )
                goto LABEL_68;
              v75 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
              v76 = *v75;
              if ( *v75 == 1 )
              {
                memset(&v125, 0, sizeof(v125));
                KeQueryDpcWatchdogInformation(&v125);
                v77 = v125.DpcTimeCount;
                v78 = 20LL;
              }
              else if ( v76 == 2 )
              {
                v78 = 16LL;
                v77 = MEMORY[0xFFFFF78000000008];
              }
              else
              {
                if ( v76 != 3 )
                  goto LABEL_68;
                --v75[26];
                v77 = MEMORY[0xFFFFF78000000008];
                if ( !v75[26] )
                  *v75 = 0;
                v78 = 2LL;
              }
              v75[v78 + 2] += v77 - v75[v78];
LABEL_68:
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x10000000) != 0 )
              {
                LODWORD(v103) = updated;
                v121[0] = SpinLock;
                v121[1] = 0LL;
                McTemplateK0ppqqq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&INET_INSPECT,
                  (unsigned int)v121,
                  (_DWORD)SpinLock,
                  v31,
                  12,
                  updated >= 0,
                  v103);
              }
              if ( updated < 0 && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
              {
                v79 = KfRaiseIrql(2u);
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                  && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
                  && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
                {
                  v80 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
                  if ( v80 )
                    v81 = 23;
                  else
                    v81 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
                  if ( v80 )
                    v82 = 23;
                  else
                    v82 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
                  v83 = InetFormatSockAddrAtDispatchLevel(
                          *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                          ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
                          1,
                          *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                          *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                          SpinLock[57]);
                  v122[0] = SpinLock;
                  v122[1] = 0LL;
                  v84 = SOCKADDR_SIZE(v81);
                  LOBYTE(v85) = v80;
                  v86 = v84;
                  InetFormatLocalSockAddrAtDispatchLevel(
                    *((_QWORD *)SpinLock + 2),
                    v85,
                    **((_QWORD **)SpinLock + 3),
                    SpinLock[56]);
                  v87 = SOCKADDR_SIZE(v82);
                  McTemplateK0qbqbqqqp(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCP_CONNECT_TCB_FAILED_INSPECT,
                    (unsigned int)v122,
                    v87,
                    v88,
                    v86,
                    v83,
                    updated,
                    0,
                    0,
                    (char)SpinLock);
                }
                KeLowerIrql(v79);
              }
              if ( *((_QWORD *)SpinLock + 94) && (dword_1C01F6F38 & 0x10000) != 0 )
              {
                v89 = KfRaiseIrql(2u);
                LOBYTE(v105) = v89;
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                  && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
                  && (dword_1C01F6F38 & 0x10000) != 0 )
                {
                  v90 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
                  if ( v90 )
                    v91 = 23;
                  else
                    v91 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
                  if ( !v90 )
                    v108 = *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL);
                  v92 = InetFormatSockAddrAtDispatchLevel(
                          *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                          v90 != 0,
                          1,
                          *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                          *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                          SpinLock[57]);
                  v93 = *((_QWORD *)SpinLock + 94);
                  v94 = v92;
                  v123[0] = SpinLock;
                  v123[1] = 0LL;
                  v95 = SOCKADDR_SIZE(v91);
                  LOBYTE(v96) = v90;
                  v97 = v95;
                  InetFormatLocalSockAddrAtDispatchLevel(
                    *((_QWORD *)SpinLock + 2),
                    v96,
                    **((_QWORD **)SpinLock + 3),
                    SpinLock[56]);
                  v98 = SOCKADDR_SIZE(v108);
                  McTemplateK0qbqbppzq(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    v99,
                    (unsigned int)v123,
                    v98,
                    v99,
                    v97,
                    v94,
                    (char)SpinLock,
                    v93,
                    v93 + 104,
                    updated);
                  v89 = v105;
                }
                KeLowerIrql(v89);
              }
              if ( updated == 259 )
              {
                v100 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
                if ( (SpinLock[60] & 1) != 0 )
                {
                  v101 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue
                                      + 120 * *((unsigned int *)SpinLock + 124));
                  KeAcquireSpinLockAtDpcLevel(v101);
                  KeReleaseSpinLockFromDpcLevel(v101);
                }
                KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v100);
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
              goto LABEL_76;
          }
        }
        else
        {
          *v71 = 3;
          memset(v71 + 14, 0, 0x30uLL);
          v73 = v71 + 2;
          memset(v71 + 2, 0, 0x30uLL);
          v71[26] = 1;
          DpcTimeCount = MEMORY[0xFFFFF78000000008];
        }
        *v73 = DpcTimeCount;
        goto LABEL_147;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    else
    {
      *(_DWORD *)(v31 + 660) = v112[3];
    }
    KeLowerIrql(NewIrql[0]);
    goto LABEL_66;
  }
LABEL_76:
  if ( updated != 259 )
    return TcpCreateAndConnectTcbInspectConnectComplete((PKSPIN_LOCK)SpinLock);
  return result;
}
