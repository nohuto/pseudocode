/*
 * XREFs of TcpCreateAndConnectTcbComplete @ 0x1C0053D90
 * Callers:
 *     TcpShutdownTcb @ 0x1C0067250 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00BC4EC (TcpShutdownLoopbackTcb.c)
 *     TcpSynchronizeTcbDelivery @ 0x1C0123678 (TcpSynchronizeTcbDelivery.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     TcpLeaveTcbDelivery @ 0x1C0028A60 (TcpLeaveTcbDelivery.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C0055878 (WfpAleAuthorizeConnectComplete.c)
 *     TcpShutdownTcb @ 0x1C0067250 (TcpShutdownTcb.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C00B5668 (TcpProcessConnectCompleteLoopback.c)
 *     TcpResumeLoopbackTcbSend @ 0x1C00BE09C (TcpResumeLoopbackTcbSend.c)
 *     Template_pzqq @ 0x1C00C0824 (Template_pzqq.c)
 *     Template_pqq @ 0x1C00C08F4 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C01195C4 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpCloseTcb @ 0x1C011C064 (TcpCloseTcb.c)
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C011C8FC (TcpCreateAndConnectTcbRateLimitCleanupRoutine.c)
 *     Template_qbqbqqqp @ 0x1C01224C8 (Template_qbqbqqqp.c)
 */

void __fastcall TcpCreateAndConnectTcbComplete(unsigned int *SpinLock, int a2)
{
  int v2; // eax
  KSPIN_LOCK v3; // r13
  KSPIN_LOCK *v6; // rbx
  KSPIN_LOCK v7; // rdx
  KSPIN_LOCK v8; // rax
  __int64 v9; // r8
  __int64 *v10; // rcx
  KSPIN_LOCK v11; // rsi
  _DWORD *v12; // rbx
  int v13; // eax
  __int64 DpcTimeCount; // rax
  _QWORD *v15; // rdi
  int v16; // esi
  _DWORD *v17; // rbx
  __int64 v18; // rax
  ULONG v19; // ecx
  void (__fastcall *v20)(__int64, _DWORD *, __int64); // rbx
  int v21; // ebx
  unsigned __int8 v22; // cl
  __int16 v23; // cx
  __int16 v24; // ax
  char v25; // cl
  _DWORD **v26; // r9
  PKSPIN_LOCK *v27; // rdx
  __int64 *v28; // rcx
  __int64 v29; // rdi
  unsigned int v30; // eax
  __int16 v31; // ax
  char v32; // cl
  __int64 v33; // r8
  __int16 v34; // ax
  _DWORD *v35; // rcx
  __int64 v36; // rdi
  signed __int64 v37; // rdx
  int v38; // ecx
  bool v39; // di
  ADDRESS_FAMILY v40; // bx
  unsigned __int8 v41; // al
  int v42; // edx
  char v43; // si
  __int64 v44; // rdi
  UCHAR v45; // al
  __int64 v46; // rdx
  int v47; // ebx
  UCHAR v48; // al
  __int64 v49; // rdx
  int v50; // ecx
  char v51; // al
  int v52; // ecx
  bool v53; // di
  ADDRESS_FAMILY v54; // bx
  unsigned __int8 ProcessId; // al
  int v56; // edx
  char v57; // si
  __int64 v58; // rdi
  UCHAR v59; // al
  __int64 v60; // rdx
  int v61; // ebx
  UCHAR v62; // al
  __int64 v63; // rdx
  int v64; // ecx
  KSPIN_LOCK v65; // r9
  int v66; // ecx
  ADDRESS_FAMILY v67; // bx
  __int64 v68; // rdi
  UCHAR v69; // al
  __int64 v70; // rdx
  int v71; // ebx
  UCHAR v72; // al
  int v73; // ecx
  __int64 v74; // r8
  bool v75; // zf
  const wchar_t *v76; // rcx
  int v77; // ecx
  char v78; // [rsp+60h] [rbp-A0h] BYREF
  int v79; // [rsp+64h] [rbp-9Ch]
  int v80; // [rsp+68h] [rbp-98h]
  int v81; // [rsp+6Ch] [rbp-94h]
  int v82; // [rsp+70h] [rbp-90h]
  PKSPIN_LOCK SpinLocka; // [rsp+78h] [rbp-88h]
  _DWORD v84[4]; // [rsp+80h] [rbp-80h] BYREF
  __int16 v85; // [rsp+90h] [rbp-70h]
  __int16 v86; // [rsp+92h] [rbp-6Eh]
  __int16 v87; // [rsp+94h] [rbp-6Ch]
  __int16 v88; // [rsp+96h] [rbp-6Ah]
  __int16 v89; // [rsp+98h] [rbp-68h]
  __int16 v90; // [rsp+9Ah] [rbp-66h]
  unsigned int v91; // [rsp+9Ch] [rbp-64h]
  __int16 v92; // [rsp+A0h] [rbp-60h]
  __int16 v93; // [rsp+A2h] [rbp-5Eh]
  int v94; // [rsp+A4h] [rbp-5Ch]
  __int64 v95; // [rsp+A8h] [rbp-58h]
  _WORD Argument2[2]; // [rsp+B0h] [rbp-50h] BYREF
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
  _QWORD v120[2]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v121[2]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v122[2]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v123[2]; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v124[2]; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v125[2]; // [rsp+190h] [rbp+90h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+1A0h] [rbp+A0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v127; // [rsp+1B8h] [rbp+B8h] BYREF
  char v128; // [rsp+1D0h] [rbp+D0h] BYREF

  v3 = *((_QWORD *)SpinLock + 63);
  LOBYTE(v2) = 0;
  *((_QWORD *)SpinLock + 63) = 0LL;
  v81 = v2;
  v78 = 0;
  v6 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * SpinLock[124]);
  KeAcquireSpinLockAtDpcLevel(v6);
  RtlDeleteElementGenericTableBasicAvl(v6 + 2, v3 + 16);
  KeReleaseSpinLockFromDpcLevel(v6);
  if ( TcpCreateAndConnectTcbRateLimitDepth )
    TcpCreateAndConnectTcbRateLimitCleanupRoutine(SpinLock, v3, (unsigned int)a2);
  v82 = 23;
  if ( a2 < 0 )
  {
    if ( *((_QWORD *)SpinLock + 3) )
    {
      if ( dword_1C01DE0A4 == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80) != 0 )
      {
        v52 = SpinLock[29] & 0x10;
        v53 = v52 != 0;
        if ( v52 )
          v54 = 23;
        else
          v54 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        v80 = v52 != 0;
        if ( v52 )
          v79 = 23;
        else
          v79 = *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL);
        ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 79));
        LOBYTE(v56) = v53;
        v57 = ProcessId;
        v58 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                v56,
                1,
                *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                *((_WORD *)SpinLock + 57));
        v121[0] = SpinLock;
        v121[1] = 0LL;
        v59 = SOCKADDR_SIZE(v54);
        LOBYTE(v60) = v80;
        v61 = v59;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v60,
          **((_QWORD **)SpinLock + 3),
          *((unsigned __int16 *)SpinLock + 56));
        v62 = SOCKADDR_SIZE(v79);
        Template_qbqbqqqp(
          v64,
          (unsigned int)&TCP_CONNECT_TCB_FAILURE,
          (unsigned int)v121,
          v62,
          v63,
          v61,
          v58,
          a2,
          v57,
          0,
          (char)SpinLock);
      }
    }
    else if ( dword_1C01DE0A4 == 1
           && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
           && (Microsoft_Windows_TCPIPEnableBits & 0x80) != 0 )
    {
      v51 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 79));
      v120[1] = 0LL;
      v120[0] = SpinLock;
      Template_qbqbqqqp(
        0,
        (unsigned int)&TCP_CONNECT_TCB_FAILURE,
        (unsigned int)v120,
        0,
        0LL,
        0,
        0LL,
        a2,
        v51,
        0,
        (char)SpinLock);
    }
  }
  else
  {
    *((_QWORD *)SpinLock + 12) = *(_QWORD *)(v3 + 120);
    *((_QWORD *)SpinLock + 11) = *(_QWORD *)(v3 + 112);
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80) != 0 )
    {
      v38 = SpinLock[29] & 0x10;
      v39 = v38 != 0;
      if ( v38 )
        v40 = 23;
      else
        v40 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v80 = v38 != 0;
      if ( v38 )
        v79 = 23;
      else
        v79 = *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v41 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 79));
      LOBYTE(v42) = v39;
      v43 = v41;
      v44 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
              v42,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              *((_WORD *)SpinLock + 57));
      v119[0] = SpinLock;
      v119[1] = 0LL;
      v45 = SOCKADDR_SIZE(v40);
      LOBYTE(v46) = v80;
      v47 = v45;
      InetFormatLocalSockAddrAtDispatchLevel(
        *((_QWORD *)SpinLock + 2),
        v46,
        **((_QWORD **)SpinLock + 3),
        *((unsigned __int16 *)SpinLock + 56));
      v48 = SOCKADDR_SIZE(v79);
      Template_qbqbqqqp(
        v50,
        (unsigned int)&TCP_CONNECT_TCB_COMPLETE,
        (unsigned int)v119,
        v48,
        v49,
        v47,
        v44,
        0,
        v43,
        0,
        (char)SpinLock);
    }
    SpinLock[29] |= 0x800000u;
    *((_QWORD *)SpinLock + 47) = &v128;
    v7 = *((_QWORD *)SpinLock + 3);
    v8 = *((_QWORD *)SpinLock + 2);
    v128 = 0;
    v97 = 3;
    v9 = *(_QWORD *)v7;
    Argument2[0] = *(_WORD *)(v8 + 24);
    v98 = 5;
    v10 = *(__int64 **)(v9 + 16);
    v99 = *v10;
    v100 = *(_QWORD *)(v7 + 16);
    v101 = *((_WORD *)SpinLock + 56);
    v102 = *((_WORD *)SpinLock + 57);
    v103 = *((_DWORD *)v10 + 2);
    v104 = *(_DWORD *)(v7 + 8);
    v105 = *(_DWORD *)(*(_QWORD *)(v9 + 8) + 8LL);
    ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( (*((_WORD *)SpinLock + 61) & 0x200) != 0 )
  {
    v16 = 0;
    LODWORD(v18) = SpinLock[153] >> 12;
    LOBYTE(v18) = (SpinLock[153] & 0x1000) != 0;
    goto LABEL_18;
  }
  v11 = *((_QWORD *)SpinLock + 3);
  LOWORD(v80) = *((_WORD *)SpinLock + 57);
  LOWORD(v79) = *((_WORD *)SpinLock + 56);
  SpinLocka = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 83);
  if ( a2 >= 0 )
  {
    v12 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v13 = *v12;
    if ( *v12 )
    {
      switch ( v13 )
      {
        case 1:
          memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
          KeQueryDpcWatchdogInformation(&WatchdogInformation);
          DpcTimeCount = WatchdogInformation.DpcTimeCount;
          v15 = v12 + 8;
          break;
        case 2:
          DpcTimeCount = MEMORY[0xFFFFF78000000008];
          v15 = v12 + 4;
          break;
        case 3:
          ++v12[26];
          v15 = v12 + 14;
          DpcTimeCount = MEMORY[0xFFFFF78000000008];
          break;
        default:
LABEL_14:
          v16 = WfpAleAuthorizeConnectComplete(SpinLocka, v80, *(_DWORD *)(v11 + 8), (__int64)&v78);
          v17 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          LODWORD(v18) = *v17;
          if ( *v17 == 1 )
          {
            memset(&v127, 0, sizeof(v127));
            KeQueryDpcWatchdogInformation(&v127);
            v19 = v127.DpcTimeCount;
            v18 = 32LL;
          }
          else if ( (_DWORD)v18 == 2 )
          {
            v19 = MEMORY[0xFFFFF78000000008];
            v18 = 16LL;
          }
          else
          {
            if ( (_DWORD)v18 != 3 )
              goto LABEL_17;
            --v17[26];
            v19 = MEMORY[0xFFFFF78000000008];
            if ( !v17[26] )
              *v17 = 0;
            v18 = 56LL;
          }
          *(_DWORD *)((char *)v17 + v18 + 8) += v19 - *(_DWORD *)((char *)v17 + v18);
LABEL_17:
          LOBYTE(v18) = v78;
LABEL_18:
          v81 = v18;
          goto LABEL_19;
      }
    }
    else
    {
      *v12 = 3;
      v15 = v12 + 14;
      memset(v12 + 14, 0, 0x30uLL);
      memset(v12 + 2, 0, 0x30uLL);
      v12[26] = 1;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
    }
    *v15 = DpcTimeCount;
    goto LABEL_14;
  }
  v16 = a2;
LABEL_19:
  if ( a2 < 0 )
  {
    v16 = a2;
  }
  else if ( v16 < 0 )
  {
    v65 = *((_QWORD *)SpinLock + 3);
    if ( v65 )
    {
      if ( dword_1C01DE0A4 == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
      {
        v66 = SpinLock[29] & 0x10;
        if ( v66 )
          v67 = 23;
        else
          v67 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        v79 = v66 != 0;
        if ( !v66 )
          v82 = *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL);
        v68 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                v66 != 0,
                1,
                *(_QWORD *)(v65 + 16),
                *(_DWORD *)(v65 + 8),
                *((_WORD *)SpinLock + 57));
        v123[0] = SpinLock;
        v123[1] = 0LL;
        v69 = SOCKADDR_SIZE(v67);
        LOBYTE(v70) = v79;
        v71 = v69;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v70,
          **((_QWORD **)SpinLock + 3),
          *((unsigned __int16 *)SpinLock + 56));
        v72 = SOCKADDR_SIZE(v82);
        Template_qbqbqqqp(
          v73,
          (unsigned int)&TCP_CONNECT_TCB_FAILURE,
          (unsigned int)v123,
          v72,
          v74,
          v71,
          v68,
          v16,
          0,
          0,
          (char)SpinLock);
      }
    }
    else if ( dword_1C01DE0A4 == 1
           && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
           && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
    {
      v122[1] = 0LL;
      v122[0] = SpinLock;
      Template_qbqbqqqp(
        512,
        (unsigned int)&TCP_CONNECT_TCB_FAIL_INSPECT_CONNECT_COMPLETE,
        (unsigned int)v122,
        0,
        0LL,
        0,
        0LL,
        v16,
        0,
        0,
        (char)SpinLock);
    }
  }
  if ( a2 < 0 )
  {
    v21 = a2;
  }
  else
  {
    v20 = (void (__fastcall *)(__int64, _DWORD *, __int64))qword_1C01E4DC0;
    if ( qword_1C01E4DC0 )
    {
      if ( *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL) == 2 )
      {
        v84[0] = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 79));
        v85 = *((_WORD *)SpinLock + 57);
        v86 = *((_WORD *)SpinLock + 56);
        v24 = -1;
        v84[1] = 0;
        if ( SpinLock[41] < 0xFFFF )
          v24 = *((_WORD *)SpinLock + 82);
        v25 = *((_BYTE *)SpinLock + 601);
        v26 = (_DWORD **)*((_QWORD *)SpinLock + 3);
        v87 = v24;
        v95 = 0LL;
        v88 = (v25 & 4) != 0;
        v94 = 0;
        v89 = (v25 & 0x10) != 0;
        v90 = (v25 & 0x20) != 0;
        v91 = SpinLock[142];
        v92 = *((unsigned __int8 *)SpinLock + 609);
        v93 = *((unsigned __int8 *)SpinLock + 608);
        v84[2] = *v26[2];
        v84[3] = ***((_DWORD ***)*v26 + 2);
        v20(1548LL, v84, 48LL);
      }
      else
      {
        v27 = (PKSPIN_LOCK *)*((_QWORD *)SpinLock + 3);
        v28 = (__int64 *)(*v27)[2];
        SpinLocka = v27[2];
        v29 = *v28;
        v30 = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 79));
        v106[1] = 0;
        v106[0] = v30;
        v108 = *((_WORD *)SpinLock + 57);
        v109 = *((_WORD *)SpinLock + 56);
        v31 = -1;
        if ( SpinLock[41] < 0xFFFF )
          v31 = *((_WORD *)SpinLock + 82);
        v32 = *((_BYTE *)SpinLock + 601);
        v33 = 4LL;
        v118 = 0LL;
        v117 = 0;
        v110 = v31;
        v111 = (v32 & 4) != 0;
        v112 = (v32 & 0x10) != 0;
        v34 = (v32 & 0x20) != 0;
        v35 = v107;
        v113 = v34;
        v114 = SpinLock[142];
        v115 = *((unsigned __int8 *)SpinLock + 609);
        v116 = *((unsigned __int8 *)SpinLock + 608);
        v36 = v29 - (_QWORD)v107;
        v37 = (char *)SpinLocka - v107;
        do
        {
          *v35 = *(_DWORD *)((char *)v35 + v36);
          *(v35 - 4) = *(_DWORD *)((char *)v35 + v37);
          ++v35;
          --v33;
        }
        while ( v33 );
        v20(1564LL, v106, 72LL);
      }
    }
    v21 = v16;
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  v22 = *((_BYTE *)SpinLock + 604) >> 2;
  SpinLock[153] ^= (SpinLock[153] ^ ((unsigned __int8)v81 << 12)) & 0x1000;
  if ( (((SpinLock[153] & 0x80u) != 0) & v22) != 0 && v21 >= 0 )
    TcpProcessConnectCompleteLoopback((PKSPIN_LOCK)SpinLock);
  else
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  (*(void (__fastcall **)(_QWORD, _QWORD, unsigned int *, __int64 (__fastcall **)()))v3)(
    *(_QWORD *)(v3 + 8),
    (unsigned int)v21,
    SpinLock,
    TcpTlProviderConnectDispatch);
  v23 = *((_WORD *)SpinLock + 61);
  if ( (v23 & 0xC00) != 0 )
  {
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
    {
      v124[1] = 0LL;
      v124[0] = SpinLock;
      v75 = (v23 & 0x400) == 0;
      v76 = L"normal-deferred";
      if ( v75 )
        v76 = L"inspect-deferred";
      Template_pzqq(v76, &TCP_SEND_COMPLETE, v124, SpinLock);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v3 + 248))(
      *(_QWORD *)(v3 + 256),
      (unsigned int)v21,
      *(_QWORD *)(v3 + 304));
  }
  FsbFree(v3);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( a2 >= 0 )
  {
    *((_WORD *)SpinLock + 60) &= ~1u;
    TcpLeaveTcbDelivery((unsigned __int8 *)SpinLock, (KSPIN_LOCK *)SpinLock + 47);
    if ( (SpinLock[29] & 4) != 0 && (*((_BYTE *)SpinLock + 610) & 2) != 0 )
      TcpResumeLoopbackTcbSend((PKSPIN_LOCK)SpinLock);
  }
  if ( v16 < 0 && (SpinLock[30] & 2) == 0 )
  {
    TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( dword_1C01DE0A4 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (v77 = 512, (*((_WORD *)SpinLock + 305) & 0x200) != 0) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
        {
          v125[0] = SpinLock;
          v125[1] = 0LL;
          Template_pqq(
            v77,
            (unsigned int)&TCP_CONNECT_TCB_FAILED_ACTIVE_CONNECT,
            (unsigned int)v125,
            (_DWORD)SpinLock,
            v16,
            *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL));
        }
      }
    }
    TcpCloseTcb((PKSPIN_LOCK)SpinLock);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
