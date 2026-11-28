/*
 * XREFs of TcpRemoveTcb @ 0x1C00BC86C
 * Callers:
 *     TcpCreateTimeWaitTcb @ 0x1C000223C (TcpCreateTimeWaitTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00BC4EC (TcpShutdownLoopbackTcb.c)
 *     TcpLastAckToClosedStateTcb @ 0x1C011DEA0 (TcpLastAckToClosedStateTcb.c)
 * Callees:
 *     AleNotifyEndpointDeactivate @ 0x1C006862C (AleNotifyEndpointDeactivate.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C007789C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     WfpAleDisableWaitRef @ 0x1C007F15C (WfpAleDisableWaitRef.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C011D33C (TcpDropSynRcvdFromPartition.c)
 */

void __fastcall TcpRemoveTcb(__int64 a1, __int64 *a2, char a3)
{
  __int64 v6; // rcx
  __int64 *v7; // rsi
  int v8; // edx
  __int64 v9; // rbx
  __int64 v10; // r8
  __int16 v11; // ax
  bool v12; // cl
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v14; // [rsp+38h] [rbp-20h] BYREF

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
    v8 = *(_DWORD *)(a1 + 612);
    if ( (v8 & 0x20) != 0 )
    {
      v10 = 1LL;
      v11 = (*(_WORD *)(a1 + 122) >> 1) & 0x1F;
      v12 = v11 == 1 || (unsigned __int16)(v11 - 12) <= 1u;
      LOBYTE(v10) = v12;
      TcpDropSynRcvdFromPartition(v7, ((unsigned __int8)v8 >> 6) & 1, v10);
    }
  }
  if ( !a2 )
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( !a3 )
  {
    v9 = *(_QWORD *)(a1 + 664);
    if ( v9 )
    {
      if ( (*(_DWORD *)(v9 + 32) & 4) != 0 )
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v9 + 320) + 24LL) + 36LL));
      if ( (unsigned int)AleNotifyEndpointDeactivate(v9, a1, 3) != 259 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v9, &v14);
        while ( *(_DWORD *)(v9 + 8) )
          ;
        WfpAleDisableWaitRef(v9 + 104);
        KeReleaseInStackQueuedSpinLock(&v14);
      }
    }
  }
}
