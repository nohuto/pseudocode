/*
 * XREFs of TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0088650
 * Callers:
 *     TcpContinueCreateAndConnectEx @ 0x1C0087470 (TcpContinueCreateAndConnectEx.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpShutdownTcb @ 0x1C0033584 (TcpShutdownTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C00886F8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011FE38 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0pqq @ 0x1C011FFC8 (McTemplateK0pqq.c)
 *     McTemplateK0qbqbp @ 0x1C0122C5C (McTemplateK0qbqbp.c)
 *     McTemplateK0qqqqqq @ 0x1C0122FEC (McTemplateK0qqqqqq.c)
 *     TcpCloseTcb @ 0x1C0123858 (TcpCloseTcb.c)
 */

void __fastcall TcpCreateAndConnectTcbInspectConnectComplete(KSPIN_LOCK *SpinLock, int a2)
{
  KIRQL v4; // bl
  KIRQL v5; // al
  KSPIN_LOCK v6; // r8
  KIRQL v7; // r13
  char v8; // dl
  ADDRESS_FAMILY v9; // r12
  int v10; // r15d
  ADDRESS_FAMILY v11; // bx
  __int64 v12; // rax
  _QWORD *v13; // rdi
  __int64 v14; // rsi
  UCHAR v15; // al
  __int64 v16; // rdx
  int v17; // ebx
  UCHAR v18; // al
  __int64 v19; // rdx
  __int64 v20; // rax
  _QWORD *v21; // rdi
  __int64 v22; // rsi
  UCHAR v23; // al
  __int64 v24; // rdx
  int v25; // ebx
  UCHAR v26; // al
  __int64 v27; // rdx
  int v28; // ecx
  KSPIN_LOCK v29; // rax
  ADDRESS_FAMILY v30; // r12
  int v31; // r15d
  ADDRESS_FAMILY v32; // bx
  KSPIN_LOCK v33; // rcx
  char v34; // dl
  KSPIN_LOCK v35; // rcx
  unsigned int v36; // edx
  char v37; // r8
  unsigned int v38; // r8d
  _QWORD *v39; // r9
  _QWORD *i; // rdx
  _QWORD *v41; // rcx
  PKSPIN_LOCK v42; // r14
  __int64 v43; // rax
  PKSPIN_LOCK *v44; // rcx
  unsigned __int64 MicrosecondCount; // rax
  int v46; // r9d
  unsigned __int64 v47; // r8
  _DWORD *ErrorLogEntry; // rax
  _DWORD *v49; // rbx
  _QWORD v50[2]; // [rsp+50h] [rbp-29h] BYREF
  _QWORD v51[2]; // [rsp+60h] [rbp-19h] BYREF
  _QWORD v52[2]; // [rsp+70h] [rbp-9h] BYREF
  _QWORD v53[2]; // [rsp+80h] [rbp+7h] BYREF

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 2) != 0 )
  {
    v50[1] = 0LL;
    v50[0] = SpinLock;
    McTemplateK0pqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_INSPECT_CONNECT_COMPLETE_EVENT,
      (unsigned int)v50,
      (_DWORD)SpinLock,
      a2,
      0);
  }
  if ( a2 < 0 )
  {
    v4 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    TcpShutdownTcb(SpinLock, a2, 0);
    KeReleaseSpinLock(SpinLock, v4);
    TcpCloseTcb(SpinLock);
    return;
  }
  if ( !TcpEnableConnectionRateLimiting || (*((_DWORD *)SpinLock + 153) & 0x80u) != 0 )
    goto LABEL_7;
  v5 = KeAcquireSpinLockRaiseToDpc(&TcpCreateAndConnectTcbRateLimitSpinLock);
  v6 = SpinLock[3];
  v7 = v5;
  v8 = *(_BYTE *)(v6 + 40);
  if ( (v8 & 0x20) != 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80) != 0 )
    {
      v9 = 23;
      v10 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
      if ( v10 )
        v11 = 23;
      else
        v11 = *(_WORD *)(SpinLock[2] + 24);
      if ( !v10 )
        v9 = *(_WORD *)(SpinLock[2] + 24);
      v12 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(SpinLock[2] + 24),
              ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
              1,
              *(_QWORD *)(v6 + 16),
              *(_DWORD *)(v6 + 8),
              *((_WORD *)SpinLock + 57));
      v13 = (_QWORD *)SpinLock[3];
      v14 = v12;
      v51[0] = SpinLock;
      v51[1] = 0LL;
      v15 = SOCKADDR_SIZE(v11);
      LOBYTE(v16) = v10;
      v17 = v15;
      InetFormatLocalSockAddrAtDispatchLevel(SpinLock[2], v16, *v13, *((unsigned __int16 *)SpinLock + 56));
      v18 = SOCKADDR_SIZE(v9);
      McTemplateK0qbqbp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_SKIP_RATE_LIMIT,
        (unsigned int)v51,
        v18,
        v19,
        v17,
        v14,
        (char)v13);
    }
LABEL_25:
    KeReleaseSpinLock(&TcpCreateAndConnectTcbRateLimitSpinLock, v7);
LABEL_7:
    TcpCreateAndConnectTcbRateLimitComplete(SpinLock);
    return;
  }
  v28 = TcpCreateAndConnectTcbRateLimitDepth;
  if ( (unsigned int)TcpCreateAndConnectTcbRateLimitDepth <= 0xA )
  {
    *(_BYTE *)(v6 + 40) = v8 | 0x20;
    v29 = SpinLock[63];
    TcpCreateAndConnectTcbRateLimitDepth = v28 + 1;
    *(_BYTE *)(v29 + 83) = 1;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80) != 0 )
    {
      v30 = 23;
      v31 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
      if ( v31 )
        v32 = 23;
      else
        v32 = *(_WORD *)(SpinLock[2] + 24);
      if ( !v31 )
        v30 = *(_WORD *)(SpinLock[2] + 24);
      v20 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(SpinLock[2] + 24),
              ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
              1,
              *(_QWORD *)(SpinLock[3] + 16),
              *(_DWORD *)(SpinLock[3] + 8),
              *((_WORD *)SpinLock + 57));
      v21 = (_QWORD *)SpinLock[3];
      v22 = v20;
      v52[0] = SpinLock;
      v52[1] = 0LL;
      v23 = SOCKADDR_SIZE(v32);
      LOBYTE(v24) = v31;
      v25 = v23;
      InetFormatLocalSockAddrAtDispatchLevel(SpinLock[2], v24, *v21, *((unsigned __int16 *)SpinLock + 56));
      v26 = SOCKADDR_SIZE(v30);
      McTemplateK0qbqbp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_PASS_RATE_LIMIT,
        (unsigned int)v52,
        v26,
        v27,
        v25,
        v22,
        (char)v21);
    }
    goto LABEL_25;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x80) != 0 )
  {
    v53[1] = 0LL;
    v53[0] = SpinLock;
    McTemplateK0qqqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_SECURITY_RATE_LIMIT,
      (unsigned int)v53,
      0,
      0,
      SBYTE8(SecurityRod),
      0,
      0,
      TcpCreateAndConnectTcbRateLimitDepth);
  }
  v33 = SpinLock[3];
  v34 = 0;
  while ( v33 )
  {
    v34 ^= v33;
    v33 >>= 8;
  }
  v35 = SpinLock[79];
  v36 = v34 & 0x3F;
  v37 = 0;
  while ( v35 )
  {
    v37 ^= v35;
    v35 >>= 8;
  }
  ++DWORD2(SecurityRod);
  v38 = v37 & 0x3F;
  v39 = (char *)TcpCreateAndConnectTcbRateLimitPathQueue + 16 * v36;
  for ( i = (_QWORD *)*v39; i != v39; i = (_QWORD *)*i )
  {
    if ( *(i - 8) == SpinLock[3] )
      break;
  }
  v41 = (_QWORD *)i[1];
  *v41 = SpinLock + 11;
  i[1] = SpinLock + 11;
  SpinLock[11] = (KSPIN_LOCK)i;
  SpinLock[12] = (KSPIN_LOCK)v41;
  v42 = SpinLock + 22;
  v43 = TcpCreateAndConnectTcbRateLimitProcessQueue + 16LL * v38;
  v44 = *(PKSPIN_LOCK **)(v43 + 8);
  if ( *v44 != (PKSPIN_LOCK)v43 )
    __fastfail(3u);
  *v42 = v43;
  v42[1] = (KSPIN_LOCK)v44;
  *v44 = v42;
  *(_QWORD *)(v43 + 8) = v42;
  if ( DWORD2(SecurityRod) != 1 )
    goto LABEL_58;
  ++HIDWORD(SecurityRod);
  MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
  v46 = 2073600000;
  v47 = MicrosecondCount / 0x3E8;
  if ( 2073600000 >> TcpCreateAndConnectTcbRateLimitLogs >= 120000 )
    v46 = 120000 << TcpCreateAndConnectTcbRateLimitLogs;
  if ( !TcpCreateAndConnectTcbRateLimitLogTickCount
    || (int)v47 - TcpCreateAndConnectTcbRateLimitLogTickCount < 0
    || (int)v47 - TcpCreateAndConnectTcbRateLimitLogTickCount - v46 >= 0 )
  {
    TcpCreateAndConnectTcbRateLimitLogTickCount = MicrosecondCount / 0x3E8;
    ++TcpCreateAndConnectTcbRateLimitLogs;
    KeReleaseSpinLock(&TcpCreateAndConnectTcbRateLimitSpinLock, v7);
    ErrorLogEntry = IoAllocateErrorLogEntry(TcpipDeviceObject, 0x30u);
    v49 = ErrorLogEntry;
    if ( ErrorLogEntry )
    {
      memset(ErrorLogEntry, 0, 0x30uLL);
      v49[3] = -2147479422;
      IoWriteErrorLogEntry(v49);
    }
  }
  else
  {
LABEL_58:
    KeReleaseSpinLock(&TcpCreateAndConnectTcbRateLimitSpinLock, v7);
  }
}
