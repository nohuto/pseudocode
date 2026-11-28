/*
 * XREFs of TxfDeleteTxfFo @ 0x1C0164ABC
 * Callers:
 *     NtfsOpenAttribute @ 0x1C00CC070 (NtfsOpenAttribute.c)
 *     NtfsCommonClose @ 0x1C00D9BD0 (NtfsCommonClose.c)
 *     NtfsDeleteCcb @ 0x1C016813C (NtfsDeleteCcb.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     TxfDereferenceTransaction @ 0x1C0125558 (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C0125B88 (TxfTransMgrSearchAddTrans.c)
 *     TxfDereferenceTxfVscb @ 0x1C0164B2C (TxfDereferenceTxfVscb.c)
 */

void __fastcall TxfDeleteTxfFo(__int64 a1, __int64 a2)
{
  volatile signed __int32 *v3; // rdi
  volatile signed __int32 *v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0LL;
  if ( (*(_DWORD *)(a2 + 4) & 0x20) != 0 )
  {
    TxfTransMgrSearchAddTrans(a1, 0LL, *(void **)(a2 + 56), 84, 0LL, &v4);
    v3 = v4;
    if ( v4 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v4 + 3) + 80LL), 1u);
      if ( *(_QWORD *)(a2 + 64) == *((_QWORD *)v3 + 38) && *((_DWORD *)v3 + 3) >= 2u )
      {
        --*((_DWORD *)v3 + 1);
        *((_DWORD *)v3 + 3) = v3[3] & 1 | (2 * (*((_DWORD *)v3 + 3) >> 1) - 2);
      }
      ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v3 + 3) + 80LL));
      TxfDereferenceTransaction((__int64 *)&v4, 1);
    }
  }
  if ( (*(_DWORD *)(a2 + 4) & 2) == 0 )
  {
    ObDereferenceObjectDeferDelete(*(PVOID *)(a2 + 56));
    TxfDereferenceTxfVscb(*(PVOID *)(a2 + 8));
  }
  ExFreePoolWithTag(*(PVOID *)(a2 + 40), 0);
  ExFreeToNPagedLookasideList(&TxfFoLookasideList, (PVOID)a2);
}
