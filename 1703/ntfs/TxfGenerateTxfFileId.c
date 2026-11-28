/*
 * XREFs of TxfGenerateTxfFileId @ 0x1C0153CD4
 * Callers:
 *     TxfAddTxfFileId @ 0x1C0153D28 (TxfAddTxfFileId.c)
 *     TxfNewFileCreate @ 0x1C015B2A0 (TxfNewFileCreate.c)
 *     TxfCreateBackupFile @ 0x1C01E5418 (TxfCreateBackupFile.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfGenerateTxfFileId(__int64 a1, _QWORD *a2)
{
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 472LL));
  *a2 = ++*(_QWORD *)(a1 + 688);
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 472LL));
}
