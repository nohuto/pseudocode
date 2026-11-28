/*
 * XREFs of TcpAbortTcbComplete @ 0x1C00A9A88
 * Callers:
 *     TcpShutdownLoopbackTcb @ 0x1C00A95F4 (TcpShutdownLoopbackTcb.c)
 *     TcpOffloadAbortRequestComplete @ 0x1C0133FE0 (TcpOffloadAbortRequestComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011FE38 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbqbqqqp @ 0x1C0122E10 (McTemplateK0qbqbqqqp.c)
 */

void __fastcall TcpAbortTcbComplete(unsigned __int16 *SpinLock)
{
  KSPIN_LOCK v1; // r14
  ADDRESS_FAMILY v3; // r15
  int v4; // ebp
  ADDRESS_FAMILY v5; // bx
  int v6; // edx
  __int64 v7; // rdi
  UCHAR v8; // al
  __int64 v9; // rdx
  int v10; // ebx
  UCHAR v11; // al
  __int64 v12; // rdx
  _QWORD v13[2]; // [rsp+60h] [rbp-38h] BYREF

  v1 = *((_QWORD *)SpinLock + 64);
  if ( v1 )
  {
    *((_QWORD *)SpinLock + 64) = 0LL;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
    {
      v3 = 23;
      v4 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
      if ( v4 )
        v5 = 23;
      else
        v5 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      if ( !v4 )
        v3 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v6 = SpinLock[57];
      LOBYTE(v6) = ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0;
      v7 = InetFormatSockAddrAtDispatchLevel(
             *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
             v6,
             1,
             *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
             *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
             SpinLock[57]);
      v13[0] = SpinLock;
      v13[1] = 0LL;
      v8 = SOCKADDR_SIZE(v5);
      LOBYTE(v9) = v4;
      v10 = v8;
      InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v9, **((_QWORD **)SpinLock + 3), SpinLock[56]);
      v11 = SOCKADDR_SIZE(v3);
      McTemplateK0qbqbqqqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ABORT_TCB_COMPLETE,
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
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v1)(*(_QWORD *)(v1 + 8), 0LL, 0LL);
    FsbFree(v1);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
