/*
 * XREFs of TxfRmInForcedRecovery @ 0x1C004773C
 * Callers:
 *     TxfHardErrorFcn @ 0x1C0046524 (TxfHardErrorFcn.c)
 *     TxfHandleRecoveryError @ 0x1C004A5AC (TxfHandleRecoveryError.c)
 *     TxfRollforwardUndo @ 0x1C013CBC4 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C013DAB8 (TxfRollforwardRedo.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C01DEE30 (TxfProcessTransactionSummaryRecord.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C01E4378 (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfTransDoNextRedo @ 0x1C01F4E70 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C01F58D4 (TxfTransDoNextUndo.c)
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
