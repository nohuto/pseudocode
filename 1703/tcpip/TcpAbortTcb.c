/*
 * XREFs of TcpAbortTcb @ 0x1C0001BC0
 * Callers:
 *     TcpTlConnectionDisconnectCalloutRoutine @ 0x1C0001740 (TcpTlConnectionDisconnectCalloutRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     TcpDereferenceTcb @ 0x1C0001D20 (TcpDereferenceTcb.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003CB90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpShutdownTcb @ 0x1C0067250 (TcpShutdownTcb.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C01195C4 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_qbqbqqqp @ 0x1C01224C8 (Template_qbqbqqqp.c)
 *     DoStateBasedProcessing @ 0x1C0124344 (DoStateBasedProcessing.c)
 *     TcpOffloadAbortRequest @ 0x1C012D7E0 (TcpOffloadAbortRequest.c)
 */

__int64 __fastcall TcpAbortTcb(unsigned __int16 *SpinLock, _QWORD *a2)
{
  KIRQL v4; // bp
  PKSPIN_LOCK v5; // rbx
  _QWORD *v6; // rax
  __int64 v7; // rdx
  KSPIN_LOCK v8; // rcx
  int v9; // eax
  int v10; // ecx
  int v12; // ecx
  ADDRESS_FAMILY v13; // r14
  ADDRESS_FAMILY v14; // bx
  bool v15; // r12
  __int64 v16; // rdi
  UCHAR v17; // al
  __int64 v18; // rdx
  int v19; // ebx
  UCHAR v20; // al
  __int64 v21; // rdx
  int v22; // ecx
  _QWORD v23[2]; // [rsp+68h] [rbp-40h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( dword_1C01DE0A4 == 1
    && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
  {
    v12 = *((_DWORD *)SpinLock + 29) & 0x10;
    v13 = 23;
    if ( v12 )
      v14 = 23;
    else
      v14 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
    v15 = v12 != 0;
    if ( !v12 )
      v13 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
    v16 = InetFormatSockAddrAtDispatchLevel(
            *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
            (*((_DWORD *)SpinLock + 29) & 0x10) != 0,
            1,
            *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
            *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
            SpinLock[57]);
    v23[0] = SpinLock;
    v23[1] = 0LL;
    v17 = SOCKADDR_SIZE(v14);
    LOBYTE(v18) = v15;
    v19 = v17;
    InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v18, **((_QWORD **)SpinLock + 3), SpinLock[56]);
    v20 = SOCKADDR_SIZE(v13);
    Template_qbqbqqqp(
      v22,
      (unsigned int)&TCP_ABORT_TCB_REQUEST,
      (unsigned int)v23,
      v20,
      v21,
      v19,
      v16,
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
          TcpDereferenceTcb(SpinLock);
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
