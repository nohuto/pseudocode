/*
 * XREFs of TxfPushNewTxfVscbQuotaInfo @ 0x1C01E88C8
 * Callers:
 *     TxfCheckQuotaForTopsAllocation @ 0x1C01E4C40 (TxfCheckQuotaForTopsAllocation.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003E10 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     TxfDereferenceTxfQuotaControlBlock @ 0x1C01E6104 (TxfDereferenceTxfQuotaControlBlock.c)
 *     TxfInitializeTxfQuotaControlBlock @ 0x1C01E6E5C (TxfInitializeTxfQuotaControlBlock.c)
 */

void __fastcall TxfPushNewTxfVscbQuotaInfo(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  struct _FAST_MUTEX *v7; // r15
  __int64 *v8; // rax
  __int64 v9; // rcx
  _QWORD *v10; // rdi

  v6 = 0LL;
  v7 = (struct _FAST_MUTEX *)(a1 + 6432);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 6432));
  v8 = *(__int64 **)(a2 + 296);
  if ( v8 )
  {
    v9 = *v8;
    if ( !*v8 )
      goto LABEL_5;
    if ( *(_QWORD *)(v9 + 8) == a3 )
      goto LABEL_18;
    if ( !v9 )
    {
LABEL_5:
      if ( !a3 )
        goto LABEL_18;
    }
    if ( !v8[1] && !v8[2] )
    {
      if ( *v8 )
      {
        TxfDereferenceTxfQuotaControlBlock(a1, *v8, 1);
        **(_QWORD **)(a2 + 296) = 0LL;
      }
      v10 = *(_QWORD **)(a2 + 296);
      *(_QWORD *)(a2 + 296) = v10[3];
      goto LABEL_15;
    }
  }
  else if ( !a3 )
  {
    goto LABEL_18;
  }
  v10 = ExAllocateFromNPagedLookasideList(&TxfVscbQuotaInfoLookasideList);
LABEL_15:
  if ( a3 )
    v6 = TxfInitializeTxfQuotaControlBlock(v9, a3);
  memset(v10, 0, 0x20uLL);
  *v10 = v6;
  v10[3] = *(_QWORD *)(a2 + 296);
  *(_QWORD *)(a2 + 296) = v10;
LABEL_18:
  ExReleaseFastMutexUnsafe(v7);
}
