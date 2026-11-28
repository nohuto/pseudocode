/*
 * XREFs of TxfComputeChildOpenResultCode @ 0x1C01EE8F4
 * Callers:
 *     TxfRedoAddTxfFileId @ 0x1C01EF958 (TxfRedoAddTxfFileId.c)
 *     TxfUndoAddTxfFileId @ 0x1C01EFCD0 (TxfUndoAddTxfFileId.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C01F6F5C (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoSetShortNameWork @ 0x1C01F8DE8 (TxfDoSetShortNameWork.c)
 *     TxfRedoCreateNewFile @ 0x1C01FD398 (TxfRedoCreateNewFile.c)
 * Callees:
 *     <none>
 */

int __fastcall TxfComputeChildOpenResultCode(
        int a1,
        const CLFS_LSN *a2,
        const CLFS_LSN *a3,
        _QWORD *a4,
        CLFS_LSN *plsn2)
{
  const CLFS_LSN *v5; // rbx
  int v10; // ebx
  int result; // eax
  int v12; // ecx
  int v13; // ebx
  int v14; // ebx

  v5 = a3 + 29;
  if ( ClfsLsnGreater(a3 + 29, plsn2) )
    v10 = 512;
  else
    v10 = ClfsLsnLess(v5, plsn2) != 0 ? 1024 : 2048;
  if ( a1 == -1072103368 )
    return v10 | 0x11;
  if ( a2 )
  {
    if ( (a2->offset.cidContainer & 0x40000) != 0 )
    {
      v12 = 4;
      if ( a2[37].ullOffset == *a4 )
        v12 = 2;
      v13 = v12 | v10;
      if ( ClfsLsnGreater(a2 + 28, plsn2) )
      {
        v14 = v13 | 0x20;
      }
      else if ( ClfsLsnLess(a2 + 28, plsn2) )
      {
        v14 = v13 | 0x40;
      }
      else
      {
        v14 = v13 | 0x80;
      }
    }
    else
    {
      v14 = v10 | 0x11;
    }
    goto LABEL_20;
  }
  if ( a1 == -1073741772 || a1 == -1073741766 )
  {
    v14 = v10 | 0x1000;
LABEL_20:
    if ( a2 && (a2->offset.cidContainer & 0x100000) == 0 )
      v14 |= 0x20000u;
    goto LABEL_23;
  }
  v14 = 0x2000;
LABEL_23:
  result = v14 | 0x10000;
  if ( (a3->offset.cidContainer & 0x200000) != 0 )
    return v14;
  return result;
}
