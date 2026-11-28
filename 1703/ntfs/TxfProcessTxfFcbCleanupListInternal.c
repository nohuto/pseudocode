/*
 * XREFs of TxfProcessTxfFcbCleanupListInternal @ 0x1C0025C88
 * Callers:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     TxfCompleteRequest @ 0x1C0028368 (TxfCompleteRequest.c)
 *     NtfsAbortTransaction @ 0x1C009EAA8 (NtfsAbortTransaction.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CB3E0 (NtfsCommitCurrentTransaction.c)
 * Callees:
 *     TxfApplyChangesToTxfFcb @ 0x1C0029324 (TxfApplyChangesToTxfFcb.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C0142F9C (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C015BA4C (TxfUndoChangesToTxfFcb.c)
 */

__int64 __fastcall TxfProcessTxfFcbCleanupListInternal(__int64 a1, char a2, __int64 a3, char a4)
{
  __int64 result; // rax
  _QWORD *v5; // rdi
  char v6; // si
  _QWORD *v7; // rbx
  _QWORD *v11; // rcx
  int v12; // edx
  _QWORD *v13; // [rsp+40h] [rbp+8h] BYREF

  result = (unsigned __int8)a3;
  v5 = (_QWORD *)(a1 + 400);
  v6 = 1;
  v7 = *(_QWORD **)(a1 + 400);
  if ( !a2 )
    v6 = a3;
  if ( v7 )
  {
    while ( v7 != v5 )
    {
      v11 = v7 - 7;
      v7 = (_QWORD *)*v7;
      v12 = *((_DWORD *)v11 + 4);
      result = v12 & 0xF;
      v13 = v11;
      if ( (v12 & 0xF) == 5 )
      {
        if ( a4 )
        {
          *((_DWORD *)v11 + 4) = (unsigned __int8)v12;
          result = TxfRemoveTxfFcbCleanupStruct(v11, &v13, 0LL);
        }
      }
      else if ( !a4 )
      {
        LOBYTE(a3) = v6;
        if ( a2 )
          result = TxfUndoChangesToTxfFcb(a1, &v13, a3);
        else
          result = TxfApplyChangesToTxfFcb(v11, &v13, a3);
      }
    }
  }
  return result;
}
