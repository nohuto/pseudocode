/*
 * XREFs of TxfRaiseBoundsCheckFailure @ 0x1C01E8A58
 * Callers:
 *     TxfWriteMoveAttrLogRecord @ 0x1C01EBC14 (TxfWriteMoveAttrLogRecord.c)
 *     TxfDoSetShortNameWork @ 0x1C01F8DE8 (TxfDoSetShortNameWork.c)
 *     TxfProcessRedoCancelRecord @ 0x1C01FA7D8 (TxfProcessRedoCancelRecord.c)
 *     TxfRedoCreateAttr @ 0x1C01FC3F8 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C01FCAF0 (TxfRedoCreateBackupFile.c)
 *     TxfRedoModifySecurityFile @ 0x1C01FDB38 (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x1C01FDC64 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C01FEB9C (TxfRedoRemoveAttr.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02002C0 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoZeroFlushTops @ 0x1C0202D0C (TxfRedoZeroFlushTops.c)
 *     TxfRedoZeroUserRange @ 0x1C0202EE4 (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C02062C0 (TxfTransSetAttrSizes.c)
 *     TxfUndoAddFileName @ 0x1C0207714 (TxfUndoAddFileName.c)
 *     TxfUndoCreateBackupFile @ 0x1C02085E8 (TxfUndoCreateBackupFile.c)
 *     TxfUndoCreateNewFile @ 0x1C0208844 (TxfUndoCreateNewFile.c)
 *     TxfUndoDeleteFile @ 0x1C0208928 (TxfUndoDeleteFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C0208A88 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C0208F18 (TxfUndoMoveAttr.c)
 *     TxfUndoTempBitChangeFile @ 0x1C020B600 (TxfUndoTempBitChangeFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

void __noreturn TxfRaiseBoundsCheckFailure()
{
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 2659287LL);
  ExRaiseStatus(-1072103376);
}
