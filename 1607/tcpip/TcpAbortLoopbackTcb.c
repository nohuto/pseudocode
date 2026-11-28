/*
 * XREFs of TcpAbortLoopbackTcb @ 0x1C00C0190
 * Callers:
 *     TcpTlConnectionDisconnectCalloutRoutine @ 0x1C000A610 (TcpTlConnectionDisconnectCalloutRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00C029C (TcpShutdownLoopbackTcb.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011AFE0 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_qbqbqqqpx @ 0x1C0123114 (Template_qbqbqqqpx.c)
 */

__int64 __fastcall TcpAbortLoopbackTcb(KSPIN_LOCK *SpinLock, _QWORD *a2)
{
  KIRQL v4; // bp
  _QWORD *v5; // rax
  ADDRESS_FAMILY v7; // r14
  int v8; // ecx
  ADDRESS_FAMILY v9; // bx
  bool v10; // r12
  __int64 v11; // rdi
  UCHAR v12; // al
  __int64 v13; // rdx
  int v14; // ebx
  UCHAR v15; // al
  __int64 v16; // rdx
  int v17; // ecx
  _QWORD v18[2]; // [rsp+60h] [rbp-48h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  if ( dword_1C01C9064 == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 293) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
  {
    v7 = 23;
    v8 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
    if ( v8 )
      v9 = 23;
    else
      v9 = *(_WORD *)(SpinLock[2] + 24);
    v10 = v8 != 0;
    if ( !v8 )
      v7 = *(_WORD *)(SpinLock[2] + 24);
    v11 = InetFormatSockAddrAtDispatchLevel(
            *(unsigned __int16 *)(SpinLock[2] + 24),
            ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
            1,
            *(_QWORD *)(SpinLock[3] + 16),
            *(_DWORD *)(SpinLock[3] + 8),
            *((_WORD *)SpinLock + 57));
    v18[0] = SpinLock;
    v18[1] = 0LL;
    v12 = SOCKADDR_SIZE(v9);
    LOBYTE(v13) = v10;
    v14 = v12;
    InetFormatLocalSockAddrAtDispatchLevel(
      SpinLock[2],
      v13,
      *(_QWORD *)SpinLock[3],
      *((unsigned __int16 *)SpinLock + 56));
    v15 = SOCKADDR_SIZE(v7);
    Template_qbqbqqqpx(
      v17,
      (unsigned int)&TCP_ABORT_TCB_REQUEST,
      (unsigned int)v18,
      v15,
      v16,
      v14,
      v11,
      0,
      0,
      0,
      (char)SpinLock,
      0);
  }
  if ( (SpinLock[15] & 2) != 0 || SpinLock[60] )
  {
    KeReleaseSpinLock(SpinLock, v4);
    return 3221225860LL;
  }
  else
  {
    v5 = (_QWORD *)FsbAllocateAtDpcLevel(TcbAbortRequestPool);
    SpinLock[60] = (KSPIN_LOCK)v5;
    if ( v5 )
    {
      *v5 = 0LL;
      v5[1] = 0LL;
      v5[2] = 0LL;
      *(_QWORD *)SpinLock[60] = *a2;
      *(_QWORD *)(SpinLock[60] + 8) = a2[1];
      TcpShutdownLoopbackTcb(SpinLock);
      KeReleaseSpinLock(SpinLock, v4);
      return 259LL;
    }
    else
    {
      KeReleaseSpinLock(SpinLock, v4);
      return 3221225495LL;
    }
  }
}
