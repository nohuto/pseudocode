/*
 * XREFs of TxfAddTxfFileId @ 0x1C013B374
 * Callers:
 *     TxfPrepareFileForTxfLogging @ 0x1C0138A68 (TxfPrepareFileForTxfLogging.c)
 * Callees:
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C0092C58 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfWriteAddTxfFileIdLogRecord @ 0x1C0136A74 (TxfWriteAddTxfFileIdLogRecord.c)
 *     TxfGenerateTxfFileId @ 0x1C013B324 (TxfGenerateTxfFileId.c)
 *     TxfAddTxfFileIdInternal @ 0x1C013B424 (TxfAddTxfFileIdInternal.c)
 */

__int64 __fastcall TxfAddTxfFileId(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v10; // [rsp+68h] [rbp+10h] BYREF

  TxfGenerateTxfFileId(*(_QWORD *)(a2 + 208), (_QWORD *)(a3 + 288));
  if ( !*(_WORD *)(a4 + 632) )
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(a4 + 168), a4, 0, 0LL, 0LL, (_OWORD *)(a4 + 632));
  v10 = TxfWriteAddTxfFileIdLogRecord(a1, a2, a3, a4, a5);
  return TxfAddTxfFileIdInternal(a1, 1, (__int64)&v10, 0LL);
}
