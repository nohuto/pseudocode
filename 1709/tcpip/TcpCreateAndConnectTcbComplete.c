/*
 * XREFs of TcpCreateAndConnectTcbComplete @ 0x1C0029B4C
 * Callers:
 *     TcpShutdownTcb @ 0x1C0033584 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00A95F4 (TcpShutdownLoopbackTcb.c)
 *     TcpSynchronizeTcbDelivery @ 0x1C0128894 (TcpSynchronizeTcbDelivery.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C002A1C8 (WfpAleAuthorizeConnectComplete.c)
 *     TcpShutdownTcb @ 0x1C0033584 (TcpShutdownTcb.c)
 *     TcpLeaveTcbDelivery @ 0x1C00593D0 (TcpLeaveTcbDelivery.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C00A785C (TcpProcessConnectCompleteLoopback.c)
 *     TcpResumeLoopbackTcbSend @ 0x1C00AB144 (TcpResumeLoopbackTcbSend.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C011D868 (McTemplateK0ppqqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011FE38 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0pqq @ 0x1C011FFC8 (McTemplateK0pqq.c)
 *     McTemplateK0pzqq @ 0x1C01207DC (McTemplateK0pzqq.c)
 *     McTemplateK0qbqbqqqp @ 0x1C0122E10 (McTemplateK0qbqbqqqp.c)
 *     TcpCloseTcb @ 0x1C0123858 (TcpCloseTcb.c)
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C0123DDC (TcpCreateAndConnectTcbRateLimitCleanupRoutine.c)
 */

void __fastcall TcpCreateAndConnectTcbComplete(unsigned int *SpinLock, int a2)
{
  int v2; // eax
  KSPIN_LOCK v3; // rdi
  __int64 v6; // rax
  KSPIN_LOCK *v7; // rbx
  KSPIN_LOCK v8; // rdx
  KSPIN_LOCK v9; // rax
  __int64 v10; // r8
  __int64 *v11; // rcx
  KSPIN_LOCK v12; // rsi
  KSPIN_LOCK *v13; // r12
  _DWORD *v14; // rbx
  int v15; // eax
  __int64 DpcTimeCount; // rax
  _QWORD *v17; // rdi
  int v18; // esi
  _DWORD *v19; // rbx
  __int64 v20; // rax
  ULONG v21; // ecx
  void (__fastcall *v22)(__int64, _DWORD *, __int64); // rbx
  int v23; // edi
  unsigned __int8 v24; // cl
  KSPIN_LOCK v25; // rbx
  __int16 v26; // cx
  _QWORD *v27; // rdx
  __int64 v28; // r12
  __int64 v29; // rdi
  unsigned int v30; // eax
  __int16 v31; // ax
  char v32; // cl
  __int64 v33; // rdx
  __int16 v34; // ax
  _DWORD *v35; // rcx
  __int64 v36; // rdi
  __int64 v37; // r12
  __int16 v38; // ax
  char v39; // cl
  _DWORD **v40; // r9
  int v41; // r12d
  ADDRESS_FAMILY v42; // bx
  unsigned __int8 v43; // al
  int v44; // edx
  char v45; // si
  __int64 v46; // rdi
  UCHAR v47; // al
  __int64 v48; // rdx
  int v49; // ebx
  UCHAR v50; // al
  __int64 v51; // rdx
  char v52; // al
  int v53; // r12d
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
  KSPIN_LOCK v64; // r9
  int v65; // r12d
  ADDRESS_FAMILY v66; // bx
  __int64 v67; // rdi
  UCHAR v68; // al
  __int64 v69; // rdx
  int v70; // ebx
  UCHAR v71; // al
  __int64 v72; // r8
  bool v73; // zf
  const wchar_t *v74; // rcx
  __int64 v75; // [rsp+38h] [rbp-C8h]
  char v76; // [rsp+60h] [rbp-A0h] BYREF
  int v77; // [rsp+64h] [rbp-9Ch]
  __int16 v78; // [rsp+68h] [rbp-98h]
  int v79; // [rsp+6Ch] [rbp-94h]
  int v80; // [rsp+70h] [rbp-90h]
  _DWORD v81[4]; // [rsp+78h] [rbp-88h] BYREF
  __int16 v82; // [rsp+88h] [rbp-78h]
  __int16 v83; // [rsp+8Ah] [rbp-76h]
  __int16 v84; // [rsp+8Ch] [rbp-74h]
  __int16 v85; // [rsp+8Eh] [rbp-72h]
  __int16 v86; // [rsp+90h] [rbp-70h]
  __int16 v87; // [rsp+92h] [rbp-6Eh]
  unsigned int v88; // [rsp+94h] [rbp-6Ch]
  __int16 v89; // [rsp+98h] [rbp-68h]
  __int16 v90; // [rsp+9Ah] [rbp-66h]
  int v91; // [rsp+9Ch] [rbp-64h]
  __int64 v92; // [rsp+A0h] [rbp-60h]
  KSPIN_LOCK v93; // [rsp+A8h] [rbp-58h]
  __int16 Argument2[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v95; // [rsp+B4h] [rbp-4Ch]
  int v96; // [rsp+B8h] [rbp-48h]
  __int64 v97; // [rsp+C0h] [rbp-40h]
  __int64 v98; // [rsp+C8h] [rbp-38h]
  __int16 v99; // [rsp+D0h] [rbp-30h]
  __int16 v100; // [rsp+D2h] [rbp-2Eh]
  int v101; // [rsp+D4h] [rbp-2Ch]
  int v102; // [rsp+D8h] [rbp-28h]
  int v103; // [rsp+DCh] [rbp-24h]
  _DWORD v104[6]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v105[16]; // [rsp+F8h] [rbp-8h] BYREF
  __int16 v106; // [rsp+108h] [rbp+8h]
  __int16 v107; // [rsp+10Ah] [rbp+Ah]
  __int16 v108; // [rsp+10Ch] [rbp+Ch]
  __int16 v109; // [rsp+10Eh] [rbp+Eh]
  __int16 v110; // [rsp+110h] [rbp+10h]
  __int16 v111; // [rsp+112h] [rbp+12h]
  unsigned int v112; // [rsp+114h] [rbp+14h]
  __int16 v113; // [rsp+118h] [rbp+18h]
  __int16 v114; // [rsp+11Ah] [rbp+1Ah]
  int v115; // [rsp+11Ch] [rbp+1Ch]
  __int64 v116; // [rsp+120h] [rbp+20h]
  _QWORD v117[2]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v118[2]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v119[2]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v120[2]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v121[2]; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v122[2]; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v123[2]; // [rsp+190h] [rbp+90h] BYREF
  _QWORD v124[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+1B0h] [rbp+B0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v126; // [rsp+1C8h] [rbp+C8h] BYREF
  char v127; // [rsp+1E0h] [rbp+E0h] BYREF

  v3 = *((_QWORD *)SpinLock + 63);
  LOBYTE(v2) = 0;
  *((_QWORD *)SpinLock + 63) = 0LL;
  v79 = v2;
  v76 = 0;
  v6 = SpinLock[124];
  v93 = v3;
  v7 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * v6);
  KeAcquireSpinLockAtDpcLevel(v7);
  RtlDeleteElementGenericTableBasicAvl(v7 + 2, v3 + 16);
  KeReleaseSpinLockFromDpcLevel(v7);
  if ( TcpCreateAndConnectTcbRateLimitDepth )
    TcpCreateAndConnectTcbRateLimitCleanupRoutine(SpinLock, v3, (unsigned int)a2);
  v80 = 23;
  if ( a2 < 0 )
  {
    if ( *((_QWORD *)SpinLock + 3) )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80) != 0 )
      {
        v53 = (SpinLock[29] >> 4) & 1;
        if ( v53 )
          v54 = 23;
        else
          v54 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        if ( v53 )
          v77 = 23;
        else
          v77 = *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL);
        ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 79));
        LOBYTE(v56) = v53 != 0;
        v57 = ProcessId;
        v58 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                v56,
                1,
                *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                *((_WORD *)SpinLock + 57));
        v119[0] = SpinLock;
        v119[1] = 0LL;
        v59 = SOCKADDR_SIZE(v54);
        LOBYTE(v60) = v53;
        v61 = v59;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v60,
          **((_QWORD **)SpinLock + 3),
          *((unsigned __int16 *)SpinLock + 56));
        v62 = SOCKADDR_SIZE(v77);
        McTemplateK0qbqbqqqp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAILURE,
          (unsigned int)v119,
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
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
           && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
           && (Microsoft_Windows_TCPIPEnableBits & 0x80) != 0 )
    {
      v52 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 79));
      v118[1] = 0LL;
      v118[0] = SpinLock;
      McTemplateK0qbqbqqqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_FAILURE,
        (unsigned int)v118,
        0,
        0LL,
        0,
        0LL,
        a2,
        v52,
        0,
        (char)SpinLock);
    }
  }
  else
  {
    *((_QWORD *)SpinLock + 12) = *(_QWORD *)(v3 + 120);
    *((_QWORD *)SpinLock + 11) = *(_QWORD *)(v3 + 112);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80) != 0 )
    {
      v41 = (SpinLock[29] >> 4) & 1;
      if ( v41 )
        v42 = 23;
      else
        v42 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      if ( v41 )
        v77 = 23;
      else
        v77 = *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v43 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 79));
      LOBYTE(v44) = v41 != 0;
      v45 = v43;
      v46 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
              v44,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              *((_WORD *)SpinLock + 57));
      v117[0] = SpinLock;
      v117[1] = 0LL;
      v47 = SOCKADDR_SIZE(v42);
      LOBYTE(v48) = v41;
      v49 = v47;
      InetFormatLocalSockAddrAtDispatchLevel(
        *((_QWORD *)SpinLock + 2),
        v48,
        **((_QWORD **)SpinLock + 3),
        *((unsigned __int16 *)SpinLock + 56));
      v50 = SOCKADDR_SIZE(v77);
      McTemplateK0qbqbqqqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_COMPLETE,
        (unsigned int)v117,
        v50,
        v51,
        v49,
        v46,
        0,
        v45,
        0,
        (char)SpinLock);
    }
    SpinLock[29] |= 0x800000u;
    *((_QWORD *)SpinLock + 47) = &v127;
    v8 = *((_QWORD *)SpinLock + 3);
    v9 = *((_QWORD *)SpinLock + 2);
    v127 = 0;
    v95 = 3;
    v10 = *(_QWORD *)v8;
    Argument2[0] = *(_WORD *)(v9 + 24);
    v96 = 5;
    v11 = *(__int64 **)(v10 + 16);
    v97 = *v11;
    v98 = *(_QWORD *)(v8 + 16);
    v99 = *((_WORD *)SpinLock + 56);
    v100 = *((_WORD *)SpinLock + 57);
    v101 = *((_DWORD *)v11 + 2);
    v102 = *(_DWORD *)(v8 + 8);
    v103 = *(_DWORD *)(*(_QWORD *)(v10 + 8) + 8LL);
    ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( (*((_WORD *)SpinLock + 61) & 0x200) != 0 )
  {
    v18 = 0;
    LODWORD(v20) = SpinLock[153] >> 12;
    LOBYTE(v20) = (SpinLock[153] & 0x1000) != 0;
LABEL_21:
    v79 = v20;
    goto LABEL_22;
  }
  v12 = *((_QWORD *)SpinLock + 3);
  v13 = (KSPIN_LOCK *)*((_QWORD *)SpinLock + 83);
  v78 = *((_WORD *)SpinLock + 57);
  LOWORD(v77) = *((_WORD *)SpinLock + 56);
  if ( a2 >= 0 )
  {
    v14 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v15 = *v14;
    if ( *v14 )
    {
      switch ( v15 )
      {
        case 1:
          memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
          KeQueryDpcWatchdogInformation(&WatchdogInformation);
          DpcTimeCount = WatchdogInformation.DpcTimeCount;
          v17 = v14 + 8;
          break;
        case 2:
          DpcTimeCount = MEMORY[0xFFFFF78000000008];
          v17 = v14 + 4;
          break;
        case 3:
          ++v14[26];
          DpcTimeCount = MEMORY[0xFFFFF78000000008];
          v17 = v14 + 14;
          break;
        default:
LABEL_14:
          v18 = WfpAleAuthorizeConnectComplete(v13, v78, *(_DWORD *)(v12 + 8), (__int64)&v76);
          v19 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          LODWORD(v20) = *v19;
          if ( *v19 == 1 )
          {
            memset(&v126, 0, sizeof(v126));
            KeQueryDpcWatchdogInformation(&v126);
            v21 = v126.DpcTimeCount;
            v20 = 32LL;
          }
          else if ( (_DWORD)v20 == 2 )
          {
            v21 = MEMORY[0xFFFFF78000000008];
            v20 = 16LL;
          }
          else
          {
            if ( (_DWORD)v20 != 3 )
            {
LABEL_17:
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
              {
                LODWORD(v20) = dword_1C01F6F38;
                if ( (dword_1C01F6F38 & 0x10000000) != 0 )
                {
                  LODWORD(v75) = v18;
                  v120[0] = SpinLock;
                  v120[1] = 0LL;
                  v20 = McTemplateK0ppqqq(
                          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                          (unsigned int)&INET_INSPECT,
                          (unsigned int)v120,
                          (_DWORD)SpinLock,
                          (char)v13,
                          13,
                          v18 >= 0,
                          v75);
                }
              }
              LOBYTE(v20) = v76;
              goto LABEL_21;
            }
            --v19[26];
            v21 = MEMORY[0xFFFFF78000000008];
            if ( !v19[26] )
              *v19 = 0;
            v20 = 56LL;
          }
          *(_DWORD *)((char *)v19 + v20 + 8) += v21 - *(_DWORD *)((char *)v19 + v20);
          goto LABEL_17;
      }
    }
    else
    {
      *v14 = 3;
      v17 = v14 + 14;
      memset(v14 + 14, 0, 0x30uLL);
      memset(v14 + 2, 0, 0x30uLL);
      v14[26] = 1;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
    }
    *v17 = DpcTimeCount;
    goto LABEL_14;
  }
  v18 = a2;
LABEL_22:
  if ( a2 < 0 )
  {
    v18 = a2;
  }
  else if ( v18 < 0 )
  {
    v64 = *((_QWORD *)SpinLock + 3);
    if ( v64 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
      {
        v65 = (SpinLock[29] >> 4) & 1;
        if ( v65 )
          v66 = 23;
        else
          v66 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        if ( !v65 )
          v80 = *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL);
        v67 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                v65 != 0,
                1,
                *(_QWORD *)(v64 + 16),
                *(_DWORD *)(v64 + 8),
                *((_WORD *)SpinLock + 57));
        v122[0] = SpinLock;
        v122[1] = 0LL;
        v68 = SOCKADDR_SIZE(v66);
        LOBYTE(v69) = v65;
        v70 = v68;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v69,
          **((_QWORD **)SpinLock + 3),
          *((unsigned __int16 *)SpinLock + 56));
        v71 = SOCKADDR_SIZE(v80);
        McTemplateK0qbqbqqqp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAILURE,
          (unsigned int)v122,
          v71,
          v72,
          v70,
          v67,
          v18,
          0,
          0,
          (char)SpinLock);
      }
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
           && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
           && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
    {
      v121[1] = 0LL;
      v121[0] = SpinLock;
      McTemplateK0qbqbqqqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_FAIL_INSPECT_CONNECT_COMPLETE,
        (unsigned int)v121,
        0,
        0LL,
        0,
        0LL,
        v18,
        0,
        0,
        (char)SpinLock);
    }
  }
  if ( a2 < 0 )
  {
    v23 = a2;
  }
  else
  {
    v22 = (void (__fastcall *)(__int64, _DWORD *, __int64))qword_1C01F6D20;
    if ( qword_1C01F6D20 )
    {
      if ( *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL) == 2 )
      {
        v81[0] = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 79));
        v82 = *((_WORD *)SpinLock + 57);
        v83 = *((_WORD *)SpinLock + 56);
        v38 = -1;
        v81[1] = 0;
        if ( SpinLock[41] < 0xFFFF )
          v38 = *((_WORD *)SpinLock + 82);
        v39 = *((_BYTE *)SpinLock + 601);
        v40 = (_DWORD **)*((_QWORD *)SpinLock + 3);
        v84 = v38;
        v92 = 0LL;
        v85 = (v39 & 4) != 0;
        v91 = 0;
        v86 = (v39 & 0x10) != 0;
        v87 = (v39 & 0x20) != 0;
        v88 = SpinLock[142];
        v89 = *((unsigned __int8 *)SpinLock + 609);
        v90 = *((unsigned __int8 *)SpinLock + 608);
        v81[2] = *v40[2];
        v81[3] = ***((_DWORD ***)*v40 + 2);
        v22(1548LL, v81, 48LL);
      }
      else
      {
        v27 = (_QWORD *)*((_QWORD *)SpinLock + 3);
        v28 = v27[2];
        v29 = **(_QWORD **)(*v27 + 16LL);
        v30 = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 79));
        v104[1] = 0;
        v104[0] = v30;
        v106 = *((_WORD *)SpinLock + 57);
        v107 = *((_WORD *)SpinLock + 56);
        v31 = -1;
        if ( SpinLock[41] < 0xFFFF )
          v31 = *((_WORD *)SpinLock + 82);
        v32 = *((_BYTE *)SpinLock + 601);
        v33 = 4LL;
        v116 = 0LL;
        v115 = 0;
        v108 = v31;
        v109 = (v32 & 4) != 0;
        v110 = (v32 & 0x10) != 0;
        v34 = (v32 & 0x20) != 0;
        v35 = v105;
        v111 = v34;
        v112 = SpinLock[142];
        v113 = *((unsigned __int8 *)SpinLock + 609);
        v114 = *((unsigned __int8 *)SpinLock + 608);
        v36 = v29 - (_QWORD)v105;
        v37 = v28 - (_QWORD)v105;
        do
        {
          *v35 = *(_DWORD *)((char *)v35 + v36);
          *(v35 - 4) = *(_DWORD *)((char *)v35 + v37);
          ++v35;
          --v33;
        }
        while ( v33 );
        ((void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))v22)(1564LL, v104, 72LL, 0LL);
      }
    }
    v23 = v18;
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  v24 = *((_BYTE *)SpinLock + 604) >> 3;
  SpinLock[153] ^= (SpinLock[153] ^ ((unsigned __int8)v79 << 12)) & 0x1000;
  if ( (((SpinLock[153] & 0x80u) != 0) & v24) != 0 && v23 >= 0 )
    TcpProcessConnectCompleteLoopback((PKSPIN_LOCK)SpinLock);
  else
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  v25 = v93;
  (*(void (__fastcall **)(_QWORD, _QWORD, unsigned int *, __int64 (__fastcall **)()))v93)(
    *(_QWORD *)(v93 + 8),
    (unsigned int)v23,
    SpinLock,
    TcpTlProviderConnectDispatch);
  v26 = *((_WORD *)SpinLock + 61);
  if ( (v26 & 0xC00) != 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
    {
      v123[1] = 0LL;
      v123[0] = SpinLock;
      v73 = (v26 & 0x400) == 0;
      v74 = L"normal-deferred";
      if ( v73 )
        v74 = L"inspect-deferred";
      McTemplateK0pzqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SEND_COMPLETE,
        (unsigned int)v123,
        (_DWORD)SpinLock,
        (__int64)v74,
        *(_DWORD *)(v25 + 304),
        0);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v25 + 248))(
      *(_QWORD *)(v25 + 256),
      (unsigned int)v23,
      *(_QWORD *)(v25 + 304));
  }
  FsbFree(v25);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( a2 >= 0 )
  {
    *((_WORD *)SpinLock + 60) &= ~1u;
    TcpLeaveTcbDelivery((PKSPIN_LOCK)SpinLock);
    if ( (SpinLock[29] & 4) != 0 && (*((_BYTE *)SpinLock + 610) & 2) != 0 )
      TcpResumeLoopbackTcbSend((PKSPIN_LOCK)SpinLock);
  }
  if ( v18 < 0 && (SpinLock[30] & 2) == 0 )
  {
    TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
    {
      v124[0] = SpinLock;
      v124[1] = 0LL;
      McTemplateK0pqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_FAILED_ACTIVE_CONNECT,
        (unsigned int)v124,
        (_DWORD)SpinLock,
        v18,
        *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL));
    }
    TcpCloseTcb((PKSPIN_LOCK)SpinLock);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
