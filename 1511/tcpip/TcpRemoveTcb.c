/*
 * XREFs of TcpRemoveTcb @ 0x1C005C2C4
 * Callers:
 *     TcpCreateTimeWaitTcb @ 0x1C005BD98 (TcpCreateTimeWaitTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00B8F9C (TcpShutdownLoopbackTcb.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C002A0B0 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     WfpAleEndpointDeactivationHandler @ 0x1C005A4FC (WfpAleEndpointDeactivationHandler.c)
 *     TcpPartitionDelay @ 0x1C012C6D0 (TcpPartitionDelay.c)
 */

void __fastcall TcpRemoveTcb(__int64 a1, PKSPIN_LOCK *a2, char a3)
{
  PKSPIN_LOCK *v6; // rbx
  int v7; // eax
  __int64 v8; // r8
  __int64 v9; // rcx
  unsigned int v10; // edx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 116) &= ~4u;
  if ( a2 )
  {
    v6 = a2;
  }
  else
  {
    if ( a3 )
      v9 = *(_QWORD *)(a1 + 80);
    else
      v9 = *(_QWORD *)(a1 + 56);
    v6 = TcpGetAndWriteLockPartitionAtDpcLevel(v9, &LockHandle);
  }
  if ( a3 )
  {
    RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v6[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 64), 0LL);
  }
  else
  {
    RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v6[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), 0LL);
    v7 = *(_DWORD *)(a1 + 580);
    if ( (v7 & 0x20) != 0 )
    {
      if ( (v7 & 0x40) != 0 )
        --*((_DWORD *)v6 + 26);
      v10 = --*((_DWORD *)v6 + 25);
      if ( *((_BYTE *)v6 + 114)
        && v10 < 2 * SynRcvdLimit
        && (v10 < (unsigned int)SynRcvdLimit >> 1 || *((_DWORD *)v6 + 26) < (unsigned int)(3 * SynRcvdLimit) >> 3) )
      {
        *((_BYTE *)v6 + 113) = 1;
        TcpPartitionDelay(v6);
      }
    }
  }
  if ( !a2 )
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( !a3 )
  {
    v8 = *(_QWORD *)(a1 + 632);
    if ( v8 )
      WfpAleEndpointDeactivationHandler(a1, 3u, v8);
  }
}
