/*
 * XREFs of TcpCreateAndConnectTcbComplete @ 0x1C0032964
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownTcb @ 0x1C005A740 (TcpShutdownTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00B8F9C (TcpShutdownLoopbackTcb.c)
 * Callees:
 *     WfpAleAuthorizeConnectComplete @ 0x1C0033A60 (WfpAleAuthorizeConnectComplete.c)
 *     TcpLeaveTcbDelivery @ 0x1C0044C80 (TcpLeaveTcbDelivery.c)
 *     TcpShutdownTcb @ 0x1C005A740 (TcpShutdownTcb.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     TcpResumeLoopbackTcbSend @ 0x1C00AE860 (TcpResumeLoopbackTcbSend.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C00AE8F0 (TcpProcessConnectCompleteLoopback.c)
 *     Template_pqq @ 0x1C00BC9CC (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0116348 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0116394 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpCloseTcb @ 0x1C0118644 (TcpCloseTcb.c)
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C0118C74 (TcpCreateAndConnectTcbRateLimitCleanupRoutine.c)
 *     Template_qbqbqqqp @ 0x1C011CC70 (Template_qbqbqqqp.c)
 */

void __fastcall TcpCreateAndConnectTcbComplete(unsigned int *SpinLock, int a2)
{
  KSPIN_LOCK v2; // rdi
  __int64 v3; // rax
  KSPIN_LOCK *v6; // rbx
  int v7; // ecx
  ADDRESS_FAMILY v8; // r13
  KSPIN_LOCK v9; // rdx
  KSPIN_LOCK v10; // rax
  __int64 v11; // r8
  __int64 *v12; // rcx
  _DWORD *v13; // rcx
  KSPIN_LOCK v14; // rsi
  _DWORD *v15; // rbx
  int v16; // eax
  __int64 DpcTimeCount; // rax
  _QWORD *v18; // rdi
  int v19; // esi
  ULONG CurrentProcessorNumber; // eax
  int *v21; // rbx
  int v22; // eax
  ULONG v23; // eax
  void (__fastcall *v24)(__int64, _DWORD *, __int64, _QWORD); // rbx
  int v25; // ebx
  unsigned __int8 v26; // cl
  KSPIN_LOCK v27; // rdi
  KSPIN_LOCK v28; // r9
  int v29; // ecx
  bool v30; // di
  ADDRESS_FAMILY v31; // bx
  unsigned __int8 ProcessId; // al
  int v33; // edx
  char v34; // si
  __int64 v35; // rdi
  UCHAR v36; // al
  __int64 v37; // rdx
  int v38; // ebx
  UCHAR v39; // al
  __int64 v40; // rdx
  int v41; // ecx
  int v42; // ecx
  ADDRESS_FAMILY v43; // bx
  ADDRESS_FAMILY v44; // si
  __int64 v45; // rdi
  UCHAR v46; // al
  __int64 v47; // rdx
  int v48; // ebx
  UCHAR v49; // al
  __int64 v50; // rdx
  int v51; // ecx
  KSPIN_LOCK v52; // r9
  int v53; // ecx
  ADDRESS_FAMILY v54; // bx
  __int64 v55; // rdi
  UCHAR v56; // al
  __int64 v57; // rdx
  int v58; // ebx
  UCHAR v59; // al
  int v60; // ecx
  __int64 v61; // r8
  __int16 v62; // ax
  char v63; // cl
  __int64 v64; // r8
  _DWORD **v65; // r9
  __int64 v66; // rcx
  _DWORD *v67; // rdx
  _QWORD *v68; // rdx
  __int64 v69; // r13
  __int64 v70; // rdi
  __int16 v71; // ax
  char v72; // cl
  __int16 v73; // ax
  _DWORD *v74; // rcx
  __int64 v75; // rdi
  __int64 v76; // rdx
  __int64 v77; // r13
  int v78; // ecx
  unsigned __int8 v79; // [rsp+60h] [rbp-A0h] BYREF
  int v80; // [rsp+64h] [rbp-9Ch]
  int v81; // [rsp+68h] [rbp-98h]
  _DWORD v82[4]; // [rsp+70h] [rbp-90h] BYREF
  __int16 v83; // [rsp+80h] [rbp-80h]
  __int16 v84; // [rsp+82h] [rbp-7Eh]
  __int16 v85; // [rsp+84h] [rbp-7Ch]
  __int16 v86; // [rsp+86h] [rbp-7Ah]
  __int16 v87; // [rsp+88h] [rbp-78h]
  __int16 v88; // [rsp+8Ah] [rbp-76h]
  unsigned int v89; // [rsp+8Ch] [rbp-74h]
  __int16 v90; // [rsp+90h] [rbp-70h]
  __int16 v91; // [rsp+92h] [rbp-6Eh]
  int v92; // [rsp+94h] [rbp-6Ch]
  __int64 v93; // [rsp+98h] [rbp-68h]
  PKSPIN_LOCK SpinLocka; // [rsp+A0h] [rbp-60h]
  KSPIN_LOCK v95; // [rsp+A8h] [rbp-58h]
  __int16 Argument2[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v97; // [rsp+B4h] [rbp-4Ch]
  int v98; // [rsp+B8h] [rbp-48h]
  __int64 v99; // [rsp+C0h] [rbp-40h]
  __int64 v100; // [rsp+C8h] [rbp-38h]
  __int16 v101; // [rsp+D0h] [rbp-30h]
  __int16 v102; // [rsp+D2h] [rbp-2Eh]
  int v103; // [rsp+D4h] [rbp-2Ch]
  int v104; // [rsp+D8h] [rbp-28h]
  int v105; // [rsp+DCh] [rbp-24h]
  _DWORD v106[6]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v107[16]; // [rsp+F8h] [rbp-8h] BYREF
  __int16 v108; // [rsp+108h] [rbp+8h]
  __int16 v109; // [rsp+10Ah] [rbp+Ah]
  __int16 v110; // [rsp+10Ch] [rbp+Ch]
  __int16 v111; // [rsp+10Eh] [rbp+Eh]
  __int16 v112; // [rsp+110h] [rbp+10h]
  __int16 v113; // [rsp+112h] [rbp+12h]
  unsigned int v114; // [rsp+114h] [rbp+14h]
  __int16 v115; // [rsp+118h] [rbp+18h]
  __int16 v116; // [rsp+11Ah] [rbp+1Ah]
  int v117; // [rsp+11Ch] [rbp+1Ch]
  __int64 v118; // [rsp+120h] [rbp+20h]
  _QWORD v119[2]; // [rsp+130h] [rbp+30h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+140h] [rbp+40h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v121; // [rsp+158h] [rbp+58h] BYREF
  _QWORD v122[2]; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v123[2]; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v124[2]; // [rsp+190h] [rbp+90h] BYREF
  _QWORD v125[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD v126[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  char v127; // [rsp+1C0h] [rbp+C0h] BYREF

  v2 = *((_QWORD *)SpinLock + 59);
  v3 = SpinLock[116];
  *((_QWORD *)SpinLock + 59) = 0LL;
  v6 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * v3);
  v79 = 0;
  v95 = v2;
  KeAcquireSpinLockAtDpcLevel(v6);
  RtlDeleteElementGenericTableBasicAvl(v6 + 2, v2 + 16);
  KeReleaseSpinLockFromDpcLevel(v6);
  if ( TcpCreateAndConnectTcbRateLimitDepth )
    TcpCreateAndConnectTcbRateLimitCleanupRoutine(SpinLock, v2, (unsigned int)a2);
  v8 = 23;
  LOBYTE(v7) = 0x80;
  if ( a2 < 0 )
  {
    v28 = *((_QWORD *)SpinLock + 3);
    if ( v28 )
    {
      if ( dword_1C01B8064 == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 289) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80) != 0 )
      {
        v42 = (SpinLock[29] >> 4) & 1;
        if ( v42 )
          v43 = 23;
        else
          v43 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        v80 = v42 != 0;
        if ( v42 )
          v44 = 23;
        else
          v44 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        v45 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                v42 != 0,
                1,
                *(_QWORD *)(v28 + 16),
                *(_DWORD *)(v28 + 8),
                *((_WORD *)SpinLock + 57));
        v125[0] = SpinLock;
        v125[1] = 0LL;
        v46 = SOCKADDR_SIZE(v43);
        LOBYTE(v47) = v80;
        v48 = v46;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v47,
          **((_QWORD **)SpinLock + 3),
          *((unsigned __int16 *)SpinLock + 56));
        v49 = SOCKADDR_SIZE(v44);
        Template_qbqbqqqp(
          v51,
          (unsigned int)&TCP_CONNECT_TCB_FAILURE,
          (unsigned int)v125,
          v49,
          v50,
          v48,
          v45,
          a2,
          0,
          0,
          (char)SpinLock);
      }
    }
    else if ( dword_1C01B8064 == 1
           && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 289) & 0x1000) != 0)
           && (Microsoft_Windows_TCPIPEnableBits & 0x80) != 0 )
    {
      v123[1] = 0LL;
      v123[0] = SpinLock;
      Template_qbqbqqqp(
        v7,
        (unsigned int)&TCP_CONNECT_TCB_FAILURE,
        (unsigned int)v123,
        0,
        0LL,
        0,
        0LL,
        a2,
        0,
        0,
        (char)SpinLock);
    }
  }
  else
  {
    *((_QWORD *)SpinLock + 12) = *(_QWORD *)(v2 + 120);
    *((_QWORD *)SpinLock + 11) = *(_QWORD *)(v2 + 112);
    if ( dword_1C01B8064 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 289) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80) != 0 )
    {
      v29 = (SpinLock[29] >> 4) & 1;
      v30 = v29 != 0;
      if ( v29 )
        v31 = 23;
      else
        v31 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v81 = v29 != 0;
      if ( v29 )
        v80 = 23;
      else
        v80 = *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL);
      ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 75));
      LOBYTE(v33) = v30;
      v34 = ProcessId;
      v35 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
              v33,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              *((_WORD *)SpinLock + 57));
      v126[0] = SpinLock;
      v126[1] = 0LL;
      v36 = SOCKADDR_SIZE(v31);
      LOBYTE(v37) = v81;
      v38 = v36;
      InetFormatLocalSockAddrAtDispatchLevel(
        *((_QWORD *)SpinLock + 2),
        v37,
        **((_QWORD **)SpinLock + 3),
        *((unsigned __int16 *)SpinLock + 56));
      v39 = SOCKADDR_SIZE(v80);
      Template_qbqbqqqp(
        v41,
        (unsigned int)&TCP_CONNECT_TCB_COMPLETE,
        (unsigned int)v126,
        v39,
        v40,
        v38,
        v35,
        0,
        v34,
        0,
        (char)SpinLock);
    }
    SpinLock[29] |= 0x800000u;
    *((_QWORD *)SpinLock + 43) = &v127;
    v9 = *((_QWORD *)SpinLock + 3);
    v10 = *((_QWORD *)SpinLock + 2);
    v127 = 0;
    v97 = 3;
    v11 = *(_QWORD *)v9;
    Argument2[0] = *(_WORD *)(v10 + 24);
    v98 = 5;
    v12 = *(__int64 **)(v11 + 16);
    v99 = *v12;
    v100 = *(_QWORD *)(v9 + 16);
    v101 = *((_WORD *)SpinLock + 56);
    v102 = *((_WORD *)SpinLock + 57);
    v103 = *((_DWORD *)v12 + 2);
    v104 = *(_DWORD *)(v9 + 8);
    v105 = *(_DWORD *)(*(_QWORD *)(v11 + 8) + 8LL);
    ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  v14 = *((_QWORD *)SpinLock + 3);
  LOWORD(v81) = *((_WORD *)SpinLock + 57);
  LOWORD(v80) = *((_WORD *)SpinLock + 56);
  SpinLocka = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 79);
  if ( a2 < 0 )
  {
    v19 = a2;
    goto LABEL_18;
  }
  v15 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v16 = *v15;
  if ( *v15 )
  {
    switch ( v16 )
    {
      case 1:
        memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
        KeQueryDpcWatchdogInformation(&WatchdogInformation);
        DpcTimeCount = WatchdogInformation.DpcTimeCount;
        v18 = v15 + 8;
        break;
      case 2:
        DpcTimeCount = MEMORY[0xFFFFF78000000008];
        v18 = v15 + 4;
        break;
      case 3:
        ++v15[26];
        v18 = v15 + 14;
        DpcTimeCount = MEMORY[0xFFFFF78000000008];
        break;
      default:
        goto LABEL_14;
    }
  }
  else
  {
    *v15 = 3;
    v18 = v15 + 14;
    memset(v15 + 14, 0, 0x30uLL);
    memset(v15 + 2, 0, 0x30uLL);
    v15[26] = 1;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
  }
  *v18 = DpcTimeCount;
LABEL_14:
  v19 = WfpAleAuthorizeConnectComplete(SpinLocka, v81, *(_DWORD *)(v14 + 8), (__int64)&v79);
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  LODWORD(v13) = gWfpPerProContext;
  v21 = *(int **)(72 * CurrentProcessorNumber + gWfpPerProContext);
  v22 = *v21;
  if ( *v21 == 1 )
  {
    memset(&v121, 0, sizeof(v121));
    KeQueryDpcWatchdogInformation(&v121);
    v23 = v121.DpcTimeCount;
    v13 = v21 + 8;
    goto LABEL_17;
  }
  if ( v22 == 2 )
  {
    v13 = v21 + 4;
    v23 = MEMORY[0xFFFFF78000000008];
LABEL_17:
    v13[2] += v23 - *v13;
    goto LABEL_18;
  }
  if ( v22 == 3 )
  {
    --v21[26];
    v13 = v21 + 14;
    v23 = MEMORY[0xFFFFF78000000008];
    if ( !v21[26] )
      *v21 = 0;
    goto LABEL_17;
  }
LABEL_18:
  if ( a2 < 0 )
  {
    v19 = a2;
  }
  else if ( v19 < 0 )
  {
    v52 = *((_QWORD *)SpinLock + 3);
    if ( v52 )
    {
      if ( dword_1C01B8064 == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 289) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
      {
        v53 = (SpinLock[29] >> 4) & 1;
        if ( v53 )
          v54 = 23;
        else
          v54 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        v80 = v53 != 0;
        if ( !v53 )
          v8 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        v55 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                v53 != 0,
                1,
                *(_QWORD *)(v52 + 16),
                *(_DWORD *)(v52 + 8),
                *((_WORD *)SpinLock + 57));
        v124[0] = SpinLock;
        v124[1] = 0LL;
        v56 = SOCKADDR_SIZE(v54);
        LOBYTE(v57) = v80;
        v58 = v56;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v57,
          **((_QWORD **)SpinLock + 3),
          *((unsigned __int16 *)SpinLock + 56));
        v59 = SOCKADDR_SIZE(v8);
        Template_qbqbqqqp(
          v60,
          (unsigned int)&TCP_CONNECT_TCB_FAILURE,
          (unsigned int)v124,
          v59,
          v61,
          v58,
          v55,
          v19,
          0,
          0,
          (char)SpinLock);
      }
    }
    else if ( dword_1C01B8064 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (LODWORD(v13) = 4096, (*((_WORD *)SpinLock + 289) & 0x1000) != 0) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
        {
          v119[1] = 0LL;
          v119[0] = SpinLock;
          Template_qbqbqqqp(
            (_DWORD)v13,
            (unsigned int)&TCP_CONNECT_TCB_FAIL_INSPECT_CONNECT_COMPLETE,
            (unsigned int)v119,
            0,
            0LL,
            0,
            0LL,
            v19,
            0,
            0,
            (char)SpinLock);
        }
      }
    }
  }
  if ( a2 < 0 )
  {
    v25 = a2;
  }
  else
  {
    v24 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C01BEAA0;
    if ( qword_1C01BEAA0 )
    {
      if ( *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL) == 2 )
      {
        v82[0] = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 75));
        v83 = *((_WORD *)SpinLock + 57);
        v84 = *((_WORD *)SpinLock + 56);
        v62 = -1;
        v82[1] = 0;
        if ( SpinLock[42] < 0xFFFF )
          v62 = *((_WORD *)SpinLock + 84);
        v63 = *((_BYTE *)SpinLock + 568);
        v64 = 48LL;
        v65 = (_DWORD **)*((_QWORD *)SpinLock + 3);
        v85 = v62;
        v93 = 0LL;
        v86 = (v63 & 4) != 0;
        v92 = 0;
        v87 = (v63 & 0x10) != 0;
        v88 = (v63 & 0x20) != 0;
        v89 = SpinLock[134];
        v90 = *((unsigned __int8 *)SpinLock + 577);
        v91 = *((unsigned __int8 *)SpinLock + 576);
        v82[2] = *v65[2];
        v66 = 1548LL;
        v82[3] = ***((_DWORD ***)*v65 + 2);
        v67 = v82;
      }
      else
      {
        v68 = (_QWORD *)*((_QWORD *)SpinLock + 3);
        v69 = v68[2];
        v70 = **(_QWORD **)(*v68 + 16LL);
        v106[0] = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 75));
        v108 = *((_WORD *)SpinLock + 57);
        v109 = *((_WORD *)SpinLock + 56);
        v71 = -1;
        v106[1] = 0;
        if ( SpinLock[42] < 0xFFFF )
          v71 = *((_WORD *)SpinLock + 84);
        v72 = *((_BYTE *)SpinLock + 568);
        v110 = v71;
        v118 = 0LL;
        v111 = (v72 & 4) != 0;
        v112 = (v72 & 0x10) != 0;
        v73 = (v72 & 0x20) != 0;
        v74 = v107;
        v113 = v73;
        v114 = SpinLock[134];
        v115 = *((unsigned __int8 *)SpinLock + 577);
        v116 = *((unsigned __int8 *)SpinLock + 576);
        v75 = v70 - (_QWORD)v107;
        v117 = 0;
        v76 = 4LL;
        v77 = v69 - (_QWORD)v107;
        do
        {
          *v74 = *(_DWORD *)((char *)v74 + v75);
          *(v74 - 4) = *(_DWORD *)((char *)v74 + v77);
          ++v74;
          --v76;
        }
        while ( v76 );
        v64 = 72LL;
        v66 = 1564LL;
        v67 = v106;
      }
      v24(v66, v67, v64, 0LL);
    }
    v25 = v19;
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  v26 = *((_BYTE *)SpinLock + 571) >> 2;
  SpinLock[145] ^= (SpinLock[145] ^ (v79 << 12)) & 0x1000;
  if ( (((SpinLock[145] & 0x80u) != 0) & v26) != 0 && v25 >= 0 )
    TcpProcessConnectCompleteLoopback((PKSPIN_LOCK)SpinLock);
  else
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  v27 = v95;
  (*(void (__fastcall **)(_QWORD, _QWORD, unsigned int *, __int64 (__fastcall **)()))v95)(
    *(_QWORD *)(v95 + 8),
    (unsigned int)v25,
    SpinLock,
    TcpTlProviderConnectDispatch);
  FsbFree(v27);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( a2 >= 0 )
  {
    *((_WORD *)SpinLock + 60) &= ~1u;
    TcpLeaveTcbDelivery((PKSPIN_LOCK)SpinLock);
    if ( (SpinLock[29] & 4) != 0 && (*((_BYTE *)SpinLock + 578) & 0x10) != 0 )
      TcpResumeLoopbackTcbSend((PKSPIN_LOCK)SpinLock);
  }
  if ( v19 < 0 && (SpinLock[30] & 2) == 0 )
  {
    TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( dword_1C01B8064 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 289) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
    {
      v122[0] = SpinLock;
      v122[1] = 0LL;
      Template_pqq(
        v78,
        (unsigned int)&TCP_CONNECT_TCB_FAILED_ACTIVE_CONNECT,
        (unsigned int)v122,
        (_DWORD)SpinLock,
        v19,
        *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL));
    }
    TcpCloseTcb((PKSPIN_LOCK)SpinLock);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
