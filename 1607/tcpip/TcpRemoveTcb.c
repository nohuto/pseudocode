/*
 * XREFs of TcpRemoveTcb @ 0x1C00C09B4
 * Callers:
 *     TcpCreateTimeWaitTcb @ 0x1C0019DC4 (TcpCreateTimeWaitTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00C029C (TcpShutdownLoopbackTcb.c)
 *     TcpLastAckToClosedStateTcb @ 0x1C011F8AC (TcpLastAckToClosedStateTcb.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     AleNotifyEndpointDeactivate @ 0x1C000CA7C (AleNotifyEndpointDeactivate.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C001C07C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     WfpAleDisableWaitRef @ 0x1C00851E0 (WfpAleDisableWaitRef.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C011ED1C (TcpDropSynRcvdFromPartition.c)
 */

void __fastcall TcpRemoveTcb(__int64 a1, PKSPIN_LOCK *a2, char a3)
{
  __int64 v6; // rcx
  PKSPIN_LOCK *v7; // rsi
  __int64 v8; // r8
  int v9; // edx
  __int64 v10; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v12; // [rsp+38h] [rbp-20h] BYREF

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
    v9 = *(_DWORD *)(a1 + 588);
    if ( (v9 & 0x20) != 0 )
    {
      LOBYTE(v8) = (*(_BYTE *)(a1 + 122) & 0x1E) == 2;
      TcpDropSynRcvdFromPartition(v7, ((unsigned __int8)v9 >> 6) & 1, v8);
    }
  }
  if ( !a2 )
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( !a3 )
  {
    v10 = *(_QWORD *)(a1 + 640);
    if ( v10 )
    {
      if ( (*(_DWORD *)(v10 + 32) & 4) != 0 )
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v10 + 320) + 24LL) + 36LL));
      if ( (unsigned int)AleNotifyEndpointDeactivate(v10, a1, 3) != 259 )
      {
        RtlAcquireWriteLock(v10, &v12);
        WfpAleDisableWaitRef(v10 + 104);
        KeReleaseInStackQueuedSpinLock(&v12);
      }
    }
  }
}
