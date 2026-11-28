/*
 * XREFs of TcpAbortTcbComplete @ 0x1C00C0AC4
 * Callers:
 *     TcpShutdownLoopbackTcb @ 0x1C00C029C (TcpShutdownLoopbackTcb.c)
 *     TcpOffloadAbortRequestComplete @ 0x1C012F570 (TcpOffloadAbortRequestComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011AFE0 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_qbqbqqqpx @ 0x1C0123114 (Template_qbqbqqqpx.c)
 */

void __fastcall TcpAbortTcbComplete(unsigned __int16 *SpinLock)
{
  KSPIN_LOCK v1; // r14
  ADDRESS_FAMILY v3; // bp
  int v4; // ecx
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

  v1 = *((_QWORD *)SpinLock + 60);
  if ( v1 )
  {
    *((_QWORD *)SpinLock + 60) = 0LL;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (SpinLock[293] & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
    {
      v3 = 23;
      v4 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
      if ( v4 )
        v5 = 23;
      else
        v5 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v6 = v4 != 0;
      if ( !v4 )
        v3 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v7 = InetFormatSockAddrAtDispatchLevel(
             *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
             ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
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
      v11 = SOCKADDR_SIZE(v3);
      Template_qbqbqqqpx(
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
        (char)SpinLock,
        0);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v1)(*(_QWORD *)(v1 + 8), 0LL, 0LL);
    FsbFree(v1);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
