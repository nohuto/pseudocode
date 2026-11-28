/*
 * XREFs of TcpShutdownSynTcb @ 0x1C012F068
 * Callers:
 *     TcpCloseSynTcb @ 0x1C012E0B4 (TcpCloseSynTcb.c)
 *     TcpReplaceSynTcb @ 0x1C012EE64 (TcpReplaceSynTcb.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C002E98C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpInvokeCcb @ 0x1C00A9C7C (TcpInvokeCcb.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C0124800 (TcpDropSynRcvdFromPartition.c)
 *     TcpCleanupTimerSynTcb @ 0x1C012DFD4 (TcpCleanupTimerSynTcb.c)
 */

_UNKNOWN **__fastcall TcpShutdownSynTcb(__int64 a1, __int64 a2, char a3)
{
  int v3; // ebp
  PKSPIN_LOCK *v6; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v7; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v8; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  v3 = *(char *)(a1 + 128);
  *(_BYTE *)(a1 + 128) = 0;
  if ( (*(_BYTE *)(a1 + 130) & 1) != 0 )
  {
    if ( v3 == 2 && !a3 )
      TcpInvokeCcb(
        *(_WORD *)(*(_QWORD *)(a1 + 72) + 24LL),
        4,
        1,
        *(_QWORD *)(a1 + 80),
        a1 + 104,
        *(_WORD *)(a1 + 124),
        *(_WORD *)(a1 + 126),
        *(_DWORD *)(a1 + 120));
    *(_BYTE *)(a1 + 130) &= ~1u;
    if ( a2 )
      v6 = (PKSPIN_LOCK *)a2;
    else
      v6 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a1 + 32), &LockHandle);
    v7 = (_RTL_DYNAMIC_HASH_TABLE *)v6[1];
    v8 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 16);
    if ( v3 == 1 )
    {
      RtlRemoveEntryHashTable(v7 + 2, v8, 0LL);
    }
    else
    {
      RtlRemoveEntryHashTable(v7 + 3, v8, 0LL);
      TcpDropSynRcvdFromPartition((__int64)v6, *(_BYTE *)(a1 + 131) & 1, 0);
    }
    if ( !a2 )
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  return TcpCleanupTimerSynTcb(a1, a2);
}
