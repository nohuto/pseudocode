/*
 * XREFs of TxfAddTxfFileId @ 0x1C0153D28
 * Callers:
 *     TxfPrepareFileForTxfLogging @ 0x1C01513B0 (TxfPrepareFileForTxfLogging.c)
 * Callees:
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00BF524 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfWriteAddTxfFileIdLogRecord @ 0x1C014F3DC (TxfWriteAddTxfFileIdLogRecord.c)
 *     TxfGenerateTxfFileId @ 0x1C0153CD4 (TxfGenerateTxfFileId.c)
 *     TxfAddTxfFileIdInternal @ 0x1C0153DE0 (TxfAddTxfFileIdInternal.c)
 */

__int64 __fastcall TxfAddTxfFileId(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v10; // [rsp+68h] [rbp+10h] BYREF

  TxfGenerateTxfFileId(*(_QWORD *)(a2 + 208), (_QWORD *)(a3 + 296));
  if ( !*(_WORD *)(a4 + 632) )
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(a4 + 168), a4, 0, 0LL, 0LL, (_OWORD *)(a4 + 632));
  v10 = TxfWriteAddTxfFileIdLogRecord(a1, a2, a3, a4, a5);
  return TxfAddTxfFileIdInternal(a1, 1, (__int64)&v10, 0LL);
}
