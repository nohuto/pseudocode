/*
 * XREFs of TcpContinueCreateAndConnect @ 0x1C006F9CC
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C006F0B0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C011E1B0 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     TcpNlClientJoinPathComplete @ 0x1C0133520 (TcpNlClientJoinPathComplete.c)
 * Callees:
 *     TcpResolveConnectRequestToPorts @ 0x1C001B1E8 (TcpResolveConnectRequestToPorts.c)
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     TcpUpdateTcbEstats @ 0x1C005A200 (TcpUpdateTcbEstats.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     _InetDereferenceAf @ 0x1C0065AD4 (_InetDereferenceAf.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0066440 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C006FC18 (TcpContinueCreateAndConnectEx.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C0093064 (_InetFindAndReferenceCompartmentAf.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C01209C8 (TcpResolveModifiedConnectRequestToPorts.c)
 *     Template_qbqbqqqpx @ 0x1C0123114 (Template_qbqbqqqpx.c)
 */

__int64 __fastcall TcpContinueCreateAndConnect(__int64 SpinLock, int a2)
{
  KSPIN_LOCK v4; // rcx
  KSPIN_LOCK v5; // rdx
  __int16 v6; // cx
  int v7; // eax
  __int64 result; // rax
  KSPIN_LOCK v9; // rax
  unsigned int *v10; // rcx
  __int64 v11; // rax
  unsigned int v12; // r14d
  KSPIN_LOCK v13; // rax
  __int64 v14; // rcx
  KSPIN_LOCK v15; // rcx
  __int64 v16; // rax
  PKSPIN_LOCK v17; // rcx
  ADDRESS_FAMILY *v18; // r10
  UCHAR v19; // al
  int v20; // edx
  int v21; // ecx
  __int64 v22; // r8
  __int64 v23; // r10
  _QWORD v24[3]; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v25[14]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v26[2]; // [rsp+F0h] [rbp-10h] BYREF

  if ( !*(_DWORD *)(SpinLock + 104) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(SpinLock + 104), 0xFFFFFFFF) == 1 )
  {
    if ( (*(_DWORD *)(SpinLock + 116) & 1) != 0 && KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, SpinLock + 488);
    }
    else
    {
      v17 = (PKSPIN_LOCK)(SpinLock + 488);
      *v17 = 0LL;
      TcpCleanupTcbWorkQueueRoutine(v17);
    }
  }
  *(_WORD *)(SpinLock + 122) &= ~1u;
  if ( *(_BYTE *)(SpinLock + 469) )
    a2 = -1073741536;
  if ( a2 < 0 )
    return TcpContinueCreateAndConnectEx((PKSPIN_LOCK)SpinLock);
  if ( InetWorkstationSku )
  {
    memset(v25, 0, 0x68uLL);
    v25[0] = *(_QWORD *)(SpinLock + 24);
    v9 = *(_QWORD *)(SpinLock + 16);
    v25[9] = 0x100000001LL;
    LODWORD(v25[2]) = 32;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v9 + 48) + 96LL))(v25);
    if ( SLODWORD(v25[10]) >= 0 )
    {
      *(_WORD *)(SpinLock + 586) |= 0x40u;
      *(_WORD *)(SpinLock + 560) |= 0x40u;
      if ( (int)TcpUpdateTcbEstats(SpinLock) >= 0 )
        _InterlockedIncrement(*(volatile signed __int32 **)(*(_QWORD *)(SpinLock + 664) + 48LL));
    }
  }
  v4 = *(_QWORD *)(SpinLock + 472);
  v5 = *(_QWORD *)(SpinLock + 16);
  *(_WORD *)(SpinLock + 594) = *(_WORD *)(v4 + 194);
  *(_DWORD *)(SpinLock + 116) ^= (*(_DWORD *)(SpinLock + 116) ^ (32 * *(unsigned __int8 *)(v4 + 240))) & 0x20;
  if ( *(_QWORD *)(v4 + 200) == v5 )
  {
    *(_DWORD *)(SpinLock + 116) &= ~0x10u;
  }
  else
  {
    v10 = *(unsigned int **)(SpinLock + 720);
    v24[2] = 0LL;
    v24[0] = *(_QWORD *)(v5 + 40);
    v11 = *(_QWORD *)(v5 + 48);
    v12 = *v10;
    v24[1] = v10;
    (*(void (__fastcall **)(_QWORD *))(v11 + 256))(v24);
    InetDereferenceAf(*(_QWORD *)(SpinLock + 16));
    v13 = *(_QWORD *)(SpinLock + 472);
    v14 = *(_QWORD *)(v13 + 200);
    if ( *(_QWORD *)(v13 + 216) == v14 )
      CarAcquireCacheAwareReference(*(_QWORD *)(v14 + 16), 1);
    v15 = *(_QWORD *)(*(_QWORD *)(SpinLock + 472) + 200LL);
    *(_DWORD *)(SpinLock + 116) |= 0x10u;
    *(_QWORD *)(SpinLock + 16) = v15;
    v16 = InetFindAndReferenceCompartmentAf(v15, v12);
    *(_QWORD *)(SpinLock + 720) = v16;
    if ( !v16 )
    {
      if ( dword_1C01C9064 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(SpinLock + 586) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
      {
        v26[0] = SpinLock;
        v26[1] = 0LL;
        SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(SpinLock + 472) + 156LL));
        v19 = SOCKADDR_SIZE(*v18);
        Template_qbqbqqqpx(
          v21,
          (unsigned int)&TCP_CONNECT_TCB_FAILED_COMPARTMENT,
          (unsigned int)v26,
          v19,
          v23,
          v20,
          v22,
          0,
          0,
          v12,
          SpinLock,
          0);
      }
      a2 = -1073741564;
    }
  }
  if ( a2 < 0 )
    return TcpContinueCreateAndConnectEx((PKSPIN_LOCK)SpinLock);
  v6 = 556;
  if ( *(_WORD *)(*(_QWORD *)(SpinLock + 16) + 24LL) == 23 )
    v6 = 1240;
  v7 = (unsigned __int16)(v6 - 20);
  *(_WORD *)(SpinLock + 162) = v7;
  *(_DWORD *)(SpinLock + 164) = v7;
  result = *(_BYTE *)(*(_QWORD *)(SpinLock + 472) + 192LL)
         ? TcpResolveModifiedConnectRequestToPorts(SpinLock)
         : TcpResolveConnectRequestToPorts(SpinLock);
  if ( (_DWORD)result != 259 )
    return TcpContinueCreateAndConnectEx((PKSPIN_LOCK)SpinLock);
  return result;
}
