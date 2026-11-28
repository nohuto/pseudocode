/*
 * XREFs of TxfCreateTxfFo @ 0x1C0141840
 * Callers:
 *     TxfOpenFileProcessing @ 0x1C00E3270 (TxfOpenFileProcessing.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001F84 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

_DWORD *__fastcall TxfCreateTxfFo(__int64 a1, __int16 a2, __int64 a3, int a4)
{
  __int64 v7; // rdi
  _DWORD *v8; // rbx
  struct _KEVENT *PoolWithTag; // rax
  PVOID v10; // rax

  v7 = *(_QWORD *)(a1 + 360);
  v8 = ExAllocateFromNPagedLookasideList(&TxfFoLookasideList);
  memset(v8, 0, 0x48uLL);
  *v8 = 4720407;
  PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x38uLL, 0x6D667854u);
  *((_QWORD *)v8 + 5) = PoolWithTag;
  PoolWithTag->Header.LockNV = 1;
  PoolWithTag->Header.WaitListHead.Flink = 0LL;
  LODWORD(PoolWithTag->Header.WaitListHead.Blink) = 0;
  KeInitializeEvent(PoolWithTag + 1, SynchronizationEvent, 0);
  ObfReferenceObject(*(PVOID *)(v7 + 232));
  *((_QWORD *)v8 + 7) = *(_QWORD *)(v7 + 232);
  *((_QWORD *)v8 + 8) = *(_QWORD *)(v7 + 304);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL) + 136LL), 1u);
  _InterlockedAdd((volatile signed __int32 *)(a3 + 4), 1u);
  *((_QWORD *)v8 + 1) = a3;
  if ( a2 == -1 )
  {
    if ( !a4 )
      v8[1] |= 4u;
  }
  else
  {
    ++v8[9];
    ++*(_DWORD *)(*(_QWORD *)(a3 + 16) + 32LL);
    if ( !*(_QWORD *)(a3 + 24) )
    {
      v10 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbNonpagedLookasideList);
      *(_QWORD *)(a3 + 24) = v10;
      memset(v10, 0, 0x48uLL);
      **(_WORD **)(a3 + 24) = 1799;
      *(_WORD *)(*(_QWORD *)(a3 + 24) + 2LL) = 72;
      *(_QWORD *)(*(_QWORD *)(a3 + 24) + 40LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL) + 40LL)
                                                           + 16LL);
      *(_DWORD *)(*(_QWORD *)(a3 + 24) + 68LL) = 0;
      *(_QWORD *)(*(_QWORD *)(a3 + 24) + 56LL) = a3;
    }
  }
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL) + 136LL));
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 80LL), 1u);
  if ( !*(_QWORD *)(v7 + 240) && (*(_DWORD *)(v7 + 12) & 1) == 0 )
  {
    v8[1] |= 0x20u;
    ++*(_DWORD *)(v7 + 4);
    *(_DWORD *)(v7 + 12) = *(_DWORD *)(v7 + 12) & 1 ^ ((*(_DWORD *)(v7 + 12) & 0xFFFFFFFE) + 2);
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 80LL));
  return v8;
}
