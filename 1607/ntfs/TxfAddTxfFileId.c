/*
 * XREFs of TxfAddTxfFileId @ 0x1C01DB5EC
 * Callers:
 *     TxfPrepareFileForTxfLogging @ 0x1C01D0180 (TxfPrepareFileForTxfLogging.c)
 * Callees:
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00A436C (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfAddTxfFileIdInternal @ 0x1C01DB6BC (TxfAddTxfFileIdInternal.c)
 *     TxfGenerateTxfFileId @ 0x1C01DBB64 (TxfGenerateTxfFileId.c)
 *     TxfWriteAddTxfFileIdLogRecord @ 0x1C01DD18C (TxfWriteAddTxfFileIdLogRecord.c)
 */

__int64 __fastcall TxfAddTxfFileId(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v5; // ebp
  int v8; // esi
  __int64 v10; // [rsp+68h] [rbp+10h] BYREF

  v5 = a2;
  v8 = a3;
  TxfGenerateTxfFileId(*(_QWORD *)(a2 + 208), a3 + 288);
  if ( !*(_WORD *)(a4 + 632) )
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(a4 + 168), a4, 0, 0LL, 0LL, (_OWORD *)(a4 + 632));
  v10 = TxfWriteAddTxfFileIdLogRecord(a1, v5, v8, a4, a5);
  return TxfAddTxfFileIdInternal(a1, 1, (__int64)&v10, 0LL);
}
