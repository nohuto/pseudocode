/*
 * XREFs of TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0042290
 * Callers:
 *     TcpContinueCreateAndConnectEx @ 0x1C00413F8 (TcpContinueCreateAndConnectEx.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     TcpCloseTcbOlmNotifyTerminateComplete @ 0x1C003C9C8 (TcpCloseTcbOlmNotifyTerminateComplete.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0044FE0 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpQueryMicrosecondCount @ 0x1C00607BC (TcpQueryMicrosecondCount.c)
 *     TcpShutdownTcb @ 0x1C0067250 (TcpShutdownTcb.c)
 *     OlmNotifyTerminate @ 0x1C0079550 (OlmNotifyTerminate.c)
 *     Template_pqq @ 0x1C00C08F4 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C01195C4 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_qbqbp @ 0x1C0122310 (Template_qbqbp.c)
 *     Template_qqqqqq @ 0x1C01226A4 (Template_qqqqqq.c)
 */

void __fastcall TcpCreateAndConnectTcbInspectConnectComplete(KSPIN_LOCK *SpinLock, int a2)
{
  KIRQL v4; // bl
  __int64 v5; // rdx
  KIRQL v6; // bl
  KIRQL v7; // al
  KSPIN_LOCK v8; // r8
  KIRQL v9; // r12
  char v10; // dl
  int v11; // ecx
  ADDRESS_FAMILY v12; // r15
  ADDRESS_FAMILY v13; // bx
  bool v14; // r13
  __int64 v15; // rax
  _QWORD *v16; // rdi
  __int64 v17; // rsi
  UCHAR v18; // al
  __int64 v19; // rdx
  int v20; // ebx
  UCHAR v21; // al
  __int64 v22; // rdx
  int v23; // ecx
  __int64 v24; // rax
  _QWORD *v25; // rdi
  __int64 v26; // rsi
  UCHAR v27; // al
  __int64 v28; // rdx
  int v29; // ebx
  UCHAR v30; // al
  __int64 v31; // rdx
  int v32; // ecx
  int v33; // ecx
  KSPIN_LOCK v34; // rax
  int v35; // ecx
  ADDRESS_FAMILY v36; // r15
  ADDRESS_FAMILY v37; // bx
  bool v38; // r13
  KSPIN_LOCK v39; // rcx
  char v40; // dl
  KSPIN_LOCK v41; // rcx
  unsigned int v42; // edx
  char v43; // r8
  unsigned int v44; // r8d
  _QWORD *v45; // r9
  _QWORD *i; // rdx
  _QWORD *v47; // rcx
  PKSPIN_LOCK v48; // r14
  __int64 v49; // rax
  PKSPIN_LOCK *v50; // rcx
  unsigned __int64 MicrosecondCount; // r8
  int v52; // eax
  unsigned __int64 v53; // r8
  _DWORD *ErrorLogEntry; // rax
  _DWORD *v55; // rbx
  _QWORD v56[2]; // [rsp+50h] [rbp-29h] BYREF
  _QWORD v57[2]; // [rsp+60h] [rbp-19h] BYREF
  _QWORD v58[2]; // [rsp+70h] [rbp-9h] BYREF
  _QWORD v59[2]; // [rsp+80h] [rbp+7h] BYREF

  if ( dword_1C01DE0A4 == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 2) != 0 )
  {
    v56[1] = 0LL;
    v56[0] = SpinLock;
    Template_pqq(
      (_DWORD)SpinLock,
      (unsigned int)&TCP_INSPECT_CONNECT_COMPLETE_EVENT,
      (unsigned int)v56,
      (_DWORD)SpinLock,
      a2,
      0);
  }
  if ( a2 < 0 )
  {
    v4 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    TcpShutdownTcb(SpinLock);
    KeReleaseSpinLock(SpinLock, v4);
    LOBYTE(v5) = KeAcquireSpinLockRaiseToDpc(SpinLock);
    v6 = v5;
    if ( !(unsigned int)OlmNotifyTerminate(SpinLock, v5) )
      TcpCloseTcbOlmNotifyTerminateComplete(SpinLock, v6);
  }
  else
  {
    if ( !TcpEnableConnectionRateLimiting || (*((_DWORD *)SpinLock + 153) & 0x80u) != 0 )
      goto LABEL_7;
    v7 = KeAcquireSpinLockRaiseToDpc(&TcpCreateAndConnectTcbRateLimitSpinLock);
    v8 = SpinLock[3];
    v9 = v7;
    v10 = *(_BYTE *)(v8 + 40);
    if ( (v10 & 0x40) != 0 )
    {
      if ( dword_1C01DE0A4 == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80) != 0 )
      {
        v11 = *((_DWORD *)SpinLock + 29) & 0x10;
        v12 = 23;
        if ( v11 )
          v13 = 23;
        else
          v13 = *(_WORD *)(SpinLock[2] + 24);
        v14 = v11 != 0;
        if ( !v11 )
          v12 = *(_WORD *)(SpinLock[2] + 24);
        v15 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(SpinLock[2] + 24),
                (*((_DWORD *)SpinLock + 29) & 0x10) != 0,
                1,
                *(_QWORD *)(v8 + 16),
                *(_DWORD *)(v8 + 8),
                *((_WORD *)SpinLock + 57));
        v16 = (_QWORD *)SpinLock[3];
        v17 = v15;
        v57[0] = SpinLock;
        v57[1] = 0LL;
        v18 = SOCKADDR_SIZE(v13);
        LOBYTE(v19) = v14;
        v20 = v18;
        InetFormatLocalSockAddrAtDispatchLevel(SpinLock[2], v19, *v16, *((unsigned __int16 *)SpinLock + 56));
        v21 = SOCKADDR_SIZE(v12);
        Template_qbqbp(
          v23,
          (unsigned int)&TCP_CONNECT_TCB_SKIP_RATE_LIMIT,
          (unsigned int)v57,
          v21,
          v22,
          v20,
          v17,
          (char)v16);
      }
LABEL_26:
      KeReleaseSpinLock(&TcpCreateAndConnectTcbRateLimitSpinLock, v9);
LABEL_7:
      TcpCreateAndConnectTcbRateLimitComplete(SpinLock);
      return;
    }
    v33 = TcpCreateAndConnectTcbRateLimitDepth;
    if ( (unsigned int)TcpCreateAndConnectTcbRateLimitDepth <= 0xA )
    {
      *(_BYTE *)(v8 + 40) = v10 | 0x40;
      v34 = SpinLock[63];
      TcpCreateAndConnectTcbRateLimitDepth = v33 + 1;
      *(_BYTE *)(v34 + 83) = 1;
      if ( dword_1C01DE0A4 == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80) != 0 )
      {
        v35 = *((_DWORD *)SpinLock + 29) & 0x10;
        v36 = 23;
        if ( v35 )
          v37 = 23;
        else
          v37 = *(_WORD *)(SpinLock[2] + 24);
        v38 = v35 != 0;
        if ( !v35 )
          v36 = *(_WORD *)(SpinLock[2] + 24);
        v24 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(SpinLock[2] + 24),
                (*((_DWORD *)SpinLock + 29) & 0x10) != 0,
                1,
                *(_QWORD *)(SpinLock[3] + 16),
                *(_DWORD *)(SpinLock[3] + 8),
                *((_WORD *)SpinLock + 57));
        v25 = (_QWORD *)SpinLock[3];
        v26 = v24;
        v58[0] = SpinLock;
        v58[1] = 0LL;
        v27 = SOCKADDR_SIZE(v37);
        LOBYTE(v28) = v38;
        v29 = v27;
        InetFormatLocalSockAddrAtDispatchLevel(SpinLock[2], v28, *v25, *((unsigned __int16 *)SpinLock + 56));
        v30 = SOCKADDR_SIZE(v36);
        Template_qbqbp(
          v32,
          (unsigned int)&TCP_CONNECT_TCB_PASS_RATE_LIMIT,
          (unsigned int)v58,
          v30,
          v31,
          v29,
          v26,
          (char)v25);
      }
      goto LABEL_26;
    }
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80) != 0 )
    {
      v59[1] = 0LL;
      v59[0] = SpinLock;
      Template_qqqqqq(
        TcpCreateAndConnectTcbRateLimitDepth,
        (unsigned int)&TCP_SECURITY_RATE_LIMIT,
        (unsigned int)v59,
        0,
        0,
        SBYTE8(SecurityRod),
        0,
        0,
        TcpCreateAndConnectTcbRateLimitDepth);
    }
    v39 = SpinLock[3];
    v40 = 0;
    while ( v39 )
    {
      v40 ^= v39;
      v39 >>= 8;
    }
    v41 = SpinLock[79];
    v42 = v40 & 0x3F;
    v43 = 0;
    while ( v41 )
    {
      v43 ^= v41;
      v41 >>= 8;
    }
    ++DWORD2(SecurityRod);
    v44 = v43 & 0x3F;
    v45 = (char *)TcpCreateAndConnectTcbRateLimitPathQueue + 16 * v42;
    for ( i = (_QWORD *)*v45; i != v45; i = (_QWORD *)*i )
    {
      if ( *(i - 8) == SpinLock[3] )
        break;
    }
    v47 = (_QWORD *)i[1];
    *v47 = SpinLock + 11;
    i[1] = SpinLock + 11;
    SpinLock[11] = (KSPIN_LOCK)i;
    SpinLock[12] = (KSPIN_LOCK)v47;
    v48 = SpinLock + 22;
    v49 = TcpCreateAndConnectTcbRateLimitProcessQueue + 16LL * v44;
    v50 = *(PKSPIN_LOCK **)(v49 + 8);
    if ( *v50 != (PKSPIN_LOCK)v49 )
      __fastfail(3u);
    *v48 = v49;
    v48[1] = (KSPIN_LOCK)v50;
    *v50 = v48;
    *(_QWORD *)(v49 + 8) = v48;
    if ( DWORD2(SecurityRod) != 1 )
      goto LABEL_59;
    ++HIDWORD(SecurityRod);
    LODWORD(v50) = HIDWORD(KeGetPcr()[1].LockArray);
    MicrosecondCount = TcpQueryMicrosecondCount(v50, 0LL);
    v52 = 2073600000;
    v53 = MicrosecondCount / 0x3E8;
    if ( 2073600000 >> TcpCreateAndConnectTcbRateLimitLogs >= 120000 )
      v52 = 120000 << TcpCreateAndConnectTcbRateLimitLogs;
    if ( !TcpCreateAndConnectTcbRateLimitLogTickCount
      || (int)v53 - TcpCreateAndConnectTcbRateLimitLogTickCount < 0
      || (int)v53 - TcpCreateAndConnectTcbRateLimitLogTickCount - v52 >= 0 )
    {
      TcpCreateAndConnectTcbRateLimitLogTickCount = v53;
      ++TcpCreateAndConnectTcbRateLimitLogs;
      KeReleaseSpinLock(&TcpCreateAndConnectTcbRateLimitSpinLock, v9);
      ErrorLogEntry = IoAllocateErrorLogEntry(TcpipDeviceObject, 0x30u);
      v55 = ErrorLogEntry;
      if ( ErrorLogEntry )
      {
        memset(ErrorLogEntry, 0, 0x30uLL);
        v55[3] = -2147479422;
        IoWriteErrorLogEntry(v55);
      }
    }
    else
    {
LABEL_59:
      KeReleaseSpinLock(&TcpCreateAndConnectTcbRateLimitSpinLock, v9);
    }
  }
}
