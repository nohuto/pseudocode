/*
 * XREFs of TxfCloseHandlesForTransaction @ 0x1C014E464
 * Callers:
 *     TxfTransCleanupOnTransEnd @ 0x1C014C82C (TxfTransCleanupOnTransEnd.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C01F12E8 (TxfTransMgrRebuildIsolation.c)
 *     TxfRedoRenameStream @ 0x1C01FF4B4 (TxfRedoRenameStream.c)
 *     TxfRollbackToSavepoint @ 0x1C0203624 (TxfRollbackToSavepoint.c)
 *     TxfTransDoNextRedo @ 0x1C020403C (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0204AB4 (TxfTransDoNextUndo.c)
 *     TxfUndoRenameStream @ 0x1C020A478 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 */

void __fastcall TxfCloseHandlesForTransaction(__int64 a1, __int64 a2, char a3)
{
  BOOLEAN i; // dl
  HANDLE *v7; // rsi

  if ( *(_QWORD *)(a2 + 216) )
  {
    NtfsPurgeFileRecordCache(a1);
    for ( i = 1; ; i = 0 )
    {
      v7 = (HANDLE *)RtlEnumerateGenericTableAvl(*(PRTL_AVL_TABLE *)(a2 + 216), i);
      if ( !v7 )
        break;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      ZwClose(v7[1]);
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      RtlDeleteElementGenericTableAvl(*(PRTL_AVL_TABLE *)(a2 + 216), v7);
    }
    if ( a3 )
    {
      ExFreePoolWithTag(*(PVOID *)(a2 + 216), 0);
      *(_QWORD *)(a2 + 216) = 0LL;
    }
  }
}
