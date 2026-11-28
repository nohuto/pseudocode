/*
 * XREFs of TcpCloseTcb @ 0x1C011C064
 * Callers:
 *     TcpDisconnectTcb @ 0x1C0001790 (TcpDisconnectTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0044FE0 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0053D90 (TcpCreateAndConnectTcbComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B3380 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     TcpCloseTcbOlmNotifyTerminateComplete @ 0x1C003C9C8 (TcpCloseTcbOlmNotifyTerminateComplete.c)
 *     OlmNotifyTerminate @ 0x1C0079550 (OlmNotifyTerminate.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C01195C4 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_qbqbqqqp @ 0x1C01224C8 (Template_qbqbqqqp.c)
 */

__int64 __fastcall TcpCloseTcb(__int64 SpinLock, KSPIN_LOCK *a2)
{
  __int64 v4; // rdx
  KIRQL v5; // r14
  int v6; // ecx
  ADDRESS_FAMILY v7; // bp
  ADDRESS_FAMILY v8; // bx
  bool v9; // r15
  char *v10; // rdi
  UCHAR v11; // al
  int v12; // edx
  int v13; // ebx
  UCHAR v14; // al
  __int64 v15; // rdx
  int v16; // ecx
  __int64 result; // rax
  _QWORD v18[2]; // [rsp+60h] [rbp-38h] BYREF

  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( a2 )
  {
    *(_QWORD *)(SpinLock + 488) = *a2;
    *(_QWORD *)(SpinLock + 496) = a2[1];
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(SpinLock + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x100) != 0 )
    {
      v6 = *(_DWORD *)(SpinLock + 116) & 0x10;
      v7 = 23;
      if ( v6 )
        v8 = 23;
      else
        v8 = *(_WORD *)(*(_QWORD *)(SpinLock + 16) + 24LL);
      v9 = v6 != 0;
      if ( !v6 )
        v7 = *(_WORD *)(*(_QWORD *)(SpinLock + 16) + 24LL);
      v10 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*(_QWORD *)(SpinLock + 16) + 24LL),
              (*(_DWORD *)(SpinLock + 116) & 0x10) != 0,
              1,
              *(__int128 **)(*(_QWORD *)(SpinLock + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(SpinLock + 24) + 8LL),
              *(_WORD *)(SpinLock + 114));
      v18[0] = SpinLock;
      v18[1] = 0LL;
      v11 = SOCKADDR_SIZE(v8);
      LOBYTE(v12) = v9;
      v13 = v11;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(SpinLock + 16),
        v12,
        **(_QWORD **)(SpinLock + 24),
        *(_WORD *)(SpinLock + 112));
      v14 = SOCKADDR_SIZE(v7);
      Template_qbqbqqqp(
        v16,
        (unsigned int)&TCP_CLOSE_TCB_REQUEST,
        (unsigned int)v18,
        v14,
        v15,
        v13,
        (__int64)v10,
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
