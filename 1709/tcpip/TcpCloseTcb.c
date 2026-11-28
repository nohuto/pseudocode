/*
 * XREFs of TcpCloseTcb @ 0x1C0123858
 * Callers:
 *     TcpCreateAndConnectTcbComplete @ 0x1C0029B4C (TcpCreateAndConnectTcbComplete.c)
 *     TcpDisconnectTcb @ 0x1C00317A0 (TcpDisconnectTcb.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0088650 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C00886F8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C008D30C (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     TcpCloseTcbOlmNotifyTerminateComplete @ 0x1C00333C8 (TcpCloseTcbOlmNotifyTerminateComplete.c)
 *     OlmNotifyTerminate @ 0x1C00A2868 (OlmNotifyTerminate.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011FE38 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbqbqqqp @ 0x1C0122E10 (McTemplateK0qbqbqqqp.c)
 */

__int64 __fastcall TcpCloseTcb(__int64 SpinLock, KSPIN_LOCK *a2)
{
  __int64 v4; // rdx
  KIRQL v5; // r15
  ADDRESS_FAMILY v6; // r14
  int v7; // ebp
  ADDRESS_FAMILY v8; // bx
  char *v9; // rdi
  UCHAR v10; // al
  int v11; // edx
  int v12; // ebx
  UCHAR v13; // al
  __int64 v14; // rdx
  __int64 result; // rax
  GUID v16; // [rsp+60h] [rbp-38h] BYREF

  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( a2 )
  {
    *(_QWORD *)(SpinLock + 488) = *a2;
    *(_QWORD *)(SpinLock + 496) = a2[1];
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(SpinLock + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x100) != 0 )
    {
      v6 = 23;
      v7 = (*(_DWORD *)(SpinLock + 116) >> 4) & 1;
      if ( v7 )
        v8 = 23;
      else
        v8 = *(_WORD *)(*(_QWORD *)(SpinLock + 16) + 24LL);
      if ( !v7 )
        v6 = *(_WORD *)(*(_QWORD *)(SpinLock + 16) + 24LL);
      v9 = InetFormatSockAddrAtDispatchLevel(
             *(_WORD *)(*(_QWORD *)(SpinLock + 16) + 24LL),
             ((*(_DWORD *)(SpinLock + 116) >> 4) & 1) != 0,
             1,
             *(__int128 **)(*(_QWORD *)(SpinLock + 24) + 16LL),
             *(_DWORD *)(*(_QWORD *)(SpinLock + 24) + 8LL),
             *(_WORD *)(SpinLock + 114));
      *(_QWORD *)&v16.Data1 = SpinLock;
      *(_QWORD *)v16.Data4 = 0LL;
      v10 = SOCKADDR_SIZE(v8);
      LOBYTE(v11) = v7;
      v12 = v10;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(SpinLock + 16),
        v11,
        **(_QWORD **)(SpinLock + 24),
        *(_WORD *)(SpinLock + 112));
      v13 = SOCKADDR_SIZE(v6);
      McTemplateK0qbqbqqqp(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CLOSE_TCB_REQUEST,
        &v16,
        v13,
        v14,
        v12,
        (__int64)v9,
        0,
        0,
        0,
        SpinLock);
    }
  }
  LOBYTE(v4) = v5;
  result = OlmNotifyTerminate(SpinLock, v4);
  if ( !(_DWORD)result )
    return TcpCloseTcbOlmNotifyTerminateComplete((PKSPIN_LOCK)SpinLock, v5);
  return result;
}
