/*
 * XREFs of TxfRaiseBoundsCheckFailure @ 0x1C01D1414
 * Callers:
 *     TxfWriteMoveAttrLogRecord @ 0x1C01D5EB0 (TxfWriteMoveAttrLogRecord.c)
 *     TxfDoSetShortNameWork @ 0x1C01E8278 (TxfDoSetShortNameWork.c)
 *     TxfProcessRedoCancelRecord @ 0x1C01E9F6C (TxfProcessRedoCancelRecord.c)
 *     TxfRedoCreateAttr @ 0x1C01EBB50 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C01EC244 (TxfRedoCreateBackupFile.c)
 *     TxfRedoModifySecurityFile @ 0x1C01ED268 (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x1C01ED38C (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C01EE2A4 (TxfRedoRemoveAttr.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C01EF9C4 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoZeroFlushTops @ 0x1C01F2484 (TxfRedoZeroFlushTops.c)
 *     TxfRedoZeroUserRange @ 0x1C01F2654 (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C01F7960 (TxfTransSetAttrSizes.c)
 *     TxfUndoAddFileName @ 0x1C01F9B24 (TxfUndoAddFileName.c)
 *     TxfUndoCreateBackupFile @ 0x1C01FA9E8 (TxfUndoCreateBackupFile.c)
 *     TxfUndoCreateNewFile @ 0x1C01FAC3C (TxfUndoCreateNewFile.c)
 *     TxfUndoDeleteFile @ 0x1C01FAD18 (TxfUndoDeleteFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C01FAE88 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C01FB314 (TxfUndoMoveAttr.c)
 *     TxfUndoTempBitChangeFile @ 0x1C01FDAC8 (TxfUndoTempBitChangeFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 */

void __noreturn TxfRaiseBoundsCheckFailure()
{
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 2659384LL);
  ExRaiseStatus(-1072103376);
}
