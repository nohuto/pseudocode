/*
 * XREFs of TcpShutdownTimeWaitTcb @ 0x1C0063758
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C0060AC0 (TcpPeriodicTimeoutHandler.c)
 *     TcpTimeWaitTcbReceive @ 0x1C007754C (TcpTimeWaitTcbReceive.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C000561C (INETADDR_SETSOCKADDR.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C004926C (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     RtlAcquireScalableReadLock @ 0x1C007911C (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0079194 (RtlReleaseScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1C0082E60 (InetGetCompartmentUnderLock.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C00A92F0 (TcpPartitionUpdateNextExpirationTick.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     Template_pqbqbqq @ 0x1C0119228 (Template_pqbqbqq.c)
 *     TcpFindConnectionTuple @ 0x1C011D434 (TcpFindConnectionTuple.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C0129BDC (TcpCleanupTimeWaitTcb.c)
 */

void __fastcall TcpShutdownTimeWaitTcb(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry)
{
  _LIST_ENTRY *Blink; // rdx
  _LIST_ENTRY *Flink; // rax
  __int128 *p_Signature; // r13
  _LIST_ENTRY *v5; // rcx
  __int16 v6; // r15
  __int16 Signature; // r12
  __int64 v8; // rax
  char *v9; // r14
  PKSPIN_LOCK v10; // rdi
  int v11; // edx
  _DWORD *v12; // rcx
  __int16 v13; // r15
  __int16 v14; // r12
  char *v15; // r14
  PKSPIN_LOCK v16; // rdi
  int v17; // edx
  _DWORD *v18; // rcx
  PKSPIN_LOCK v19; // rdi
  unsigned int v20; // r15d
  KSPIN_LOCK v21; // r15
  unsigned __int16 v22; // dx
  int v23; // eax
  unsigned __int16 v24; // cx
  __int64 LockArray_high; // rdx
  _LIST_ENTRY *v26; // rax
  __int16 v27; // di
  __int16 v28; // di
  __int64 CompartmentUnderLock; // rax
  __int64 v30; // r8
  __int64 ConnectionTuple; // r15
  ADDRESS_FAMILY *v32; // r10
  UCHAR v33; // al
  int v34; // ecx
  int v35; // r8d
  __int64 v36; // r9
  __int64 v37; // r10
  __int64 v38; // rax
  __int64 v39; // rdi
  unsigned int NextExpirationTimerWheelTick; // edi
  _BYTE v41[4]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v42; // [rsp+5Ch] [rbp-ACh]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-A8h] BYREF
  _DWORD Argument2[4]; // [rsp+78h] [rbp-90h] BYREF
  _LIST_ENTRY *v45; // [rsp+88h] [rbp-80h]
  ULONG_PTR *v46; // [rsp+90h] [rbp-78h]
  __int16 v47; // [rsp+98h] [rbp-70h]
  __int16 v48; // [rsp+9Ah] [rbp-6Eh]
  int v49; // [rsp+9Ch] [rbp-6Ch]
  int Blink_high; // [rsp+A0h] [rbp-68h]
  int v51; // [rsp+A4h] [rbp-64h]
  char v52[24]; // [rsp+A8h] [rbp-60h] BYREF
  char v53[28]; // [rsp+C0h] [rbp-48h] BYREF
  char v54[28]; // [rsp+DCh] [rbp-2Ch] BYREF
  _QWORD v55[2]; // [rsp+F8h] [rbp-10h] BYREF

  Blink = Entry[3].Linkage.Blink;
  Flink = Entry[2].Linkage.Flink;
  Argument2[1] = 11;
  Argument2[2] = 1;
  p_Signature = (__int128 *)&Entry[3].Signature;
  LOWORD(Argument2[0]) = Flink[1].Blink;
  v5 = Blink[1].Flink;
  v45 = v5->Flink;
  v47 = WORD1(Entry[3].Linkage.Flink);
  v48 = WORD2(Entry[3].Linkage.Flink);
  v46 = &Entry[3].Signature;
  v49 = (int)v5->Blink;
  Blink_high = HIDWORD(Entry[4].Linkage.Blink);
  v51 = (int)Blink->Blink->Blink;
  ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
  v6 = PartitionMask;
  Signature = Entry[1].Signature;
  v8 = (unsigned __int16)(Signature & PartitionMask);
  BYTE5(Entry[2].Signature) = 0;
  v9 = (char *)PartitionTable + 152 * v8;
  v10 = *(PKSPIN_LOCK *)v9;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v9, &LockHandle);
  v11 = 0;
  if ( *((int *)v10 + 2) >= 0 )
  {
    v12 = v10 + 8;
    do
    {
      while ( *v12 )
        ;
      ++v11;
      v12 += 16;
    }
    while ( v11 <= *((_DWORD *)v10 + 2) );
  }
  if ( v6 != PartitionMask )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v27 = PartitionMask;
      v9 = (char *)PartitionTable + 152 * (unsigned __int16)(Signature & PartitionMask);
      RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v9, &LockHandle);
    }
    while ( v27 != PartitionMask );
  }
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v9 + 2) + 40LL), Entry + 1, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v13 = PartitionMask;
  v14 = Entry->Signature;
  v15 = (char *)PartitionTable + 152 * (unsigned __int16)(v14 & PartitionMask);
  v16 = *(PKSPIN_LOCK *)v15;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v15, &LockHandle);
  v17 = 0;
  if ( *((int *)v16 + 2) >= 0 )
  {
    v18 = v16 + 8;
    do
    {
      while ( *v18 )
        ;
      ++v17;
      v18 += 16;
    }
    while ( v17 <= *((_DWORD *)v16 + 2) );
  }
  if ( v13 != PartitionMask )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v28 = PartitionMask;
      v15 = (char *)PartitionTable + 152 * (unsigned __int16)(v14 & PartitionMask);
      RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v15, &LockHandle);
    }
    while ( v28 != PartitionMask );
  }
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v15 + 1) + 40LL), Entry, 0LL);
  v19 = TcpCompartmentSet;
  v20 = (unsigned int)Entry[5].Linkage.Flink->Flink;
  if ( v20 == 1 )
  {
    v21 = TcpCompartmentSet[41];
  }
  else
  {
    RtlAcquireScalableReadLock(TcpCompartmentSet);
    CompartmentUnderLock = InetGetCompartmentUnderLock(v19, v20, 0LL);
    LOBYTE(v30) = v41[1];
    v21 = CompartmentUnderLock;
    RtlReleaseScalableReadLock(v19, v42, v30);
  }
  v22 = __ROR2__(WORD1(Entry[3].Linkage.Flink), 8);
  v23 = *(_DWORD *)(**(_QWORD **)(v21 + 32) + 156LL);
  v24 = __ROR2__(v23, 8);
  if ( v24 && v22 >= v24 && v22 <= (unsigned __int16)(v24 + HIWORD(v23) - 1) )
  {
    INETADDR_SETSOCKADDR(
      (__int16)Entry[2].Linkage.Flink[1].Blink,
      (__int64)v54,
      p_Signature,
      0,
      WORD2(Entry[3].Linkage.Flink));
    INETADDR_SETSOCKADDR(
      (__int16)Entry[2].Linkage.Flink[1].Blink,
      (__int64)v53,
      (__int128 *)Entry[3].Linkage.Blink[1].Flink->Flink,
      0,
      WORD1(Entry[3].Linkage.Flink));
    ConnectionTuple = TcpFindConnectionTuple(v15, v52, Entry->Signature);
    if ( dword_1C01DE0A4 == 1 && (!TcpipTraceFiltersExist || BYTE4(Entry[2].Signature)) && (dword_1C01E4FD8 & 0x20) != 0 )
    {
      v55[0] = Entry;
      v55[1] = 0LL;
      SOCKADDR_SIZE(*(_WORD *)(ConnectionTuple + 52));
      v33 = SOCKADDR_SIZE(*v32);
      Template_pqbqbqq(
        v34,
        (unsigned int)&TCP_REMOVE_CONNECTION_TUPLE,
        (unsigned int)v55,
        (_DWORD)Entry,
        v33,
        v37,
        v35,
        v36,
        0,
        0);
    }
    RtlRemoveEntryHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v15 + 1) + 160LL),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)ConnectionTuple,
      0LL);
    v38 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v38 >= *(_DWORD *)TcpConnectionTuplePool )
      v38 = (unsigned int)(*(_DWORD *)TcpConnectionTuplePool - 1);
    v39 = *(_QWORD *)(*((_QWORD *)TcpConnectionTuplePool + 4) + 8 * v38);
    if ( !*(_BYTE *)(v39 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)TcpConnectionTuplePool,
        *(_QWORD *)(*((_QWORD *)TcpConnectionTuplePool + 4) + 8 * v38));
    ++*(_DWORD *)(v39 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v39) < *(_WORD *)(v39 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v39, (PSLIST_ENTRY)ConnectionTuple);
    }
    else
    {
      ++*(_DWORD *)(v39 + 32);
      (*(void (__fastcall **)(__int64, __int64))(v39 + 56))(ConnectionTuple, v39);
    }
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v26 = Entry[2].Linkage.Flink;
  v41[0] = 0;
  --HIDWORD(v26[8].Flink[8 * LockArray_high + 3].Flink);
  RtlCleanupTimerWheelEntry(*((_QWORD *)v15 + 3) + 1592LL, &Entry[5].Linkage.Blink, v41);
  if ( v41[0] )
  {
    NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v15 + 3) + 1592LL);
    if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v15 + 3) + 1592LL) )
      RtlSuspendTimerWheel(*((_QWORD *)v15 + 3) + 1592LL);
    TcpPartitionUpdateNextExpirationTick(v15, NextExpirationTimerWheelTick);
  }
  if ( !LODWORD(Entry[2].Signature) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)&Entry[2].Signature, 0xFFFFFFFF) == 1 )
    TcpCleanupTimeWaitTcb(Entry);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
