/*
 * XREFs of TxfDeleteTxfFo @ 0x1C014B980
 * Callers:
 *     NtfsCommonClose @ 0x1C00C43A0 (NtfsCommonClose.c)
 *     NtfsOpenAttribute @ 0x1C00F65E0 (NtfsOpenAttribute.c)
 *     NtfsDeleteCcb @ 0x1C010DD2C (NtfsDeleteCcb.c)
 * Callees:
 *     TxfDereferenceTransaction @ 0x1C0144B14 (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C0144CD8 (TxfTransMgrSearchAddTrans.c)
 *     TxfDereferenceTxfVscb @ 0x1C014B9F8 (TxfDereferenceTxfVscb.c)
 */

void __fastcall TxfDeleteTxfFo(volatile signed __int32 *a1, __int64 a2)
{
  int v2; // eax
  volatile signed __int32 *v4; // rdi
  volatile signed __int32 *v5; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(a2 + 4);
  v5 = 0LL;
  if ( (v2 & 0x20) != 0 )
  {
    TxfTransMgrSearchAddTrans(a1, 0LL, *(void **)(a2 + 56), 84, 0LL, &v5);
    v4 = v5;
    if ( v5 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v5 + 3) + 80LL), 1u);
      if ( *(_QWORD *)(a2 + 64) == *((_QWORD *)v4 + 38) && *((_DWORD *)v4 + 3) >= 2u )
      {
        --*((_DWORD *)v4 + 1);
        *((_DWORD *)v4 + 3) = v4[3] & 1 | (2 * (*((_DWORD *)v4 + 3) >> 1) - 2);
      }
      ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)v4 + 3) + 80LL));
      TxfDereferenceTransaction((__int64 *)&v5, 1);
    }
  }
  if ( (*(_DWORD *)(a2 + 4) & 2) == 0 )
  {
    ObDereferenceObjectDeferDelete(*(PVOID *)(a2 + 56));
    TxfDereferenceTxfVscb(*(_QWORD *)(a2 + 8));
  }
  ExFreePoolWithTag(*(PVOID *)(a2 + 40), 0);
  ExFreeToNPagedLookasideList(&TxfFoLookasideList, (PVOID)a2);
}
