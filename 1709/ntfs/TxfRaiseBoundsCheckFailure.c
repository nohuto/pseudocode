/*
 * XREFs of TxfRaiseBoundsCheckFailure @ 0x1C01F9B04
 * Callers:
 *     TxfWriteMoveAttrLogRecord @ 0x1C01FAF9C (TxfWriteMoveAttrLogRecord.c)
 *     TxfDoSetShortNameWork @ 0x1C0207C84 (TxfDoSetShortNameWork.c)
 *     TxfProcessRedoCancelRecord @ 0x1C02094D8 (TxfProcessRedoCancelRecord.c)
 *     TxfRedoCreateAttr @ 0x1C020B0F8 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C020B7F0 (TxfRedoCreateBackupFile.c)
 *     TxfRedoModifySecurityFile @ 0x1C020C830 (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x1C020C95C (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C020D8A0 (TxfRedoRemoveAttr.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C020EFC8 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoZeroFlushTops @ 0x1C0211A0C (TxfRedoZeroFlushTops.c)
 *     TxfRedoZeroUserRange @ 0x1C0211BE4 (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C0214FF0 (TxfTransSetAttrSizes.c)
 *     TxfUndoAddFileName @ 0x1C0216480 (TxfUndoAddFileName.c)
 *     TxfUndoCreateBackupFile @ 0x1C0217338 (TxfUndoCreateBackupFile.c)
 *     TxfUndoCreateNewFile @ 0x1C0217594 (TxfUndoCreateNewFile.c)
 *     TxfUndoDeleteFile @ 0x1C0217670 (TxfUndoDeleteFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C02177D0 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C0217C60 (TxfUndoMoveAttr.c)
 *     TxfUndoTempBitChangeFile @ 0x1C021A358 (TxfUndoTempBitChangeFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

void __noreturn TxfRaiseBoundsCheckFailure()
{
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, 2659311LL);
  ExRaiseStatus(-1072103376);
}
