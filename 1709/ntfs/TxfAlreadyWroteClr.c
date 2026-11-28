/*
 * XREFs of TxfAlreadyWroteClr @ 0x1C00525BC
 * Callers:
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C0204230 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C0204A8C (TxfCLRAndUndoWriteFile.c)
 *     TxfDoSetShortNameWork @ 0x1C0207C84 (TxfDoSetShortNameWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C020EFC8 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C020F9D0 (TxfRedoUndoFileRename.c)
 *     TxfTransSetAttrSizes @ 0x1C0214FF0 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C021659C (TxfUndoCreateAttr.c)
 *     TxfUndoCreateBackupFile @ 0x1C0217338 (TxfUndoCreateBackupFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C02177D0 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C0217C60 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C02191C8 (TxfUndoRenameStream.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0007ED8 (ExAllocateFromNPagedLookasideList.c)
 *     memset @ 0x1C002EE80 (memset.c)
 */

char __fastcall TxfAlreadyWroteClr(__int64 a1, const CLFS_LSN *a2, int a3, char a4)
{
  const CLFS_LSN *v4; // r14
  _QWORD *v9; // rbx

  v4 = a2 + 37;
  if ( ClfsLsnNull(a2 + 37) )
    return 0;
  if ( a4 )
  {
    v9 = ExAllocateFromNPagedLookasideList(&TxfCancelLsnLookasideList);
    memset(v9, 0, 0x20uLL);
    *v9 = v4->ullOffset;
    *((_WORD *)v9 + 14) = 65;
    v9[1] = a2;
    *((_DWORD *)v9 + 6) = a3;
    if ( a3 != 6 )
    {
      *((_BYTE *)v9 + 30) |= 1u;
      *(_DWORD *)(a1 + 396) |= 0x400u;
    }
    v9[2] = *(_QWORD *)(a1 + 376);
    *(_QWORD *)(a1 + 376) = v9;
  }
  return 1;
}
