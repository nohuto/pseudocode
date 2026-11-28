/*
 * XREFs of TxfRaiseBoundsCheckFailure @ 0x1C01CB3F0
 * Callers:
 *     TxfWriteMoveAttrLogRecord @ 0x1C01CC898 (TxfWriteMoveAttrLogRecord.c)
 *     TxfDoSetShortNameWork @ 0x1C01D8CD4 (TxfDoSetShortNameWork.c)
 *     TxfProcessRedoCancelRecord @ 0x1C01DA74C (TxfProcessRedoCancelRecord.c)
 *     TxfRedoCreateAttr @ 0x1C01DC378 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C01DCA58 (TxfRedoCreateBackupFile.c)
 *     TxfRedoModifySecurityFile @ 0x1C01DD8E0 (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x1C01DDA04 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C01DE918 (TxfRedoRemoveAttr.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C01DF864 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoZeroFlushTops @ 0x1C01E2060 (TxfRedoZeroFlushTops.c)
 *     TxfRedoZeroUserRange @ 0x1C01E2230 (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C01E55E0 (TxfTransSetAttrSizes.c)
 *     TxfUndoAddFileName @ 0x1C01E65F8 (TxfUndoAddFileName.c)
 *     TxfUndoCreateBackupFile @ 0x1C01E7178 (TxfUndoCreateBackupFile.c)
 *     TxfUndoCreateNewFile @ 0x1C01E73CC (TxfUndoCreateNewFile.c)
 *     TxfUndoDeleteFile @ 0x1C01E74A8 (TxfUndoDeleteFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C01E7618 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C01E7AA4 (TxfUndoMoveAttr.c)
 *     TxfUndoTempBitChangeFile @ 0x1C01E9C0C (TxfUndoTempBitChangeFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

void __noreturn TxfRaiseBoundsCheckFailure()
{
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1072103376, 2659300);
  ExRaiseStatus(-1072103376);
}
