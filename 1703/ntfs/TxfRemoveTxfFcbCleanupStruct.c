/*
 * XREFs of TxfRemoveTxfFcbCleanupStruct @ 0x1C0142F9C
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A790 (NtfsPreRequestProcessingExtend.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C0025C88 (TxfProcessTxfFcbCleanupListInternal.c)
 *     TxfApplyChangesToTxfFcb @ 0x1C0029324 (TxfApplyChangesToTxfFcb.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C015BA4C (TxfUndoChangesToTxfFcb.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     TxfDereferenceTransaction @ 0x1C0144B14 (TxfDereferenceTransaction.c)
 *     TxfDereferenceTxfFcb @ 0x1C014CD74 (TxfDereferenceTxfFcb.c)
 *     TxfDereferenceTxfScb @ 0x1C014DD90 (TxfDereferenceTxfScb.c)
 *     TxfDeleteTxfRmcb @ 0x1C01E5F84 (TxfDeleteTxfRmcb.c)
 */

void __fastcall TxfRemoveTxfFcbCleanupStruct(void *a1, __int64 *a2, char a3)
{
  __int64 v3; // rbx
  void *v4; // rcx
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  __int64 v9; // rax
  _QWORD *v10; // rax
  __int64 v11; // rdx
  _QWORD *v12; // rcx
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
            v9 = *(_QWORD *)(v3 + 32);
            if ( v9 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v9 + 48));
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
        LOBYTE(a2) = 1;
        TxfDereferenceTxfScb(v4, a2);
      }
    }
    else
    {
      TxfDereferenceTxfFcb(v4);
    }
    v10 = (_QWORD *)(v3 + 56);
    v11 = *(_QWORD *)(v3 + 56);
    v12 = *(_QWORD **)(v3 + 64);
    if ( *(_QWORD *)(v11 + 8) != v3 + 56 || (_QWORD *)*v12 != v10 )
      __fastfail(3u);
    *v12 = v11;
    *(_QWORD *)(v11 + 8) = v12;
    *(_QWORD *)(v3 + 64) = v3 + 56;
    *v10 = v10;
    if ( (*(_DWORD *)(v3 + 16) & 0x10) == 0 )
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfFcbCleanupLookasideList, (PVOID)v3);
  }
}
