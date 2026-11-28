/*
 * XREFs of TcpAbortTcb @ 0x1C000A65C
 * Callers:
 *     TcpTlConnectionDisconnectCalloutRoutine @ 0x1C000A610 (TcpTlConnectionDisconnectCalloutRoutine.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C000AC98 (TcpDereferenceTcb.c)
 *     TcpShutdownTcb @ 0x1C000AED0 (TcpShutdownTcb.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011AFE0 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpCloseTcb @ 0x1C011D914 (TcpCloseTcb.c)
 *     Template_qbqbqqqpx @ 0x1C0123114 (Template_qbqbqqqpx.c)
 *     DoStateBasedProcessing @ 0x1C0124E64 (DoStateBasedProcessing.c)
 *     TcpOffloadAbortRequest @ 0x1C012F474 (TcpOffloadAbortRequest.c)
 */

__int64 __fastcall TcpAbortTcb(unsigned __int16 *SpinLock, _QWORD *a2)
{
  KIRQL v4; // bp
  ADDRESS_FAMILY v5; // r14
  int v6; // ecx
  ADDRESS_FAMILY v7; // bx
  bool v8; // r12
  __int64 v9; // rdi
  UCHAR v10; // al
  __int64 v11; // rdx
  int v12; // ebx
  UCHAR v13; // al
  __int64 v14; // rdx
  int v15; // ecx
  _QWORD *v16; // rax
  __int64 v17; // rdx
  KSPIN_LOCK v19; // rcx
  int v20; // eax
  int v21; // ecx
  _QWORD v22[2]; // [rsp+60h] [rbp-48h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( dword_1C01C9064 == 1
    && (!TcpipTraceFiltersExist || (SpinLock[293] & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
  {
    v5 = 23;
    v6 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
    if ( v6 )
      v7 = 23;
    else
      v7 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
    v8 = v6 != 0;
    if ( !v6 )
      v5 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
    v9 = InetFormatSockAddrAtDispatchLevel(
           *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
           ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
           1,
           *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
           *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
           SpinLock[57]);
    v22[0] = SpinLock;
    v22[1] = 0LL;
    v10 = SOCKADDR_SIZE(v7);
    LOBYTE(v11) = v8;
    v12 = v10;
    InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v11, **((_QWORD **)SpinLock + 3), SpinLock[56]);
    v13 = SOCKADDR_SIZE(v5);
    Template_qbqbqqqpx(
      v15,
      (unsigned int)&TCP_ABORT_TCB_REQUEST,
      (unsigned int)v22,
      v13,
      v14,
      v12,
      v9,
      0,
      0,
      0,
      (char)SpinLock,
      0);
  }
  if ( (SpinLock[60] & 2) != 0 || *((_QWORD *)SpinLock + 60) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
    return 3221225860LL;
  }
  else
  {
    v16 = (_QWORD *)FsbAllocateAtDpcLevel(TcbAbortRequestPool);
    *((_QWORD *)SpinLock + 60) = v16;
    if ( v16 )
    {
      *v16 = 0LL;
      v16[1] = 0LL;
      v16[2] = 0LL;
      **((_QWORD **)SpinLock + 60) = *a2;
      *(_QWORD *)(*((_QWORD *)SpinLock + 60) + 8LL) = a2[1];
      v19 = *((_QWORD *)SpinLock + 84);
      if ( !v19 || (v20 = *(_DWORD *)(v19 + 80), (v20 & 2) != 0) )
      {
        v21 = 0;
      }
      else
      {
        LOBYTE(v17) = v4;
        *(_DWORD *)(v19 + 80) = v20 | 0x100;
        v21 = DoStateBasedProcessing(v19, v17);
      }
      if ( v21 )
      {
        if ( v21 == 1 )
          TcpOffloadAbortRequest((PKSPIN_LOCK)SpinLock);
      }
      else
      {
        _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
        if ( (unsigned __int8)TcpShutdownTcb((PKSPIN_LOCK)SpinLock) )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
          TcpCloseTcb((PKSPIN_LOCK)SpinLock);
        }
        else
        {
          KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
        }
        TcpDereferenceTcb(SpinLock);
      }
      return 259LL;
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
      return 3221225495LL;
    }
  }
}
