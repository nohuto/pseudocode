/*
 * XREFs of TxfRmInForcedRecovery @ 0x1C0045B30
 * Callers:
 *     TxfHardErrorFcn @ 0x1C0044F6C (TxfHardErrorFcn.c)
 *     TxfHandleRecoveryError @ 0x1C004840C (TxfHandleRecoveryError.c)
 *     TxfRollforwardUndo @ 0x1C012D548 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C012E400 (TxfRollforwardRedo.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C01D0F00 (TxfProcessTransactionSummaryRecord.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C01D4FB0 (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfTransDoNextRedo @ 0x1C01E3358 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C01E3DBC (TxfTransDoNextUndo.c)
 * Callees:
 *     <none>
 */

char __fastcall TxfRmInForcedRecovery(__int64 a1)
{
  char v1; // dl

  if ( (*(_DWORD *)(a1 + 128) & 2) == 0 )
    return 0;
  v1 = 1;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 1
    || (*(_DWORD *)(a1 + 128) & 0x2000) == 0 )
  {
    return 0;
  }
  return v1;
}
