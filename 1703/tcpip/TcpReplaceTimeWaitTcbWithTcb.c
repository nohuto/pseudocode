/*
 * XREFs of TcpReplaceTimeWaitTcbWithTcb @ 0x1C0129F88
 * Callers:
 *     TcpInsertTcb @ 0x1C0046800 (TcpInsertTcb.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C007789C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpInvokeCcb @ 0x1C00BCB50 (TcpInvokeCcb.c)
 *     TcpCountSynRcvdInPartition @ 0x1C011C3E0 (TcpCountSynRcvdInPartition.c)
 *     TcpCleanupTimerTimeWaitTcb @ 0x1C0129CAC (TcpCleanupTimerTimeWaitTcb.c)
 */

void __fastcall TcpReplaceTimeWaitTcbWithTcb(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry, __int64 a2)
{
  ULONG_PTR Signature; // rsi
  ULONG_PTR v3; // rdi
  char v5; // r14
  __int64 *v7; // rbx
  __int64 *v8; // rbx
  unsigned int v9; // eax
  int v10; // ecx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF

  Signature = Entry->Signature;
  v3 = Entry[1].Signature;
  v5 = 1;
  TcpInvokeCcb(
    (__int16)Entry[2].Linkage.Flink[1].Blink,
    11,
    1,
    (__int64)Entry[3].Linkage.Blink,
    (__int64)&Entry[3].Signature,
    WORD1(Entry[3].Linkage.Flink),
    WORD2(Entry[3].Linkage.Flink),
    HIDWORD(Entry[4].Linkage.Blink));
  BYTE5(Entry[2].Signature) = 0;
  v7 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a2 + 80), &LockHandle);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v7[2] + 40), Entry + 1, 0LL);
  RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v7[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a2 + 64), v3, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v8 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a2 + 56), &LockHandle);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v8[1] + 40), Entry, 0LL);
  RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a2 + 40), Signature, 0LL);
  if ( *(_DWORD *)(a2 + 108) == 3 )
  {
    v9 = *(unsigned __int16 *)(a2 + 122);
    *(_DWORD *)(a2 + 612) |= 0x20u;
    LOWORD(v9) = v9 & 0x3E;
    if ( (unsigned __int16)v9 > 0x1Au || (v10 = 83886084, !_bittest(&v10, v9)) )
      v5 = 0;
    TcpCountSynRcvdInPartition((__int64)v8, v5);
  }
  TcpCleanupTimerTimeWaitTcb((__int64)Entry, (__int64)v8);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
