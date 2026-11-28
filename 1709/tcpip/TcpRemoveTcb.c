/*
 * XREFs of TcpRemoveTcb @ 0x1C00A9970
 * Callers:
 *     TcpCreateTimeWaitTcb @ 0x1C002B7FC (TcpCreateTimeWaitTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00A95F4 (TcpShutdownLoopbackTcb.c)
 *     TcpLastAckToClosedStateTcb @ 0x1C0125440 (TcpLastAckToClosedStateTcb.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C002E98C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     AleNotifyEndpointDeactivate @ 0x1C0037578 (AleNotifyEndpointDeactivate.c)
 *     WfpAleDisableWaitRef @ 0x1C0090E74 (WfpAleDisableWaitRef.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C0124800 (TcpDropSynRcvdFromPartition.c)
 */

void __fastcall TcpRemoveTcb(__int64 a1, PKSPIN_LOCK *a2, char a3)
{
  __int64 v6; // rcx
  PKSPIN_LOCK *v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rbx
  __int16 v11; // ax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v13; // [rsp+38h] [rbp-20h] BYREF

  *(_DWORD *)(a1 + 116) &= ~4u;
  if ( a2 )
  {
    v7 = a2;
  }
  else
  {
    if ( a3 )
      v6 = *(_QWORD *)(a1 + 80);
    else
      v6 = *(_QWORD *)(a1 + 56);
    v7 = TcpGetAndWriteLockPartitionAtDpcLevel(v6, &LockHandle);
  }
  if ( a3 )
  {
    RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v7[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 64), 0LL);
  }
  else
  {
    RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v7[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), 0LL);
    if ( (*(_DWORD *)(a1 + 612) & 0x20) != 0 )
    {
      v11 = (*(_WORD *)(a1 + 122) >> 1) & 0x1F;
      if ( v11 == 1 || (unsigned __int16)(v11 - 12) <= 1u )
        LOBYTE(v9) = 1;
      else
        v9 = 0LL;
      LOBYTE(v8) = (*(_DWORD *)(a1 + 612) & 0x40) != 0;
      TcpDropSynRcvdFromPartition(v7, v8, v9);
    }
  }
  if ( !a2 )
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( !a3 )
  {
    v10 = *(_QWORD *)(a1 + 664);
    if ( v10 )
    {
      if ( (*(_DWORD *)(v10 + 32) & 4) != 0 )
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v10 + 320) + 24LL) + 36LL));
      if ( (unsigned int)AleNotifyEndpointDeactivate(v10, a1, 3) != 259 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v10, &v13);
        while ( *(_DWORD *)(v10 + 8) )
          ;
        WfpAleDisableWaitRef(v10 + 104);
        KeReleaseInStackQueuedSpinLock(&v13);
      }
    }
  }
}
