/*
 * XREFs of TcpAbortTcb @ 0x1C005A5EC
 * Callers:
 *     TcpTlConnectionDisconnectCalloutRoutine @ 0x1C005A5A0 (TcpTlConnectionDisconnectCalloutRoutine.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C00592E4 (TcpDereferenceTcb.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0059AD0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpShutdownTcb @ 0x1C005A740 (TcpShutdownTcb.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0116348 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0116394 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_qbqbqqqp @ 0x1C011CC70 (Template_qbqbqqqp.c)
 *     DoStateBasedProcessing @ 0x1C011EA18 (DoStateBasedProcessing.c)
 *     TcpOffloadAbortRequest @ 0x1C0128D88 (TcpOffloadAbortRequest.c)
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
  __int64 v11; // rdx
  ADDRESS_FAMILY v13; // r14
  int v14; // ecx
  ADDRESS_FAMILY v15; // bx
  bool v16; // r12
  __int64 v17; // rdi
  UCHAR v18; // al
  __int64 v19; // rdx
  int v20; // ebx
  UCHAR v21; // al
  __int64 v22; // rdx
  int v23; // ecx
  _QWORD v24[2]; // [rsp+68h] [rbp-40h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( dword_1C01B8064 == 1
    && (!TcpipTraceFiltersExist || (SpinLock[289] & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
  {
    v13 = 23;
    v14 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
    if ( v14 )
      v15 = 23;
    else
      v15 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
    v16 = v14 != 0;
    if ( !v14 )
      v13 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
    v17 = InetFormatSockAddrAtDispatchLevel(
            *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
            ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
            1,
            *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
            *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
            SpinLock[57]);
    v24[0] = SpinLock;
    v24[1] = 0LL;
    v18 = SOCKADDR_SIZE(v15);
    LOBYTE(v19) = v16;
    v20 = v18;
    InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v19, **((_QWORD **)SpinLock + 3), SpinLock[56]);
    v21 = SOCKADDR_SIZE(v13);
    Template_qbqbqqqp(
      v23,
      (unsigned int)&TCP_ABORT_TCB_REQUEST,
      (unsigned int)v24,
      v21,
      v22,
      v20,
      v17,
      0,
      0,
      0,
      (char)SpinLock);
  }
  if ( (SpinLock[60] & 2) != 0 || (v5 = (PKSPIN_LOCK)(SpinLock + 240), *((_QWORD *)SpinLock + 60)) )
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
      v8 = *((_QWORD *)SpinLock + 84);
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
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
        {
          if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 && KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, SpinLock + 240);
          }
          else
          {
            *v5 = 0LL;
            TcpCleanupTcbWorkQueueRoutine((_QWORD *)SpinLock + 60, v11);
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
