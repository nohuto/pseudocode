/*
 * XREFs of TxfDereferenceTxfQuotaControlBlock @ 0x1C01F78B8
 * Callers:
 *     TxfApplyChangesToTxfFcb @ 0x1C002CE7C (TxfApplyChangesToTxfFcb.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C0142334 (TxfTransCleanupOnTransEnd.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C016B9DC (TxfUndoChangesToTxfFcb.c)
 *     TxfPushNewTxfVscbQuotaInfo @ 0x1C01F9974 (TxfPushNewTxfVscbQuotaInfo.c)
 *     TxfFreeVersionInTopsStream @ 0x1C0201774 (TxfFreeVersionInTopsStream.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01DE598 (NtfsDereferenceQuotaControlBlock.c)
 */

void __fastcall TxfDereferenceTxfQuotaControlBlock(__int64 a1, __int64 a2, char a3)
{
  __int64 v7; // rax

  if ( !a3 )
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 6368));
  if ( (*(_DWORD *)(a2 + 4))-- == 1 )
  {
    v7 = *(_QWORD *)(a2 + 8);
    if ( v7 )
    {
      *(_QWORD *)(v7 + 48) = 0LL;
      NtfsDereferenceQuotaControlBlock(a1, (PVOID *)(a2 + 8), 0);
    }
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfQuotaControlLookasideList, (PVOID)a2);
  }
  if ( !a3 )
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 6368));
}
