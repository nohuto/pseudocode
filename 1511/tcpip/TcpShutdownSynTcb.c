/*
 * XREFs of TcpShutdownSynTcb @ 0x1C0123C28
 * Callers:
 *     TcpCloseSynTcb @ 0x1C0122E3C (TcpCloseSynTcb.c)
 *     TcpReplaceSynTcb @ 0x1C0123A68 (TcpReplaceSynTcb.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C002A0B0 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpInvokeCcb @ 0x1C00B9454 (TcpInvokeCcb.c)
 *     TcpPartitionDelay @ 0x1C012C6D0 (TcpPartitionDelay.c)
 */

_UNKNOWN **__fastcall TcpShutdownSynTcb(__int64 a1, __int64 a2, char a3)
{
  int v3; // ebp
  PKSPIN_LOCK *v6; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v7; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v8; // rdx
  unsigned int v9; // ecx
  bool v10; // zf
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
      if ( (*(_BYTE *)(a1 + 131) & 1) != 0 )
        --*((_DWORD *)v6 + 26);
      v9 = *((_DWORD *)v6 + 25) - 1;
      v10 = *((_BYTE *)v6 + 114) == 0;
      *((_DWORD *)v6 + 25) = v9;
      if ( !v10
        && v9 < 2 * SynRcvdLimit
        && (v9 < (unsigned int)SynRcvdLimit >> 1 || *((_DWORD *)v6 + 26) < (unsigned int)(3 * SynRcvdLimit) >> 3) )
      {
        *((_BYTE *)v6 + 113) = 1;
        TcpPartitionDelay(v6);
      }
    }
    if ( !a2 )
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  return TcpCleanupTimerSynTcb(a1, a2);
}
