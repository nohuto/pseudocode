/*
 * XREFs of TcpAbortLoopbackTcb @ 0x1C00BC3D8
 * Callers:
 *     TcpTlConnectionDisconnectCalloutRoutine @ 0x1C0001740 (TcpTlConnectionDisconnectCalloutRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00BC4EC (TcpShutdownLoopbackTcb.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C01195C4 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_qbqbqqqp @ 0x1C01224C8 (Template_qbqbqqqp.c)
 */

__int64 __fastcall TcpAbortLoopbackTcb(KSPIN_LOCK *SpinLock, _QWORD *a2)
{
  KIRQL v4; // bp
  _QWORD *v5; // rax
  int v7; // ecx
  ADDRESS_FAMILY v8; // r14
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
  if ( dword_1C01DE0A4 == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
  {
    v7 = *((_DWORD *)SpinLock + 29) & 0x10;
    v8 = 23;
    if ( v7 )
      v9 = 23;
    else
      v9 = *(_WORD *)(SpinLock[2] + 24);
    v10 = v7 != 0;
    if ( !v7 )
      v8 = *(_WORD *)(SpinLock[2] + 24);
    v11 = InetFormatSockAddrAtDispatchLevel(
            *(unsigned __int16 *)(SpinLock[2] + 24),
            (*((_DWORD *)SpinLock + 29) & 0x10) != 0,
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
    v15 = SOCKADDR_SIZE(v8);
    Template_qbqbqqqp(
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
      (char)SpinLock);
  }
  if ( (SpinLock[15] & 2) != 0 || SpinLock[64] )
  {
    KeReleaseSpinLock(SpinLock, v4);
    return 3221225860LL;
  }
  else
  {
    v5 = (_QWORD *)FsbAllocateAtDpcLevel(TcbAbortRequestPool);
    SpinLock[64] = (KSPIN_LOCK)v5;
    if ( v5 )
    {
      *v5 = 0LL;
      v5[1] = 0LL;
      v5[2] = 0LL;
      *(_QWORD *)SpinLock[64] = *a2;
      *(_QWORD *)(SpinLock[64] + 8) = a2[1];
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
