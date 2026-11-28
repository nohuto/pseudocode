/*
 * XREFs of TxfMakeTxfFcbLarge @ 0x1C01CDE00
 * Callers:
 *     TxfCreateBackupFile @ 0x1C01C9CB4 (TxfCreateBackupFile.c)
 *     TxfModifySecurity @ 0x1C01CDE5C (TxfModifySecurity.c)
 *     TxfRemoveLink @ 0x1C01D1640 (TxfRemoveLink.c)
 *     TxfSavepointProcessing @ 0x1C01D1D20 (TxfSavepointProcessing.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C01F4870 (TxfTransCleanupTxfWriterInformation.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C00051AC (ExAllocateFromNPagedLookasideList.c)
 *     memset @ 0x1C0027A80 (memset.c)
 */

void __fastcall TxfMakeTxfFcbLarge(__int64 a1)
{
  PVOID v2; // rax
  _QWORD *v3; // rax

  if ( !*(_QWORD *)(a1 + 48) )
  {
    v2 = ExAllocateFromNPagedLookasideList(&TxfFcbExtensionLookasideList);
    *(_QWORD *)(a1 + 48) = v2;
    memset(v2, 0, 0x50uLL);
    **(_DWORD **)(a1 + 48) = 0;
    *(CLFS_LSN *)(*(_QWORD *)(a1 + 48) + 40LL) = CLFS_LSN_INVALID_EXT;
    v3 = (_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
    v3[1] = v3;
    *v3 = v3;
  }
}
