/*
 * XREFs of TcpDisconnectTcbComplete @ 0x1C0078C60
 * Callers:
 *     TcpDisconnectTcb @ 0x1C0001790 (TcpDisconnectTcb.c)
 *     TcpShutdownTcb @ 0x1C0067250 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00BC4EC (TcpShutdownLoopbackTcb.c)
 *     TcpDisconnectLoopbackTcb @ 0x1C011CDC4 (TcpDisconnectLoopbackTcb.c)
 *     TcpOffloadDisconnectRequestComplete @ 0x1C012DD30 (TcpOffloadDisconnectRequestComplete.c)
 *     TcpFinAcknowledged @ 0x1C01303E4 (TcpFinAcknowledged.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C01195C4 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_qbqbqqqp @ 0x1C01224C8 (Template_qbqbqqqp.c)
 */

void __fastcall TcpDisconnectTcbComplete(unsigned __int16 *SpinLock, int a2)
{
  KSPIN_LOCK v2; // r14
  int v4; // ecx
  ADDRESS_FAMILY v5; // bp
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

  v2 = *((_QWORD *)SpinLock + 63);
  *((_QWORD *)SpinLock + 63) = 0LL;
  *(_DWORD *)(v2 + 20) = a2;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 16), 0xFFFFFFFF) == 1 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
    {
      v4 = *((_DWORD *)SpinLock + 29) & 0x10;
      v5 = 23;
      if ( v4 )
        v6 = 23;
      else
        v6 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v7 = v4 != 0;
      if ( !v4 )
        v5 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v8 = InetFormatSockAddrAtDispatchLevel(
             *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
             (*((_DWORD *)SpinLock + 29) & 0x10) != 0,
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
      v12 = SOCKADDR_SIZE(v5);
      Template_qbqbqqqp(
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
        (char)SpinLock);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v2)(
      *(_QWORD *)(v2 + 8),
      *(unsigned int *)(v2 + 20),
      *(_QWORD *)(v2 + 24));
    FsbFree(v2);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
