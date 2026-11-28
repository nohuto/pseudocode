/*
 * XREFs of TxfDereferenceTxfQuotaControlBlock @ 0x1C01C9594
 * Callers:
 *     TxfApplyChangesToTxfFcb @ 0x1C0027DD0 (TxfApplyChangesToTxfFcb.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C0133FC8 (TxfTransCleanupOnTransEnd.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C0147D6C (TxfUndoChangesToTxfFcb.c)
 *     TxfPushNewTxfVscbQuotaInfo @ 0x1C01CB264 (TxfPushNewTxfVscbQuotaInfo.c)
 *     TxfFreeVersionInTopsStream @ 0x1C01D285C (TxfFreeVersionInTopsStream.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01B0040 (NtfsDereferenceQuotaControlBlock.c)
 */

void __fastcall TxfDereferenceTxfQuotaControlBlock(__int64 a1, __int64 a2, char a3)
{
  __int64 v7; // rax

  if ( !a3 )
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 6376));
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
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 6376));
}
