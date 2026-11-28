/*
 * XREFs of FlushLookUpTableBucket @ 0x180485AA0
 * Callers:
 *     ATL_DllMain @ 0x1800A713C (ATL_DllMain.c)
 *     RegisteredProviderEtwCallback @ 0x1800A84D0 (RegisteredProviderEtwCallback.c)
 *     LookUpTableFlushComplete @ 0x180485E64 (LookUpTableFlushComplete.c)
 *     LookUpTableFlushPartial @ 0x180486054 (LookUpTableFlushPartial.c)
 * Callees:
 *     FlattenEventEntryTree @ 0x1804859C4 (FlattenEventEntryTree.c)
 *     FlushEventEntryList @ 0x180485A0C (FlushEventEntryList.c)
 */

__int64 __fastcall FlushLookUpTableBucket(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  RTL_SRWLOCK *v5; // rdi
  const EVENT_DESCRIPTOR *v6; // rsi
  unsigned int v7; // eax
  unsigned int v8; // ebx

  v2 = a2;
  if ( !*(_QWORD *)(a1 + 8LL * a2) )
    return 0LL;
  v5 = (RTL_SRWLOCK *)(a1 + 264);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 264));
  v6 = *(const EVENT_DESCRIPTOR **)(a1 + 8 * v2);
  *(_QWORD *)(a1 + 8 * v2) = 0LL;
  v7 = FlattenEventEntryTree((__int64)v6);
  *(_DWORD *)(a1 + 256) -= v7;
  v8 = v7;
  ReleaseSRWLockExclusive(v5);
  FlushEventEntryList(*(_QWORD *)(*(_QWORD *)(a1 + 328) + 32LL), v6);
  return v8;
}
