/*
 * XREFs of TcpCloseTcb @ 0x1C011D914
 * Callers:
 *     TcpDisconnectTcb @ 0x1C0008A44 (TcpDisconnectTcb.c)
 *     TcpAbortTcb @ 0x1C000A65C (TcpAbortTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0017868 (TcpCreateAndConnectTcbComplete.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0071EF8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00B5250 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B7BD0 (TcpCreateAndAcceptTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C00C3274 (TcpAbortTcbDelivery.c)
 * Callees:
 *     TcpCloseTcbOlmNotifyTerminateComplete @ 0x1C000AABC (TcpCloseTcbOlmNotifyTerminateComplete.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     OlmNotifyTerminate @ 0x1C00C2AFC (OlmNotifyTerminate.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011AFE0 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_qbqbqqqpx @ 0x1C0123114 (Template_qbqbqqqpx.c)
 */

__int64 __fastcall TcpCloseTcb(__int64 SpinLock, KSPIN_LOCK *a2)
{
  __int64 v4; // rdx
  KIRQL v5; // r14
  ADDRESS_FAMILY v6; // bp
  int v7; // ecx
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
    *(_QWORD *)(SpinLock + 456) = *a2;
    *(_QWORD *)(SpinLock + 464) = a2[1];
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(SpinLock + 586) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x100) != 0 )
    {
      v6 = 23;
      v7 = (*(_DWORD *)(SpinLock + 116) >> 4) & 1;
      if ( v7 )
        v8 = 23;
      else
        v8 = *(_WORD *)(*(_QWORD *)(SpinLock + 16) + 24LL);
      v9 = v7 != 0;
      if ( !v7 )
        v6 = *(_WORD *)(*(_QWORD *)(SpinLock + 16) + 24LL);
      v10 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*(_QWORD *)(SpinLock + 16) + 24LL),
              ((*(_DWORD *)(SpinLock + 116) >> 4) & 1) != 0,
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
      v14 = SOCKADDR_SIZE(v6);
      Template_qbqbqqqpx(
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
        SpinLock,
        0);
    }
  }
  LOBYTE(v4) = v5;
  result = OlmNotifyTerminate(SpinLock, v4);
  if ( !(_DWORD)result )
    return TcpCloseTcbOlmNotifyTerminateComplete((PKSPIN_LOCK)SpinLock, v5);
  return result;
}
