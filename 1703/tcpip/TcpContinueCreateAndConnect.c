/*
 * XREFs of TcpContinueCreateAndConnect @ 0x1C0042AFC
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C0042F10 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C011C7A0 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     TcpNlClientJoinPathComplete @ 0x1C0131BD0 (TcpNlClientJoinPathComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     _InetDereferenceAf @ 0x1C003C854 (_InetDereferenceAf.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003CB90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C00413F8 (TcpContinueCreateAndConnectEx.c)
 *     TcpUpdateTcbEstats @ 0x1C004237C (TcpUpdateTcbEstats.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C0042D48 (TcpResolveConnectRequestToPorts.c)
 *     CarAcquireCacheAwareReference @ 0x1C0076B64 (CarAcquireCacheAwareReference.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C0079500 (_InetFindAndReferenceCompartmentAf.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C011F000 (TcpResolveModifiedConnectRequestToPorts.c)
 *     Template_qbqbqqqp @ 0x1C01224C8 (Template_qbqbqqqp.c)
 */

__int64 __fastcall TcpContinueCreateAndConnect(__int64 SpinLock, int a2)
{
  int v2; // edi
  int v5; // esi
  KSPIN_LOCK v6; // rcx
  KSPIN_LOCK v7; // rdx
  unsigned __int16 v8; // cx
  __int64 result; // rax
  KSPIN_LOCK v10; // rax
  unsigned int *v11; // rcx
  __int64 v12; // rax
  unsigned int v13; // r14d
  KSPIN_LOCK v14; // rax
  __int64 v15; // rcx
  KSPIN_LOCK v16; // rcx
  __int64 v17; // rax
  PKSPIN_LOCK v18; // rcx
  ADDRESS_FAMILY *v19; // r10
  UCHAR v20; // al
  int v21; // edx
  int v22; // ecx
  __int64 v23; // r8
  __int64 v24; // r10
  _QWORD v25[3]; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v26[14]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v27[2]; // [rsp+F0h] [rbp-10h] BYREF

  v2 = 0;
  if ( !*(_DWORD *)(SpinLock + 104) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(SpinLock + 104), 0xFFFFFFFF) == 1 )
  {
    if ( (*(_DWORD *)(SpinLock + 116) & 1) != 0 && KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, SpinLock + 512);
    }
    else
    {
      v18 = (PKSPIN_LOCK)(SpinLock + 512);
      *v18 = 0LL;
      TcpCleanupTcbWorkQueueRoutine(v18);
    }
  }
  v5 = -1073741536;
  *(_WORD *)(SpinLock + 122) &= ~1u;
  if ( !*(_BYTE *)(SpinLock + 501) )
    v5 = a2;
  if ( v5 < 0 )
    return TcpContinueCreateAndConnectEx((unsigned __int16 *)SpinLock, v5, v2);
  if ( InetWorkstationSku )
  {
    memset(v26, 0, 0x68uLL);
    v26[0] = *(_QWORD *)(SpinLock + 24);
    v10 = *(_QWORD *)(SpinLock + 16);
    v26[9] = 0x100000001LL;
    LODWORD(v26[2]) = 32;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v10 + 48) + 96LL))(v26);
    if ( SLODWORD(v26[10]) >= 0 )
    {
      *(_WORD *)(SpinLock + 610) |= 8u;
      *(_WORD *)(SpinLock + 584) |= 0x40u;
      if ( (int)TcpUpdateTcbEstats(SpinLock) >= 0 )
        _InterlockedIncrement(*(volatile signed __int32 **)(*(_QWORD *)(SpinLock + 688) + 48LL));
    }
  }
  v6 = *(_QWORD *)(SpinLock + 504);
  v7 = *(_QWORD *)(SpinLock + 16);
  *(_WORD *)(SpinLock + 618) = *(_WORD *)(v6 + 194);
  *(_DWORD *)(SpinLock + 116) ^= (*(_DWORD *)(SpinLock + 116) ^ (32 * *(unsigned __int8 *)(v6 + 240))) & 0x20;
  if ( *(_QWORD *)(v6 + 200) == v7 )
  {
    *(_DWORD *)(SpinLock + 116) &= ~0x10u;
  }
  else
  {
    v11 = *(unsigned int **)(SpinLock + 744);
    v25[2] = 0LL;
    v25[0] = *(_QWORD *)(v7 + 40);
    v12 = *(_QWORD *)(v7 + 48);
    v13 = *v11;
    v25[1] = v11;
    (*(void (__fastcall **)(_QWORD *))(v12 + 256))(v25);
    InetDereferenceAf(*(_QWORD *)(SpinLock + 16));
    v14 = *(_QWORD *)(SpinLock + 504);
    v15 = *(_QWORD *)(v14 + 200);
    if ( *(_QWORD *)(v14 + 216) == v15 )
      CarAcquireCacheAwareReference(*(_QWORD *)(v15 + 16), 1LL);
    v16 = *(_QWORD *)(*(_QWORD *)(SpinLock + 504) + 200LL);
    *(_DWORD *)(SpinLock + 116) |= 0x10u;
    *(_QWORD *)(SpinLock + 16) = v16;
    v17 = InetFindAndReferenceCompartmentAf(v16, v13);
    *(_QWORD *)(SpinLock + 744) = v17;
    if ( !v17 )
    {
      if ( dword_1C01DE0A4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(SpinLock + 610) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
      {
        v27[0] = SpinLock;
        v27[1] = 0LL;
        SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(SpinLock + 504) + 156LL));
        v20 = SOCKADDR_SIZE(*v19);
        Template_qbqbqqqp(
          v22,
          (unsigned int)&TCP_CONNECT_TCB_FAILED_COMPARTMENT,
          (unsigned int)v27,
          v20,
          v24,
          v21,
          v23,
          0,
          0,
          v13,
          SpinLock);
      }
      v5 = -1073741564;
    }
  }
  if ( v5 < 0 )
    return TcpContinueCreateAndConnectEx((unsigned __int16 *)SpinLock, v5, v2);
  v8 = 556;
  if ( *(_WORD *)(*(_QWORD *)(SpinLock + 16) + 24LL) == 23 )
    v8 = 1240;
  *(_DWORD *)(SpinLock + 164) = v8 - 20;
  result = *(_BYTE *)(*(_QWORD *)(SpinLock + 504) + 192LL)
         ? TcpResolveModifiedConnectRequestToPorts(SpinLock)
         : TcpResolveConnectRequestToPorts(SpinLock);
  v2 = result;
  if ( (_DWORD)result != 259 )
    return TcpContinueCreateAndConnectEx((unsigned __int16 *)SpinLock, v5, v2);
  return result;
}
