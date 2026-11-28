/*
 * XREFs of TxfDelayedRmWorkItem @ 0x1C0146D5C
 * Callers:
 *     TxfDelayedWorkItemRoutine @ 0x1C0027C30 (TxfDelayedWorkItemRoutine.c)
 * Callees:
 *     TxfProcessDeferredAbortQueue @ 0x1C0146DE4 (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C0146FF8 (TxfDeleteLinks.c)
 *     TxfCriticalRmWorkItem @ 0x1C01478A0 (TxfCriticalRmWorkItem.c)
 *     TxfScavengeTxfIds @ 0x1C0147AC8 (TxfScavengeTxfIds.c)
 *     TxfAsynchronousRmShutdown @ 0x1C01F57C4 (TxfAsynchronousRmShutdown.c)
 */

__int64 __fastcall TxfDelayedRmWorkItem(__int64 a1)
{
  __int64 v2; // r9
  __int64 v3; // rdx

  if ( (*(_DWORD *)(a1 + 136) & 0x8004) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 136), 0xFFFFFFFB);
    TxfAsynchronousRmShutdown(a1);
  }
  if ( ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 1016LL), 0) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 64));
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 56));
    TxfCriticalRmWorkItem((PVOID)a1);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 1016LL));
  }
  LOBYTE(v2) = 1;
  if ( (unsigned __int8)TxfDeleteLinks(a1, 100LL, 0LL, v2) )
    TxfScavengeTxfIds(a1);
  LOBYTE(v3) = 1;
  return TxfProcessDeferredAbortQueue(a1, v3);
}
