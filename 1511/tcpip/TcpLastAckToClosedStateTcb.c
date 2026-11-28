/*
 * XREFs of TcpLastAckToClosedStateTcb @ 0x1C0059590
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 *     TcpActivateDelegatedTcb @ 0x1C01180FC (TcpActivateDelegatedTcb.c)
 *     TcpFinAcknowledged @ 0x1C012B870 (TcpFinAcknowledged.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0002D10 (PplpLazyInitializeLookasideList.c)
 *     AleNotifyEndpointDeactivate @ 0x1C005B1EC (AleNotifyEndpointDeactivate.c)
 *     INETADDR_SETSOCKADDR @ 0x1C005D9F8 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0089104 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     Template_pqbqbqq @ 0x1C0116048 (Template_pqbqbqq.c)
 *     TcpFindConnectionTuple @ 0x1C011973C (TcpFindConnectionTuple.c)
 *     Template_qqqp @ 0x1C011CD40 (Template_qqqp.c)
 *     TcpPartitionDelay @ 0x1C012C6D0 (TcpPartitionDelay.c)
 */

__int64 __fastcall TcpLastAckToClosedStateTcb(__int64 a1)
{
  __int64 *v2; // rcx
  __int16 v3; // r10
  int v4; // eax
  __int64 v5; // r8
  __int64 v6; // r11
  __int16 v7; // r9
  __int64 *v8; // rdx
  __int64 v9; // rax
  int v10; // edx
  __int64 v11; // r15
  __int16 v12; // r14
  PRTL_DYNAMIC_HASH_TABLE *v13; // rsi
  PKSPIN_LOCK v14; // rbx
  int v15; // edx
  _DWORD *v16; // rcx
  __int64 v17; // r15
  __int16 v18; // r14
  PKSPIN_LOCK *v19; // rsi
  PKSPIN_LOCK v20; // rbx
  int v21; // edx
  _DWORD *v22; // rcx
  int v23; // eax
  __int64 v24; // rbx
  signed __int32 v25; // edx
  unsigned __int16 v26; // dx
  int OwnerThread_high; // eax
  unsigned __int16 v28; // cx
  __int64 result; // rax
  unsigned __int64 v30; // rdx
  int v31; // r9d
  __int16 v32; // bx
  __int16 v33; // bx
  unsigned int v34; // ecx
  __int64 ConnectionTuple; // r14
  KIRQL v36; // bl
  ADDRESS_FAMILY *v37; // r10
  UCHAR v38; // al
  int v39; // ecx
  int v40; // r8d
  __int64 v41; // r9
  __int64 v42; // r10
  __int64 v43; // rax
  __int64 v44; // rbx
  int v45; // [rsp+30h] [rbp-D8h]
  volatile signed __int32 *v46; // [rsp+58h] [rbp-B0h]
  _DWORD Argument2[4]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v48; // [rsp+70h] [rbp-98h]
  __int64 v49; // [rsp+78h] [rbp-90h]
  __int16 v50; // [rsp+80h] [rbp-88h]
  __int16 v51; // [rsp+82h] [rbp-86h]
  int v52; // [rsp+84h] [rbp-84h]
  int v53; // [rsp+88h] [rbp-80h]
  int v54; // [rsp+8Ch] [rbp-7Ch]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE v56; // [rsp+A8h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v57; // [rsp+C0h] [rbp-48h] BYREF
  _BYTE v58[24]; // [rsp+D8h] [rbp-30h] BYREF
  char v59; // [rsp+F0h] [rbp-18h] BYREF
  char v60; // [rsp+10Ch] [rbp+4h] BYREF
  _QWORD v61[2]; // [rsp+128h] [rbp+20h] BYREF
  _QWORD v62[2]; // [rsp+138h] [rbp+30h] BYREF

  Argument2[1] = 10;
  v2 = *(__int64 **)(a1 + 24);
  Argument2[2] = 1;
  v3 = *(_WORD *)(a1 + 114);
  v4 = *((_DWORD *)v2 + 2);
  v5 = v2[2];
  v6 = *v2;
  v7 = *(_WORD *)(a1 + 112);
  LOWORD(Argument2[0]) = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
  v8 = *(__int64 **)(v6 + 16);
  v48 = *v8;
  v49 = v5;
  v50 = v7;
  v51 = v3;
  LODWORD(v2) = *((_DWORD *)v8 + 2);
  v53 = v4;
  v9 = *(_QWORD *)(v6 + 8);
  v52 = (int)v2;
  v54 = *(_DWORD *)(v9 + 8);
  ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
  if ( dword_1C01B8064 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
  {
    v31 = *(_DWORD *)(a1 + 108);
    v62[1] = 0LL;
    v45 = *(_DWORD *)(a1 + 128);
    v62[0] = a1;
    Template_qqqp(4096, v10, (unsigned int)v62, v31, 0, v45, a1);
  }
  v11 = *(_QWORD *)(a1 + 80);
  v12 = PartitionMask;
  *(_DWORD *)(a1 + 116) &= ~4u;
  *(_DWORD *)(a1 + 108) = 0;
  v13 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 120 * (unsigned __int16)(v12 & v11));
  v14 = (PKSPIN_LOCK)*v13;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v13)->Flags, &LockHandle);
  v15 = 0;
  if ( *((int *)v14 + 2) >= 0 )
  {
    v16 = v14 + 8;
    do
    {
      while ( *v16 )
        ;
      ++v15;
      v16 += 16;
    }
    while ( v15 <= *((_DWORD *)v14 + 2) );
  }
  if ( v12 != PartitionMask )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v32 = PartitionMask;
      v13 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 120 * (unsigned __int16)(PartitionMask & v11));
      RtlAcquireScalableWriteLockAtDpcLevel(*v13, &LockHandle);
    }
    while ( v32 != PartitionMask );
  }
  RtlRemoveEntryHashTable(v13[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 64), 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v17 = *(_QWORD *)(a1 + 56);
  v18 = PartitionMask;
  v19 = (PKSPIN_LOCK *)((char *)PartitionTable + 120 * (unsigned __int16)(PartitionMask & v17));
  v20 = *v19;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*v19, &v56);
  v21 = 0;
  if ( *((int *)v20 + 2) >= 0 )
  {
    v22 = v20 + 8;
    do
    {
      while ( *v22 )
        ;
      ++v21;
      v22 += 16;
    }
    while ( v21 <= *((_DWORD *)v20 + 2) );
  }
  if ( v18 != PartitionMask )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v56);
      v33 = PartitionMask;
      v19 = (PKSPIN_LOCK *)((char *)PartitionTable + 120 * (unsigned __int16)(PartitionMask & v17));
      RtlAcquireScalableWriteLockAtDpcLevel(*v19, &v56);
    }
    while ( v33 != PartitionMask );
  }
  *(_DWORD *)(a1 + 116) &= ~4u;
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v19[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), 0LL);
  v23 = *(_DWORD *)(a1 + 580);
  if ( (v23 & 0x20) != 0 )
  {
    if ( (v23 & 0x40) != 0 )
      --*((_DWORD *)v19 + 26);
    v34 = *((_DWORD *)v19 + 25) - 1;
    *((_DWORD *)v19 + 25) = v34;
    if ( *((_BYTE *)v19 + 114)
      && v34 < 2 * SynRcvdLimit
      && (v34 < (unsigned int)SynRcvdLimit >> 1 || *((_DWORD *)v19 + 26) < (unsigned int)(3 * SynRcvdLimit) >> 3) )
    {
      *((_BYTE *)v19 + 113) = 1;
      TcpPartitionDelay(v19);
    }
  }
  v24 = *(_QWORD *)(a1 + 632);
  if ( v24 )
  {
    if ( (*(_DWORD *)(v24 + 32) & 4) != 0 )
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v24 + 320) + 24LL) + 36LL));
    if ( (unsigned int)AleNotifyEndpointDeactivate(v24, a1, 3LL) != 259 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v24, &v57);
      while ( *(_DWORD *)(v24 + 8) )
        ;
      v46 = (volatile signed __int32 *)(v24 + 104);
      while ( 1 )
      {
        v25 = *v46;
        if ( (*v46 & 1) == 0 )
          break;
        if ( v25 == _InterlockedCompareExchange(v46, v25 & 0xFFFFFFFE, v25) )
        {
          if ( (v25 & 0xFFFFFFFC) == 0 && (v25 & 2) != 1 )
            (*(void (__fastcall **)(_QWORD))(v24 + 120))(*(_QWORD *)(v24 + 112));
          break;
        }
      }
      KeReleaseInStackQueuedSpinLock(&v57);
    }
  }
  v26 = __ROR2__(*(_WORD *)(a1 + 112), 8);
  OwnerThread_high = HIDWORD(TcpPortPool[1].OwnerEntry.OwnerThread);
  v28 = __ROR2__(OwnerThread_high, 8);
  if ( v28 && v26 >= v28 && v26 <= (unsigned __int16)(v28 + HIWORD(OwnerThread_high) - 1) )
  {
    INETADDR_SETSOCKADDR(
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
      (unsigned int)&v60,
      *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
      0,
      *(_WORD *)(a1 + 114));
    INETADDR_SETSOCKADDR(
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
      (unsigned int)&v59,
      **(_QWORD **)(**(_QWORD **)(a1 + 24) + 16LL),
      0,
      *(_WORD *)(a1 + 112));
    ConnectionTuple = TcpFindConnectionTuple(v19, v58, *(_QWORD *)(a1 + 56));
    v36 = KfRaiseIrql(2u);
    if ( dword_1C01B8064 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
      && (dword_1C01BECB8 & 0x20) != 0 )
    {
      v61[0] = a1;
      v61[1] = 0LL;
      SOCKADDR_SIZE(*(_WORD *)(ConnectionTuple + 52));
      v38 = SOCKADDR_SIZE(*v37);
      Template_pqbqbqq(v39, (unsigned int)&TCP_REMOVE_CONNECTION_TUPLE, (unsigned int)v61, a1, v38, v42, v40, v41, 0, 0);
    }
    KeLowerIrql(v36);
    RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v19[1] + 4, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)ConnectionTuple, 0LL);
    v43 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v43 >= *(_DWORD *)TcpConnectionTuplePool )
      v43 = (unsigned int)(*(_DWORD *)TcpConnectionTuplePool - 1);
    v44 = *(_QWORD *)(*((_QWORD *)TcpConnectionTuplePool + 4) + 8 * v43);
    if ( !*(_BYTE *)(v44 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)TcpConnectionTuplePool,
        *(_QWORD *)(*((_QWORD *)TcpConnectionTuplePool + 4) + 8 * v43));
    ++*(_DWORD *)(v44 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v44) < *(_WORD *)(v44 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v44, (PSLIST_ENTRY)ConnectionTuple);
    }
    else
    {
      ++*(_DWORD *)(v44 + 32);
      (*(void (__fastcall **)(__int64, __int64))(v44 + 56))(ConnectionTuple, v44);
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v56);
  result = *(_QWORD *)(a1 + 16);
  v30 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
  --*(_DWORD *)(v30 + *(_QWORD *)(result + 128) + 52);
  return result;
}
