/*
 * XREFs of TxfCreateTxfFoForDefaultReader @ 0x1C0028090
 * Callers:
 *     TxfReferenceTxfVscbForDefaultReader @ 0x1C0145E3C (TxfReferenceTxfVscbForDefaultReader.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001F84 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

_DWORD *TxfCreateTxfFoForDefaultReader()
{
  _DWORD *v0; // rax
  _DWORD *v1; // rbx
  struct _KEVENT *PoolWithTag; // rax

  v0 = ExAllocateFromNPagedLookasideList(&TxfFoLookasideList);
  v1 = v0;
  if ( !v0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2641081LL);
    ExRaiseStatus(-1073741670);
  }
  memset(v0, 0, 0x48uLL);
  *v1 = 4720407;
  v1[1] |= 2u;
  PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x38uLL, 0x6D667854u);
  *((_QWORD *)v1 + 5) = PoolWithTag;
  PoolWithTag->Header.LockNV = 1;
  PoolWithTag->Header.WaitListHead.Flink = 0LL;
  LODWORD(PoolWithTag->Header.WaitListHead.Blink) = 0;
  KeInitializeEvent(PoolWithTag + 1, SynchronizationEvent, 0);
  return v1;
}
