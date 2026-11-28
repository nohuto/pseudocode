/*
 * XREFs of TxfAddTxfFileId @ 0x1C015DE64
 * Callers:
 *     TxfPrepareFileForTxfLogging @ 0x1C015D58C (TxfPrepareFileForTxfLogging.c)
 * Callees:
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C011D530 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfAddTxfFileIdInternal @ 0x1C015DF1C (TxfAddTxfFileIdInternal.c)
 *     TxfWriteAddTxfFileIdLogRecord @ 0x1C015E700 (TxfWriteAddTxfFileIdLogRecord.c)
 *     TxfGenerateTxfFileId @ 0x1C015FC90 (TxfGenerateTxfFileId.c)
 */

__int64 __fastcall TxfAddTxfFileId(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v5; // ebp
  int v6; // r14d
  int v9; // esi
  __int64 v11; // [rsp+68h] [rbp+10h] BYREF

  v5 = a2;
  v6 = a3 + 296;
  v9 = a3;
  TxfGenerateTxfFileId(*(_QWORD *)(a2 + 208), a3 + 296);
  if ( !*(_WORD *)(a4 + 640) )
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(a4 + 168), a4, 0, 0LL, 0LL, (_OWORD *)(a4 + 640));
  v11 = TxfWriteAddTxfFileIdLogRecord(a1, v5, v9, a4, a5);
  return TxfAddTxfFileIdInternal(a1, v9, a4, v6, 1, (__int64)&v11, 0LL);
}
