/*
 * XREFs of TcpDisconnectTcbComplete @ 0x1C009EA08
 * Callers:
 *     TcpDisconnectTcb @ 0x1C00317A0 (TcpDisconnectTcb.c)
 *     TcpShutdownTcb @ 0x1C0033584 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00A95F4 (TcpShutdownLoopbackTcb.c)
 *     TcpDisconnectLoopbackTcb @ 0x1C01242BC (TcpDisconnectLoopbackTcb.c)
 *     TcpOffloadDisconnectRequestComplete @ 0x1C0134430 (TcpOffloadDisconnectRequestComplete.c)
 *     TcpFinAcknowledged @ 0x1C0136B8C (TcpFinAcknowledged.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011FE38 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbqbqqqp @ 0x1C0122E10 (McTemplateK0qbqbqqqp.c)
 */

void __fastcall TcpDisconnectTcbComplete(unsigned __int16 *SpinLock, int a2)
{
  KSPIN_LOCK v2; // r14
  ADDRESS_FAMILY v4; // r15
  int v5; // ebp
  ADDRESS_FAMILY v6; // bx
  __int64 v7; // rdi
  UCHAR v8; // al
  __int64 v9; // rdx
  int v10; // ebx
  UCHAR v11; // al
  __int64 v12; // rdx
  _QWORD v13[2]; // [rsp+60h] [rbp-38h] BYREF

  v2 = *((_QWORD *)SpinLock + 63);
  *((_QWORD *)SpinLock + 63) = 0LL;
  *(_DWORD *)(v2 + 20) = a2;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 16), 0xFFFFFFFF) == 1 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
    {
      v4 = 23;
      v5 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
      if ( v5 )
        v6 = 23;
      else
        v6 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      if ( !v5 )
        v4 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v7 = InetFormatSockAddrAtDispatchLevel(
             *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
             ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
             1,
             *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
             *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
             SpinLock[57]);
      v13[0] = SpinLock;
      v13[1] = 0LL;
      v8 = SOCKADDR_SIZE(v6);
      LOBYTE(v9) = v5;
      v10 = v8;
      InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v9, **((_QWORD **)SpinLock + 3), SpinLock[56]);
      v11 = SOCKADDR_SIZE(v4);
      McTemplateK0qbqbqqqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DISCONNECT_TCB_COMPLETE,
        (unsigned int)v13,
        v11,
        v12,
        v10,
        v7,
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
