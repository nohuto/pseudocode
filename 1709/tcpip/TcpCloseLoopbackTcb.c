/*
 * XREFs of TcpCloseLoopbackTcb @ 0x1C00AAC30
 * Callers:
 *     TcpTlConnectionCloseEndpointCalloutRoutine @ 0x1C00332D0 (TcpTlConnectionCloseEndpointCalloutRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     TcpDereferenceTcb @ 0x1C002F030 (TcpDereferenceTcb.c)
 *     InetTraceBasicData @ 0x1C00A0010 (InetTraceBasicData.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00A95F4 (TcpShutdownLoopbackTcb.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011FE38 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbqbqqqp @ 0x1C0122E10 (McTemplateK0qbqbqqqp.c)
 */

__int64 __fastcall TcpCloseLoopbackTcb(unsigned __int16 *SpinLock, KSPIN_LOCK *a2)
{
  KIRQL v4; // al
  KIRQL v5; // r15
  char **v6; // r8
  ADDRESS_FAMILY v8; // r14
  int v9; // ebp
  ADDRESS_FAMILY v10; // bx
  __int64 v11; // rdi
  UCHAR v12; // al
  __int64 v13; // rdx
  int v14; // ebx
  UCHAR v15; // al
  __int64 v16; // rdx
  _QWORD v17[2]; // [rsp+60h] [rbp-38h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  *((_QWORD *)SpinLock + 61) = *a2;
  v5 = v4;
  *((_QWORD *)SpinLock + 62) = a2[1];
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x100) != 0 )
  {
    v8 = 23;
    v9 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
    if ( v9 )
      v10 = 23;
    else
      v10 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
    if ( !v9 )
      v8 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
    v11 = InetFormatSockAddrAtDispatchLevel(
            *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
            ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
            1,
            *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
            *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
            SpinLock[57]);
    v17[0] = SpinLock;
    v17[1] = 0LL;
    v12 = SOCKADDR_SIZE(v10);
    LOBYTE(v13) = v9;
    v14 = v12;
    InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v13, **((_QWORD **)SpinLock + 3), SpinLock[56]);
    v15 = SOCKADDR_SIZE(v8);
    McTemplateK0qbqbqqqp(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_CLOSE_TCB_REQUEST,
      (unsigned int)v17,
      v15,
      v16,
      v14,
      v11,
      0,
      0,
      0,
      (char)SpinLock);
  }
  if ( (SpinLock[60] & 2) == 0 )
    TcpShutdownLoopbackTcb(SpinLock, 0xC0000241, 0);
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v5);
  v6 = (char **)*((_QWORD *)SpinLock + 3);
  if ( v6 )
    InetTraceBasicData(
      (__int64)&TcpInetTransport,
      0x60Du,
      *((struct _KPROCESS **)SpinLock + 79),
      0,
      SpinLock[309],
      **((char ***)*v6 + 2),
      v6[2],
      SpinLock[56],
      SpinLock[57]);
  return TcpDereferenceTcb((__int64)SpinLock);
}
