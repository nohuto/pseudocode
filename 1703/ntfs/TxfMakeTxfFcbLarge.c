/*
 * XREFs of TxfMakeTxfFcbLarge @ 0x1C0152C04
 * Callers:
 *     TxfTransCleanupTxfWriterInformation @ 0x1C014E4AC (TxfTransCleanupTxfWriterInformation.c)
 *     TxfModifySecurity @ 0x1C014FF74 (TxfModifySecurity.c)
 *     TxfRemoveLink @ 0x1C015272C (TxfRemoveLink.c)
 *     TxfSavepointProcessing @ 0x1C0155468 (TxfSavepointProcessing.c)
 *     TxfCreateBackupFile @ 0x1C01E5418 (TxfCreateBackupFile.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003E10 (ExAllocateFromNPagedLookasideList.c)
 *     memset @ 0x1C002A640 (memset.c)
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
