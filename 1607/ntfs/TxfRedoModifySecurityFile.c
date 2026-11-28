/*
 * XREFs of TxfRedoModifySecurityFile @ 0x1C01ED268
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C01F4E70 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C012E048 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01D1414 (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C01DBF00 (TxfOpenFileCheckId.c)
 *     TxfDoModifySecurityWork @ 0x1C01E7DD0 (TxfDoModifySecurityWork.c)
 */

void __fastcall TxfRedoModifySecurityFile(_QWORD *a1, __int64 a2, __int64 a3, const CLFS_LSN *a4)
{
  __int64 v7; // rbp
  const CLFS_LSN *v8; // rsi
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // [rsp+20h] [rbp-78h]
  __int64 ullOffset; // [rsp+70h] [rbp-28h] BYREF
  __int64 v13; // [rsp+78h] [rbp-20h] BYREF
  __int64 v14; // [rsp+B0h] [rbp+18h] BYREF

  if ( *(_DWORD *)(a3 + 64) < 0x94u )
    TxfRaiseBoundsCheckFailure();
  if ( (int)TxfOpenFileCheckId((__int64)a1, a2, a3, a3 + 80, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v13, &v14) >= 0 )
  {
    v7 = v14;
    v8 = *(const CLFS_LSN **)(*(_QWORD *)(v14 + 24) + 168LL);
    if ( ClfsLsnLess(v8 + 27, a4) )
    {
      ullOffset = a4->ullOffset;
      TxfDoModifySecurityWork(a1, v7, a3, 1, 0LL);
      TxfUpdateTxfDataAttributeMembers(
        (__int64)a1,
        (__int64)v8,
        v9,
        v10,
        v11,
        0,
        (v8->offset.cidContainer & 0x100000) == 0,
        &ullOffset,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      NtfsCheckpointCurrentTransaction((__int64)a1);
    }
  }
}
