/*
 * XREFs of TcpAbortTcbComplete @ 0x1C00BC984
 * Callers:
 *     TcpShutdownLoopbackTcb @ 0x1C00BC4EC (TcpShutdownLoopbackTcb.c)
 *     TcpOffloadAbortRequestComplete @ 0x1C012D8E0 (TcpOffloadAbortRequestComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C01195C4 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_qbqbqqqp @ 0x1C01224C8 (Template_qbqbqqqp.c)
 */

void __fastcall TcpAbortTcbComplete(unsigned __int16 *SpinLock)
{
  KSPIN_LOCK v1; // r14
  int v3; // ecx
  ADDRESS_FAMILY v4; // bp
  ADDRESS_FAMILY v5; // bx
  bool v6; // r15
  __int64 v7; // rdi
  UCHAR v8; // al
  __int64 v9; // rdx
  int v10; // ebx
  UCHAR v11; // al
  __int64 v12; // rdx
  int v13; // ecx
  _QWORD v14[2]; // [rsp+60h] [rbp-38h] BYREF

  v1 = *((_QWORD *)SpinLock + 64);
  if ( v1 )
  {
    *((_QWORD *)SpinLock + 64) = 0LL;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
    {
      v3 = *((_DWORD *)SpinLock + 29) & 0x10;
      v4 = 23;
      if ( v3 )
        v5 = 23;
      else
        v5 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v6 = v3 != 0;
      if ( !v3 )
        v4 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v7 = InetFormatSockAddrAtDispatchLevel(
             *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
             (*((_DWORD *)SpinLock + 29) & 0x10) != 0,
             1,
             *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
             *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
             SpinLock[57]);
      v14[0] = SpinLock;
      v14[1] = 0LL;
      v8 = SOCKADDR_SIZE(v5);
      LOBYTE(v9) = v6;
      v10 = v8;
      InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v9, **((_QWORD **)SpinLock + 3), SpinLock[56]);
      v11 = SOCKADDR_SIZE(v4);
      Template_qbqbqqqp(
        v13,
        (unsigned int)&TCP_ABORT_TCB_COMPLETE,
        (unsigned int)v14,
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
