/*
 * XREFs of TcpDisconnectTcbComplete @ 0x1C001C3D8
 * Callers:
 *     TcpDisconnectTcb @ 0x1C0008A44 (TcpDisconnectTcb.c)
 *     TcpShutdownTcb @ 0x1C000AED0 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00C029C (TcpShutdownLoopbackTcb.c)
 *     TcpDisconnectLoopbackTcb @ 0x1C011E7B0 (TcpDisconnectLoopbackTcb.c)
 *     TcpOffloadDisconnectRequestComplete @ 0x1C012F9B0 (TcpOffloadDisconnectRequestComplete.c)
 *     TcpFinAcknowledged @ 0x1C0131FBC (TcpFinAcknowledged.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011AFE0 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_qbqbqqqpx @ 0x1C0123114 (Template_qbqbqqqpx.c)
 */

void __fastcall TcpDisconnectTcbComplete(unsigned __int16 *SpinLock, int a2)
{
  KSPIN_LOCK v2; // r14
  ADDRESS_FAMILY v4; // bp
  int v5; // ecx
  ADDRESS_FAMILY v6; // bx
  bool v7; // r15
  __int64 v8; // rdi
  UCHAR v9; // al
  __int64 v10; // rdx
  int v11; // ebx
  UCHAR v12; // al
  __int64 v13; // rdx
  int v14; // ecx
  _QWORD v15[2]; // [rsp+60h] [rbp-38h] BYREF

  v2 = *((_QWORD *)SpinLock + 59);
  *((_QWORD *)SpinLock + 59) = 0LL;
  *(_DWORD *)(v2 + 20) = a2;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 16), 0xFFFFFFFF) == 1 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (SpinLock[293] & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
    {
      v4 = 23;
      v5 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
      if ( v5 )
        v6 = 23;
      else
        v6 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v7 = v5 != 0;
      if ( !v5 )
        v4 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v8 = InetFormatSockAddrAtDispatchLevel(
             *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
             ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
             1,
             *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
             *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
             SpinLock[57]);
      v15[0] = SpinLock;
      v15[1] = 0LL;
      v9 = SOCKADDR_SIZE(v6);
      LOBYTE(v10) = v7;
      v11 = v9;
      InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v10, **((_QWORD **)SpinLock + 3), SpinLock[56]);
      v12 = SOCKADDR_SIZE(v4);
      Template_qbqbqqqpx(
        v14,
        (unsigned int)&TCP_DISCONNECT_TCB_COMPLETE,
        (unsigned int)v15,
        v12,
        v13,
        v11,
        v8,
        0,
        0,
        0,
        (char)SpinLock,
        0);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v2)(
      *(_QWORD *)(v2 + 8),
      *(unsigned int *)(v2 + 20),
      *(_QWORD *)(v2 + 24));
    FsbFree(v2);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
