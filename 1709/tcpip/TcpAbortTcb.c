/*
 * XREFs of TcpAbortTcb @ 0x1C0031CBC
 * Callers:
 *     TcpTlConnectionDisconnectCalloutRoutine @ 0x1C0031750 (TcpTlConnectionDisconnectCalloutRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     TcpDereferenceTcb @ 0x1C002F030 (TcpDereferenceTcb.c)
 *     TcpShutdownTcb @ 0x1C0033584 (TcpShutdownTcb.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0083A80 (TcpCleanupTcbWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011FE38 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbqbqqqp @ 0x1C0122E10 (McTemplateK0qbqbqqqp.c)
 *     DoStateBasedProcessing @ 0x1C012B034 (DoStateBasedProcessing.c)
 *     TcpOffloadAbortRequest @ 0x1C0133EE4 (TcpOffloadAbortRequest.c)
 */

__int64 __fastcall TcpAbortTcb(unsigned __int16 *SpinLock, _QWORD *a2)
{
  KIRQL v4; // r14
  PKSPIN_LOCK v5; // rbx
  _QWORD *v6; // rax
  __int64 v7; // rdx
  KSPIN_LOCK v8; // rcx
  int v9; // eax
  int v10; // ecx
  ADDRESS_FAMILY v12; // r15
  int v13; // ebp
  ADDRESS_FAMILY v14; // bx
  __int64 v15; // rdi
  UCHAR v16; // al
  __int64 v17; // rdx
  int v18; // ebx
  UCHAR v19; // al
  __int64 v20; // rdx
  _QWORD v21[2]; // [rsp+68h] [rbp-40h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
  {
    v12 = 23;
    v13 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
    if ( v13 )
      v14 = 23;
    else
      v14 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
    if ( !v13 )
      v12 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
    v15 = InetFormatSockAddrAtDispatchLevel(
            *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
            ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
            1,
            *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
            *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
            SpinLock[57]);
    v21[0] = SpinLock;
    v21[1] = 0LL;
    v16 = SOCKADDR_SIZE(v14);
    LOBYTE(v17) = v13;
    v18 = v16;
    InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v17, **((_QWORD **)SpinLock + 3), SpinLock[56]);
    v19 = SOCKADDR_SIZE(v12);
    McTemplateK0qbqbqqqp(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_ABORT_TCB_REQUEST,
      (unsigned int)v21,
      v19,
      v20,
      v18,
      v15,
      0,
      0,
      0,
      (char)SpinLock);
  }
  if ( (SpinLock[60] & 2) != 0 || (v5 = (PKSPIN_LOCK)(SpinLock + 256), *((_QWORD *)SpinLock + 64)) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
    return 3221225860LL;
  }
  else
  {
    v6 = (_QWORD *)FsbAllocateAtDpcLevel(TcbAbortRequestPool);
    *v5 = (KSPIN_LOCK)v6;
    if ( v6 )
    {
      *v6 = 0LL;
      v6[1] = 0LL;
      v6[2] = 0LL;
      *(_QWORD *)*v5 = *a2;
      *(_QWORD *)(*v5 + 8) = a2[1];
      v8 = *((_QWORD *)SpinLock + 87);
      if ( v8 && (v9 = *(_DWORD *)(v8 + 80), (v9 & 2) == 0) )
      {
        LOBYTE(v7) = v4;
        *(_DWORD *)(v8 + 80) = v9 | 0x100;
        v10 = DoStateBasedProcessing(v8, v7);
      }
      else
      {
        v10 = 0;
      }
      if ( v10 )
      {
        if ( v10 == 1 )
          TcpOffloadAbortRequest((PKSPIN_LOCK)SpinLock);
      }
      else
      {
        _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
        if ( (unsigned __int8)TcpShutdownTcb((PKSPIN_LOCK)SpinLock) )
          TcpDereferenceTcb((__int64)SpinLock);
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
        if ( !*((_DWORD *)SpinLock + 26) )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
        {
          if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 && KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, SpinLock + 256);
          }
          else
          {
            *v5 = 0LL;
            TcpCleanupTcbWorkQueueRoutine(SpinLock + 256);
          }
        }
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
