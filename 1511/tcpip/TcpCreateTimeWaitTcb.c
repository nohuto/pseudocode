/*
 * XREFs of TcpCreateTimeWaitTcb @ 0x1C005BD98
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 *     TcpAcceptFin @ 0x1C005BBC0 (TcpAcceptFin.c)
 *     TcpFinAcknowledged @ 0x1C012B870 (TcpFinAcknowledged.c)
 * Callees:
 *     IN4_UNCANONICALIZE_SCOPE_ID @ 0x1C005B750 (IN4_UNCANONICALIZE_SCOPE_ID.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C005C12C (TcpStartTimerTimeWaitTcb.c)
 *     TcpRemoveTcb @ 0x1C005C2C4 (TcpRemoveTcb.c)
 *     InetTryToAcquireWeakReferencePort @ 0x1C005CE28 (InetTryToAcquireWeakReferencePort.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C005D3C8 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0089104 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpInvokeCcb @ 0x1C00B9454 (TcpInvokeCcb.c)
 *     Template_pqq @ 0x1C00BC9CC (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     EtwEx_tidActivityInfo @ 0x1C0117D40 (EtwEx_tidActivityInfo.c)
 *     Template_qqqp @ 0x1C011CD40 (Template_qqqp.c)
 */

void __fastcall TcpCreateTimeWaitTcb(__int64 a1, int a2)
{
  ULONG_PTR v3; // r13
  __int64 v4; // rcx
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  SCOPE_ID *v10; // rdx
  const IN_ADDR *v11; // rcx
  __int64 v12; // rax
  unsigned __int16 v13; // dx
  int OwnerThread_high; // eax
  __int64 v15; // rcx
  __int16 v16; // r15
  PKSPIN_LOCK *v17; // r14
  PKSPIN_LOCK v18; // rbx
  int v19; // edx
  _DWORD *v20; // rcx
  __int16 v21; // r15
  ULONG_PTR v22; // r13
  __int16 v23; // r12
  PRTL_DYNAMIC_HASH_TABLE *v24; // r14
  PKSPIN_LOCK v25; // rbx
  int v26; // edx
  _DWORD *v27; // rcx
  __int64 v28; // rdx
  int v29; // r9d
  __int64 v30; // r8
  __int16 v31; // bx
  __int16 v32; // bx
  __int64 v33; // [rsp+30h] [rbp-71h]
  int v34; // [rsp+30h] [rbp-71h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-59h] BYREF
  ULONG_PTR Signature; // [rsp+60h] [rbp-41h]
  _QWORD v37[6]; // [rsp+68h] [rbp-39h] BYREF
  _QWORD v38[2]; // [rsp+98h] [rbp-9h] BYREF
  _QWORD v39[2]; // [rsp+A8h] [rbp+7h] BYREF
  _QWORD v40[2]; // [rsp+B8h] [rbp+17h] BYREF

  if ( dword_1C01B8064 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
  {
    v29 = *(_DWORD *)(a1 + 108);
    v39[1] = 0LL;
    v34 = *(_DWORD *)(a1 + 128);
    v39[0] = a1;
    Template_qqqp(a1, a2, (unsigned int)v39, v29, 10, v34, a1);
  }
  *(_DWORD *)(a1 + 108) = 10;
  *(_DWORD *)(a1 + 732) = 0;
  if ( dword_1C01B8064 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
  {
    LODWORD(v33) = 0;
    v38[1] = 0LL;
    v38[0] = a1;
    Template_pqq(a1, (unsigned int)&TCP_TCB_STOP_TIMER, (unsigned int)v38, a1, 0, v33);
  }
  v3 = *(_QWORD *)(a1 + 56);
  Signature = *(_QWORD *)(a1 + 80);
  v5 = FsbAllocate(TimeWaitTcbPool);
  if ( v5 )
  {
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v40[0] = v5;
      v40[1] = 0LL;
      EtwEx_tidActivityInfo(v4, &ActivityStart, v40);
    }
    memset((void *)v5, 0, 0x90uLL);
    KeInitializeSpinLock((PKSPIN_LOCK)(v5 + 56));
    *(_DWORD *)(v5 + 64) = 1;
    *(_BYTE *)(v5 + 68) = (*(_WORD *)(a1 + 578) & 0x1000) != 0;
    v6 = *(_QWORD *)(a1 + 16);
    *(_QWORD *)(v5 + 48) = v6;
    v7 = *(_QWORD *)(v6 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v7
                                      + (unsigned int)(*(_DWORD *)(v7 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v7 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v7 + 24), 2uLL);
    v8 = **(_QWORD **)(a1 + 24);
    *(_QWORD *)(v5 + 80) = v8;
    v9 = *(_QWORD *)(a1 + 16);
    v37[3] = v8;
    v37[0] = *(_QWORD *)(v9 + 40);
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v9 + 48) + 176LL))(v37);
    memmove(
      (void *)(v5 + 88),
      *(const void **)(*(_QWORD *)(a1 + 24) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 72LL));
    v10 = (SCOPE_ID *)(v5 + 104);
    v11 = (const IN_ADDR *)(v5 + 88);
    v12 = *(_QWORD *)(v5 + 48);
    *(_DWORD *)(v5 + 104) = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL);
    if ( *(_WORD *)(v12 + 24) == 23 )
      IN6_UNCANONICALIZE_SCOPE_ID(v11, v10);
    else
      IN4_UNCANONICALIZE_SCOPE_ID(v11, v10);
    *(_WORD *)(v5 + 74) = *(_WORD *)(a1 + 112);
    *(_WORD *)(v5 + 76) = *(_WORD *)(a1 + 114);
    *(_QWORD *)(v5 + 16) = v3;
    *(_BYTE *)(v5 + 69) = 1;
    *(_DWORD *)(v5 + 108) = *(_DWORD *)(a1 + 316);
    *(_DWORD *)(v5 + 112) = *(_DWORD *)(a1 + 128);
    if ( (*(_DWORD *)(a1 + 116) & 1) != 0 )
    {
      v13 = __ROR2__(*(_WORD *)(a1 + 112), 8);
      OwnerThread_high = HIDWORD(TcpPortPool[1].OwnerEntry.OwnerThread);
      v15 = (unsigned __int16)OwnerThread_high;
      LOWORD(v15) = __ROR2__(OwnerThread_high, 8);
      if ( !(_WORD)v15 || v13 < (unsigned __int16)v15 || v13 > (unsigned __int16)(v15 + HIWORD(OwnerThread_high) - 1) )
        *(_BYTE *)(v5 + 70) = InetTryToAcquireWeakReferencePort(v15, *(unsigned __int16 *)(v5 + 74));
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 56));
    v16 = PartitionMask;
    v17 = (PKSPIN_LOCK *)((char *)PartitionTable + 120 * (v3 & (unsigned __int16)PartitionMask));
    v18 = *v17;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*v17, &LockHandle);
    v19 = 0;
    if ( *((int *)v18 + 2) >= 0 )
    {
      v20 = v18 + 8;
      do
      {
        while ( *v20 )
          ;
        ++v19;
        v20 += 16;
      }
      while ( v19 <= *((_DWORD *)v18 + 2) );
    }
    if ( v16 != PartitionMask )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v31 = PartitionMask;
        v17 = (PKSPIN_LOCK *)((char *)PartitionTable + 120 * (v3 & (unsigned __int16)PartitionMask));
        RtlAcquireScalableWriteLockAtDpcLevel(*v17, &LockHandle);
      }
      while ( v31 != PartitionMask );
    }
    TcpRemoveTcb(a1, v17, 0LL);
    RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v17[1] + 1, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v5, v3, 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v21 = PartitionMask;
    v22 = Signature;
    v23 = Signature;
    v24 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 120 * (Signature & (unsigned __int16)PartitionMask));
    v25 = (PKSPIN_LOCK)*v24;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v24)->Flags, &LockHandle);
    v26 = 0;
    if ( *((int *)v25 + 2) >= 0 )
    {
      v27 = v25 + 8;
      do
      {
        while ( *v27 )
          ;
        ++v26;
        v27 += 16;
      }
      while ( v26 <= *((_DWORD *)v25 + 2) );
    }
    if ( v21 != PartitionMask )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v32 = PartitionMask;
        v24 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 120 * (unsigned __int16)(v23 & PartitionMask));
        RtlAcquireScalableWriteLockAtDpcLevel(*v24, &LockHandle);
      }
      while ( v32 != PartitionMask );
    }
    *(_DWORD *)(a1 + 116) &= ~4u;
    RtlRemoveEntryHashTable(v24[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 64), 0LL);
    RtlInsertEntryHashTable(v24[2] + 1, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v5 + 24), v22, 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    RtlInitializeTimerWheelEntry(0LL, v5 + 120, 0LL, 0LL);
    TcpStartTimerTimeWaitTcb(v5, v28, *(unsigned int *)(*(_QWORD *)(v5 + 48) + 172LL));
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v5 + 56));
  }
  else
  {
    TcpInvokeCcb(
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
      11,
      1,
      **(_QWORD **)(a1 + 24),
      *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
      *(_WORD *)(a1 + 112),
      *(_WORD *)(a1 + 114),
      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL));
    TcpRemoveTcb(a1, 0LL, 0LL);
    LOBYTE(v30) = 1;
    TcpRemoveTcb(a1, 0LL, v30);
  }
}
