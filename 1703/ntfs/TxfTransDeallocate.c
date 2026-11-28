/*
 * XREFs of TxfTransDeallocate @ 0x1C015C4EC
 * Callers:
 *     TxfDereferenceTransaction @ 0x1C0144B14 (TxfDereferenceTransaction.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 */

void __fastcall TxfTransDeallocate(__int64 a1)
{
  void *v2; // rcx

  ExDeleteResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  ExFreeToNPagedLookasideList(&TxfTransSyncLookasideList, *(PVOID *)(a1 + 24));
  v2 = *(void **)(a1 + 392);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TransObjectLookasideList, (PVOID)a1);
}
