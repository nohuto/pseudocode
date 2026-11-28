/*
 * XREFs of TcpCreateAndConnectTcbComplete @ 0x1C0017868
 * Callers:
 *     TcpShutdownTcb @ 0x1C000AED0 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00C029C (TcpShutdownLoopbackTcb.c)
 * Callees:
 *     TcpShutdownTcb @ 0x1C000AED0 (TcpShutdownTcb.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C001841C (WfpAleAuthorizeConnectComplete.c)
 *     TcpLeaveTcbDelivery @ 0x1C0046260 (TcpLeaveTcbDelivery.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     TcpResumeLoopbackTcbSend @ 0x1C00B6348 (TcpResumeLoopbackTcbSend.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C00B6E20 (TcpProcessConnectCompleteLoopback.c)
 *     Template_pqq @ 0x1C00C5830 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011AFE0 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpCloseTcb @ 0x1C011D914 (TcpCloseTcb.c)
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C011E304 (TcpCreateAndConnectTcbRateLimitCleanupRoutine.c)
 *     Template_qbqbqqqpx @ 0x1C0123114 (Template_qbqbqqqpx.c)
 */

void __fastcall TcpCreateAndConnectTcbComplete(unsigned int *SpinLock, int a2)
{
  unsigned int v2; // eax
  KSPIN_LOCK v3; // rdi
  __int64 v6; // rax
  KSPIN_LOCK *v7; // rbx
  int v8; // edx
  int v9; // ecx
  bool v10; // bl
  ADDRESS_FAMILY v11; // di
  unsigned __int8 ProcessId; // al
  int v13; // edx
  char v14; // r14
  __int64 v15; // rax
  KSPIN_LOCK v16; // rcx
  __int64 v17; // rsi
  char v18; // bl
  UCHAR v19; // al
  __int64 v20; // rdx
  int v21; // edi
  UCHAR v22; // al
  __int64 v23; // rdx
  int v24; // ecx
  KSPIN_LOCK v25; // rdx
  KSPIN_LOCK v26; // rax
  __int64 v27; // r8
  __int64 *v28; // rcx
  KSPIN_LOCK v29; // r9
  KSPIN_LOCK v30; // rcx
  char v31; // al
  int v32; // ecx
  int v33; // ecx
  ADDRESS_FAMILY v34; // di
  ADDRESS_FAMILY v35; // r14
  __int64 v36; // rax
  KSPIN_LOCK v37; // rcx
  __int64 v38; // rsi
  char ProcessStartKey; // bl
  UCHAR v40; // al
  __int64 v41; // rdx
  int v42; // edi
  UCHAR v43; // al
  __int64 v44; // rdx
  int v45; // ecx
  __int16 v46; // r14
  KSPIN_LOCK v47; // rsi
  int v48; // r14d
  _DWORD *v49; // rbx
  int v50; // eax
  __int64 DpcTimeCount; // rax
  _QWORD *v52; // rdi
  unsigned int *v53; // rbx
  unsigned int v54; // eax
  _DWORD *v55; // rcx
  ULONG v56; // eax
  KSPIN_LOCK v57; // r9
  KSPIN_LOCK v58; // rcx
  char v59; // al
  int v60; // ecx
  int v61; // ecx
  ADDRESS_FAMILY v62; // di
  __int64 v63; // rax
  KSPIN_LOCK v64; // rcx
  __int64 v65; // rsi
  char v66; // bl
  UCHAR v67; // al
  __int64 v68; // rdx
  int v69; // edi
  UCHAR v70; // al
  int v71; // ecx
  __int64 v72; // r8
  int v73; // edi
  void (__fastcall *v74)(__int64, _DWORD *, __int64); // rbx
  __int16 v75; // ax
  char v76; // cl
  _DWORD **v77; // r9
  _QWORD *v78; // rdx
  __int64 v79; // rsi
  __int64 v80; // rdi
  __int16 v81; // ax
  char v82; // cl
  __int64 v83; // rdx
  __int16 v84; // ax
  _DWORD *v85; // rcx
  __int64 v86; // rdi
  __int64 v87; // rsi
  int v88; // ecx
  bool v89; // zf
  KSPIN_LOCK v90; // rbx
  int v91; // ecx
  __int64 v92; // [rsp+28h] [rbp-D8h]
  char v93; // [rsp+60h] [rbp-A0h] BYREF
  int v94; // [rsp+64h] [rbp-9Ch]
  unsigned int v95; // [rsp+68h] [rbp-98h]
  PKSPIN_LOCK SpinLocka; // [rsp+70h] [rbp-90h]
  int v97; // [rsp+78h] [rbp-88h]
  _DWORD v98[4]; // [rsp+80h] [rbp-80h] BYREF
  __int16 v99; // [rsp+90h] [rbp-70h]
  __int16 v100; // [rsp+92h] [rbp-6Eh]
  __int16 v101; // [rsp+94h] [rbp-6Ch]
  __int16 v102; // [rsp+96h] [rbp-6Ah]
  __int16 v103; // [rsp+98h] [rbp-68h]
  __int16 v104; // [rsp+9Ah] [rbp-66h]
  unsigned int v105; // [rsp+9Ch] [rbp-64h]
  __int16 v106; // [rsp+A0h] [rbp-60h]
  __int16 v107; // [rsp+A2h] [rbp-5Eh]
  int v108; // [rsp+A4h] [rbp-5Ch]
  __int64 v109; // [rsp+A8h] [rbp-58h]
  KSPIN_LOCK v110; // [rsp+B0h] [rbp-50h]
  __int16 Argument2[2]; // [rsp+B8h] [rbp-48h] BYREF
  int v112; // [rsp+BCh] [rbp-44h]
  int v113; // [rsp+C0h] [rbp-40h]
  __int64 v114; // [rsp+C8h] [rbp-38h]
  __int64 v115; // [rsp+D0h] [rbp-30h]
  __int16 v116; // [rsp+D8h] [rbp-28h]
  __int16 v117; // [rsp+DAh] [rbp-26h]
  int v118; // [rsp+DCh] [rbp-24h]
  int v119; // [rsp+E0h] [rbp-20h]
  int v120; // [rsp+E4h] [rbp-1Ch]
  _DWORD v121[6]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v122[16]; // [rsp+108h] [rbp+8h] BYREF
  __int16 v123; // [rsp+118h] [rbp+18h]
  __int16 v124; // [rsp+11Ah] [rbp+1Ah]
  __int16 v125; // [rsp+11Ch] [rbp+1Ch]
  __int16 v126; // [rsp+11Eh] [rbp+1Eh]
  __int16 v127; // [rsp+120h] [rbp+20h]
  __int16 v128; // [rsp+122h] [rbp+22h]
  unsigned int v129; // [rsp+124h] [rbp+24h]
  __int16 v130; // [rsp+128h] [rbp+28h]
  __int16 v131; // [rsp+12Ah] [rbp+2Ah]
  int v132; // [rsp+12Ch] [rbp+2Ch]
  __int64 v133; // [rsp+130h] [rbp+30h]
  _QWORD v134[2]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v135[2]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v136[2]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v137[2]; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v138[2]; // [rsp+180h] [rbp+80h] BYREF
  __int128 v139; // [rsp+190h] [rbp+90h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+1A0h] [rbp+A0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v141; // [rsp+1B8h] [rbp+B8h] BYREF
  char v142; // [rsp+1D0h] [rbp+D0h] BYREF

  v3 = *((_QWORD *)SpinLock + 59);
  LOBYTE(v2) = 0;
  *((_QWORD *)SpinLock + 59) = 0LL;
  v95 = v2;
  v93 = 0;
  v6 = SpinLock[116];
  v110 = v3;
  v7 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * v6);
  KeAcquireSpinLockAtDpcLevel(v7);
  RtlDeleteElementGenericTableBasicAvl(v7 + 2, v3 + 16);
  KeReleaseSpinLockFromDpcLevel(v7);
  if ( TcpCreateAndConnectTcbRateLimitDepth )
    TcpCreateAndConnectTcbRateLimitCleanupRoutine(SpinLock, v3, (unsigned int)a2);
  v8 = 23;
  v97 = 23;
  if ( a2 < 0 )
  {
    v29 = *((_QWORD *)SpinLock + 3);
    if ( v29 )
    {
      if ( dword_1C01C9064 == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 293) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80) != 0 )
      {
        v33 = (SpinLock[29] >> 4) & 1;
        if ( v33 )
          v34 = 23;
        else
          v34 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        LODWORD(SpinLocka) = v33 != 0;
        if ( v33 )
          v35 = 23;
        else
          v35 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        LOBYTE(v8) = v33 != 0;
        v36 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                v8,
                1,
                *(_QWORD *)(v29 + 16),
                *(_DWORD *)(v29 + 8),
                *((_WORD *)SpinLock + 57));
        v37 = *((_QWORD *)SpinLock + 76);
        v38 = v36;
        v136[0] = SpinLock;
        v136[1] = 0LL;
        ProcessStartKey = PsGetProcessStartKey(v37);
        v40 = SOCKADDR_SIZE(v34);
        LOBYTE(v41) = (_BYTE)SpinLocka;
        v42 = v40;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v41,
          **((_QWORD **)SpinLock + 3),
          *((unsigned __int16 *)SpinLock + 56));
        v43 = SOCKADDR_SIZE(v35);
        Template_qbqbqqqpx(
          v45,
          (unsigned int)&TCP_CONNECT_TCB_FAILURE,
          (unsigned int)v136,
          v43,
          v44,
          v42,
          v38,
          a2,
          0,
          0,
          (char)SpinLock,
          ProcessStartKey);
      }
    }
    else if ( dword_1C01C9064 == 1
           && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 293) & 0x1000) != 0)
           && (Microsoft_Windows_TCPIPEnableBits & 0x80) != 0 )
    {
      v30 = *((_QWORD *)SpinLock + 76);
      v135[1] = 0LL;
      v135[0] = SpinLock;
      v31 = PsGetProcessStartKey(v30);
      Template_qbqbqqqpx(
        v32,
        (unsigned int)&TCP_CONNECT_TCB_FAILURE,
        (unsigned int)v135,
        0,
        0LL,
        0,
        0LL,
        a2,
        0,
        0,
        (char)SpinLock,
        v31);
    }
  }
  else
  {
    *((_QWORD *)SpinLock + 12) = *(_QWORD *)(v3 + 120);
    *((_QWORD *)SpinLock + 11) = *(_QWORD *)(v3 + 112);
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 293) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80) != 0 )
    {
      v9 = (SpinLock[29] >> 4) & 1;
      v10 = v9 != 0;
      if ( v9 )
        v11 = 23;
      else
        v11 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      LODWORD(SpinLocka) = v9 != 0;
      if ( v9 )
        v94 = 23;
      else
        v94 = *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL);
      ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 76));
      LOBYTE(v13) = v10;
      v14 = ProcessId;
      v15 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
              v13,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              *((_WORD *)SpinLock + 57));
      v16 = *((_QWORD *)SpinLock + 76);
      v17 = v15;
      v134[0] = SpinLock;
      v134[1] = 0LL;
      v18 = PsGetProcessStartKey(v16);
      v19 = SOCKADDR_SIZE(v11);
      LOBYTE(v20) = (_BYTE)SpinLocka;
      v21 = v19;
      InetFormatLocalSockAddrAtDispatchLevel(
        *((_QWORD *)SpinLock + 2),
        v20,
        **((_QWORD **)SpinLock + 3),
        *((unsigned __int16 *)SpinLock + 56));
      v22 = SOCKADDR_SIZE(v94);
      Template_qbqbqqqpx(
        v24,
        (unsigned int)&TCP_CONNECT_TCB_COMPLETE,
        (unsigned int)v134,
        v22,
        v23,
        v21,
        v17,
        0,
        v14,
        0,
        (char)SpinLock,
        v18);
    }
    SpinLock[29] |= 0x800000u;
    *((_QWORD *)SpinLock + 43) = &v142;
    v25 = *((_QWORD *)SpinLock + 3);
    v26 = *((_QWORD *)SpinLock + 2);
    v142 = 0;
    v112 = 3;
    v27 = *(_QWORD *)v25;
    Argument2[0] = *(_WORD *)(v26 + 24);
    v113 = 5;
    v28 = *(__int64 **)(v27 + 16);
    v114 = *v28;
    v115 = *(_QWORD *)(v25 + 16);
    v116 = *((_WORD *)SpinLock + 56);
    v117 = *((_WORD *)SpinLock + 57);
    v118 = *((_DWORD *)v28 + 2);
    v119 = *(_DWORD *)(v25 + 8);
    v120 = *(_DWORD *)(*(_QWORD *)(v27 + 8) + 8LL);
    ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( (*((_BYTE *)SpinLock + 123) & 1) != 0 )
  {
    v48 = 0;
    v54 = SpinLock[147] >> 12;
    LOBYTE(v54) = (SpinLock[147] & 0x1000) != 0;
    goto LABEL_55;
  }
  v46 = *((_WORD *)SpinLock + 57);
  v47 = *((_QWORD *)SpinLock + 3);
  LOWORD(v94) = *((_WORD *)SpinLock + 56);
  SpinLocka = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 80);
  if ( a2 < 0 )
  {
    v48 = a2;
    goto LABEL_56;
  }
  v49 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v50 = *v49;
  if ( *v49 )
  {
    switch ( v50 )
    {
      case 1:
        memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
        KeQueryDpcWatchdogInformation(&WatchdogInformation);
        DpcTimeCount = WatchdogInformation.DpcTimeCount;
        v52 = v49 + 8;
        break;
      case 2:
        DpcTimeCount = MEMORY[0xFFFFF78000000008];
        v52 = v49 + 4;
        break;
      case 3:
        ++v49[26];
        DpcTimeCount = MEMORY[0xFFFFF78000000008];
        v52 = v49 + 14;
        break;
      default:
        goto LABEL_45;
    }
  }
  else
  {
    *v49 = 3;
    v52 = v49 + 14;
    memset(v49 + 14, 0, 0x30uLL);
    memset(v49 + 2, 0, 0x30uLL);
    v49[26] = 1;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
  }
  *v52 = DpcTimeCount;
LABEL_45:
  v48 = WfpAleAuthorizeConnectComplete(SpinLocka, v46, *(_DWORD *)(v47 + 8), (__int64)&v93);
  v53 = *(unsigned int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v54 = *v53;
  if ( *v53 == 1 )
  {
    memset(&v141, 0, sizeof(v141));
    KeQueryDpcWatchdogInformation(&v141);
    v56 = v141.DpcTimeCount;
    v55 = v53 + 8;
    goto LABEL_52;
  }
  if ( v54 == 2 )
  {
    v56 = MEMORY[0xFFFFF78000000008];
    v55 = v53 + 4;
LABEL_52:
    v54 = v56 - *v55;
    v55[2] += v54;
    goto LABEL_53;
  }
  if ( v54 == 3 )
  {
    --v53[26];
    v55 = v53 + 14;
    v56 = MEMORY[0xFFFFF78000000008];
    if ( !v53[26] )
      *v53 = 0;
    goto LABEL_52;
  }
LABEL_53:
  LOBYTE(v54) = v93;
LABEL_55:
  v95 = v54;
LABEL_56:
  if ( a2 >= 0 )
  {
    if ( v48 < 0 )
    {
      v57 = *((_QWORD *)SpinLock + 3);
      if ( v57 )
      {
        if ( dword_1C01C9064 == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 293) & 0x1000) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
        {
          v61 = (SpinLock[29] >> 4) & 1;
          if ( v61 )
            v62 = 23;
          else
            v62 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
          LODWORD(SpinLocka) = v61 != 0;
          if ( !v61 )
            v97 = *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL);
          v63 = InetFormatSockAddrAtDispatchLevel(
                  *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
                  v61 != 0,
                  1,
                  *(_QWORD *)(v57 + 16),
                  *(_DWORD *)(v57 + 8),
                  *((_WORD *)SpinLock + 57));
          v64 = *((_QWORD *)SpinLock + 76);
          v65 = v63;
          v138[0] = SpinLock;
          v138[1] = 0LL;
          v66 = PsGetProcessStartKey(v64);
          v67 = SOCKADDR_SIZE(v62);
          LOBYTE(v68) = (_BYTE)SpinLocka;
          v69 = v67;
          InetFormatLocalSockAddrAtDispatchLevel(
            *((_QWORD *)SpinLock + 2),
            v68,
            **((_QWORD **)SpinLock + 3),
            *((unsigned __int16 *)SpinLock + 56));
          v70 = SOCKADDR_SIZE(v97);
          Template_qbqbqqqpx(
            v71,
            (unsigned int)&TCP_CONNECT_TCB_FAILURE,
            (unsigned int)v138,
            v70,
            v72,
            v69,
            v65,
            v48,
            0,
            0,
            (char)SpinLock,
            v66);
        }
      }
      else if ( dword_1C01C9064 == 1
             && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 293) & 0x1000) != 0)
             && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
      {
        v58 = *((_QWORD *)SpinLock + 76);
        v137[1] = 0LL;
        v137[0] = SpinLock;
        v59 = PsGetProcessStartKey(v58);
        Template_qbqbqqqpx(
          v60,
          (unsigned int)&TCP_CONNECT_TCB_FAIL_INSPECT_CONNECT_COMPLETE,
          (unsigned int)v137,
          0,
          0LL,
          0,
          0LL,
          v48,
          0,
          0,
          (char)SpinLock,
          v59);
      }
    }
  }
  else
  {
    v48 = a2;
  }
  if ( a2 >= 0 )
  {
    v74 = (void (__fastcall *)(__int64, _DWORD *, __int64))qword_1C01CFD80;
    if ( qword_1C01CFD80 )
    {
      if ( *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL) == 2 )
      {
        v98[0] = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 76));
        v99 = *((_WORD *)SpinLock + 57);
        v100 = *((_WORD *)SpinLock + 56);
        v75 = -1;
        v98[1] = 0;
        if ( SpinLock[41] < 0xFFFF )
          v75 = *((_WORD *)SpinLock + 82);
        v76 = *((_BYTE *)SpinLock + 576);
        v77 = (_DWORD **)*((_QWORD *)SpinLock + 3);
        v101 = v75;
        v109 = 0LL;
        v102 = (v76 & 4) != 0;
        v108 = 0;
        v103 = (v76 & 0x10) != 0;
        v104 = (v76 & 0x20) != 0;
        v105 = SpinLock[136];
        v106 = *((unsigned __int8 *)SpinLock + 585);
        v107 = *((unsigned __int8 *)SpinLock + 584);
        v98[2] = *v77[2];
        v98[3] = ***((_DWORD ***)*v77 + 2);
        v74(1548LL, v98, 48LL);
      }
      else
      {
        v78 = (_QWORD *)*((_QWORD *)SpinLock + 3);
        v79 = v78[2];
        v80 = **(_QWORD **)(*v78 + 16LL);
        v121[0] = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 76));
        v123 = *((_WORD *)SpinLock + 57);
        v124 = *((_WORD *)SpinLock + 56);
        v81 = -1;
        v121[1] = 0;
        if ( SpinLock[41] < 0xFFFF )
          v81 = *((_WORD *)SpinLock + 82);
        v82 = *((_BYTE *)SpinLock + 576);
        v83 = 4LL;
        v125 = v81;
        v133 = 0LL;
        v126 = (v82 & 4) != 0;
        v127 = (v82 & 0x10) != 0;
        v84 = (v82 & 0x20) != 0;
        v85 = v122;
        v128 = v84;
        v129 = SpinLock[136];
        v130 = *((unsigned __int8 *)SpinLock + 585);
        v131 = *((unsigned __int8 *)SpinLock + 584);
        v86 = v80 - (_QWORD)v122;
        v132 = 0;
        v87 = v79 - (_QWORD)v122;
        do
        {
          *v85 = *(_DWORD *)((char *)v85 + v86);
          *(v85 - 4) = *(_DWORD *)((char *)v85 + v87);
          ++v85;
          --v83;
        }
        while ( v83 );
        ((void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))v74)(1564LL, v121, 72LL, 0LL);
      }
    }
    v73 = v48;
  }
  else
  {
    v73 = a2;
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  v88 = SpinLock[147] ^ (SpinLock[147] ^ ((unsigned __int8)v95 << 12)) & 0x1000;
  v89 = (*((_BYTE *)SpinLock + 579) & 4) == 0;
  SpinLock[147] = v88;
  if ( v89 || (v88 & 0x80u) == 0 || v73 < 0 )
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  else
    TcpProcessConnectCompleteLoopback((PKSPIN_LOCK)SpinLock);
  v90 = v110;
  (*(void (__fastcall **)(_QWORD, _QWORD, unsigned int *, __int64 (__fastcall **)()))v110)(
    *(_QWORD *)(v110 + 8),
    (unsigned int)v73,
    SpinLock,
    TcpTlProviderConnectDispatch);
  if ( (*((_WORD *)SpinLock + 61) & 0x600) != 0 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v90 + 248))(
      *(_QWORD *)(v90 + 256),
      (unsigned int)v73,
      *(_QWORD *)(v90 + 304));
  FsbFree(v90);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( a2 >= 0 )
  {
    *((_WORD *)SpinLock + 60) &= ~1u;
    TcpLeaveTcbDelivery((PKSPIN_LOCK)SpinLock);
    if ( (SpinLock[29] & 4) != 0 && (*((_BYTE *)SpinLock + 586) & 0x10) != 0 )
      TcpResumeLoopbackTcbSend((PKSPIN_LOCK)SpinLock);
  }
  if ( v48 < 0 && (SpinLock[30] & 2) == 0 )
  {
    TcpShutdownTcb((unsigned __int16 *)SpinLock, v48, 0);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( dword_1C01C9064 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (v91 = 4096, (*((_WORD *)SpinLock + 293) & 0x1000) != 0) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
        {
          v139 = (unsigned __int64)SpinLock;
          LODWORD(v92) = *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL);
          Template_pqq(
            v91,
            (unsigned int)&TCP_CONNECT_TCB_FAILED_ACTIVE_CONNECT,
            (unsigned int)&v139,
            (_DWORD)SpinLock,
            v48,
            v92);
        }
      }
    }
    TcpCloseTcb((PKSPIN_LOCK)SpinLock);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
