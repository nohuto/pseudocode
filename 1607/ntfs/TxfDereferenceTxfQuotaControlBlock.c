/*
 * XREFs of TxfDereferenceTxfQuotaControlBlock @ 0x1C01CC35C
 * Callers:
 *     TxfApplyChangesToTxfFcb @ 0x1C004558C (TxfApplyChangesToTxfFcb.c)
 *     TxfPushNewTxfVscbQuotaInfo @ 0x1C01D1288 (TxfPushNewTxfVscbQuotaInfo.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C01D5540 (TxfUndoChangesToTxfFcb.c)
 *     TxfFreeVersionInTopsStream @ 0x1C01E1740 (TxfFreeVersionInTopsStream.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C01F40F4 (TxfTransCleanupOnTransEnd.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01AC540 (NtfsDereferenceQuotaControlBlock.c)
 */

void __fastcall TxfDereferenceTxfQuotaControlBlock(struct _FAST_MUTEX *a1, __int64 a2, char a3)
{
  __int64 v7; // rax

  if ( !a3 )
    ExAcquireFastMutexUnsafe(a1 + 114);
  if ( (*(_DWORD *)(a2 + 4))-- == 1 )
  {
    v7 = *(_QWORD *)(a2 + 8);
    if ( v7 )
    {
      *(_QWORD *)(v7 + 48) = 0LL;
      NtfsDereferenceQuotaControlBlock((__int64)a1, (PVOID *)(a2 + 8), 0);
    }
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfQuotaControlLookasideList, (PVOID)a2);
  }
  if ( !a3 )
    ExReleaseFastMutexUnsafe(a1 + 114);
}
