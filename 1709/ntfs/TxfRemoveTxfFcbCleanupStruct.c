/*
 * XREFs of TxfRemoveTxfFcbCleanupStruct @ 0x1C012548C
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000B7C0 (NtfsPreRequestProcessingExtend.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C0022098 (TxfProcessTxfFcbCleanupListInternal.c)
 *     TxfApplyChangesToTxfFcb @ 0x1C002CE7C (TxfApplyChangesToTxfFcb.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C016B9DC (TxfUndoChangesToTxfFcb.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     TxfDereferenceTransaction @ 0x1C0125558 (TxfDereferenceTransaction.c)
 *     TxfDeleteTxfRmcb @ 0x1C0155428 (TxfDeleteTxfRmcb.c)
 *     TxfDereferenceTxfScb @ 0x1C0165D74 (TxfDereferenceTxfScb.c)
 *     TxfDereferenceTxfFcb @ 0x1C0168BDC (TxfDereferenceTxfFcb.c)
 */

void __fastcall TxfRemoveTxfFcbCleanupStruct(void *a1, __int64 *a2, char a3)
{
  __int64 v3; // rbx
  void *v4; // rcx
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  _QWORD *v9; // rax
  __int64 v10; // rcx
  _QWORD *v11; // rdx
  __int64 v12; // rax
  void *v13; // [rsp+30h] [rbp+8h] BYREF

  v13 = a1;
  v3 = *a2;
  if ( a3 || (*(_DWORD *)(v3 + 16) & 0xFFFFFF00) == 0 )
  {
    *a2 = 0LL;
    v4 = *(void **)(v3 + 8);
    v5 = *(_DWORD *)(v3 + 16) & 0xF;
    v13 = v4;
    v6 = v5 - 1;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          if ( v8 == 2 )
          {
            if ( *(_QWORD *)(v3 + 24) )
              TxfDereferenceTransaction(v3 + 24, 0LL);
            v12 = *(_QWORD *)(v3 + 32);
            if ( v12 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v12 + 48));
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v3 + 32) + 64LL), 0xFFFFFFFF) == 1 )
                TxfDeleteTxfRmcb(*(PVOID *)(v3 + 32));
              *(_QWORD *)(v3 + 32) = 0LL;
            }
          }
        }
        else
        {
          TxfDereferenceTransaction(&v13, 0LL);
        }
      }
      else
      {
        TxfDereferenceTxfScb(v4);
      }
    }
    else
    {
      TxfDereferenceTxfFcb(v4);
    }
    v9 = (_QWORD *)(v3 + 56);
    v10 = *(_QWORD *)(v3 + 56);
    if ( *(_QWORD *)(v10 + 8) != v3 + 56 || (v11 = *(_QWORD **)(v3 + 64), (_QWORD *)*v11 != v9) )
      __fastfail(3u);
    *v11 = v10;
    *(_QWORD *)(v10 + 8) = v11;
    *(_QWORD *)(v3 + 64) = v3 + 56;
    *v9 = v9;
    if ( (*(_DWORD *)(v3 + 16) & 0x10) == 0 )
      ExFreeToNPagedLookasideList(&TxfFcbCleanupLookasideList, (PVOID)v3);
  }
}
