/*
 * XREFs of TcpAbortLoopbackTcb @ 0x1C00A94E0
 * Callers:
 *     TcpTlConnectionDisconnectCalloutRoutine @ 0x1C0031750 (TcpTlConnectionDisconnectCalloutRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00A95F4 (TcpShutdownLoopbackTcb.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011FE38 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbqbqqqp @ 0x1C0122E10 (McTemplateK0qbqbqqqp.c)
 */

__int64 __fastcall TcpAbortLoopbackTcb(KSPIN_LOCK *SpinLock, _QWORD *a2)
{
  KIRQL v4; // r14
  _QWORD *v5; // rax
  ADDRESS_FAMILY v7; // r15
  int v8; // ebp
  ADDRESS_FAMILY v9; // bx
  __int64 v10; // rdi
  UCHAR v11; // al
  __int64 v12; // rdx
  int v13; // ebx
  UCHAR v14; // al
  __int64 v15; // rdx
  _QWORD v16[2]; // [rsp+60h] [rbp-48h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
  {
    v7 = 23;
    v8 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
    if ( v8 )
      v9 = 23;
    else
      v9 = *(_WORD *)(SpinLock[2] + 24);
    if ( !v8 )
      v7 = *(_WORD *)(SpinLock[2] + 24);
    v10 = InetFormatSockAddrAtDispatchLevel(
            *(unsigned __int16 *)(SpinLock[2] + 24),
            ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
            1,
            *(_QWORD *)(SpinLock[3] + 16),
            *(_DWORD *)(SpinLock[3] + 8),
            *((_WORD *)SpinLock + 57));
    v16[0] = SpinLock;
    v16[1] = 0LL;
    v11 = SOCKADDR_SIZE(v9);
    LOBYTE(v12) = v8;
    v13 = v11;
    InetFormatLocalSockAddrAtDispatchLevel(
      SpinLock[2],
      v12,
      *(_QWORD *)SpinLock[3],
      *((unsigned __int16 *)SpinLock + 56));
    v14 = SOCKADDR_SIZE(v7);
    McTemplateK0qbqbqqqp(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_ABORT_TCB_REQUEST,
      (unsigned int)v16,
      v14,
      v15,
      v13,
      v10,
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
