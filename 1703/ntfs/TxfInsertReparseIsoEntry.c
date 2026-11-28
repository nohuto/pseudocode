/*
 * XREFs of TxfInsertReparseIsoEntry @ 0x1C01F0C80
 * Callers:
 *     NtfsSetReparsePointInternal @ 0x1C0042AFC (NtfsSetReparsePointInternal.c)
 *     TxfDeleteFile @ 0x1C014F548 (TxfDeleteFile.c)
 *     TxfChangeReparsePoint @ 0x1C01E4580 (TxfChangeReparsePoint.c)
 *     TxfDeleteReparsePoint @ 0x1C01E5CE4 (TxfDeleteReparsePoint.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01F738C (TxfDoAddRemoveNameWork.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C0201830 (TxfRedoUndoMoveReparsePoint.c)
 * Callees:
 *     TxfReferenceTransactionForIsolation @ 0x1C0154FB0 (TxfReferenceTransactionForIsolation.c)
 *     TxfInsertViewIsoEntry @ 0x1C01F0D48 (TxfInsertViewIsoEntry.c)
 */

void __fastcall TxfInsertReparseIsoEntry(__int64 a1, __int64 a2, int a3, __int64 a4, int a5, __int64 a6, int a7)
{
  __int64 inserted; // rax
  __int64 v11; // rbx
  __int64 v12; // rdx
  unsigned __int64 v13; // r8
  int v14; // [rsp+30h] [rbp-78h] BYREF
  __int64 v15; // [rsp+38h] [rbp-70h]
  int v16; // [rsp+40h] [rbp-68h]
  __int64 v17; // [rsp+44h] [rbp-64h]

  v14 = 0;
  v15 = 0LL;
  v16 = a5;
  v17 = a6;
  inserted = TxfInsertViewIsoEntry(a1, a2 + 5984, &v14);
  v11 = inserted;
  v12 = *(_QWORD *)(inserted + 8);
  if ( v12 != a4 )
  {
    if ( a4 )
      v13 = *(_QWORD *)(a4 + 232);
    else
      v13 = 0LL;
    TxfReferenceTransactionForIsolation(a1, v12, v13);
  }
  if ( !a7 )
  {
    *(_DWORD *)v11 |= a3;
    *(_QWORD *)(v11 + 8) = a4;
  }
}
