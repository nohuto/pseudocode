/*
 * XREFs of TxfReadTxfEpoch @ 0x1C012E01C
 * Callers:
 *     TxfResetRm @ 0x1C004AA0C (TxfResetRm.c)
 *     TxfInitializeRootDirScb @ 0x1C012B1AC (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfDir @ 0x1C012B424 (TxfInitializeTxfDir.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01D0180 (TxfPrepareFileForTxfLogging.c)
 *     TxfIoCreateFile @ 0x1C01E1D48 (TxfIoCreateFile.c)
 * Callees:
 *     TxfReadTxfDataAttribute @ 0x1C012E540 (TxfReadTxfDataAttribute.c)
 */

char __fastcall TxfReadTxfEpoch(int a1, int a2, _DWORD *a3)
{
  int v5; // [rsp+2Ch] [rbp-3Ch]

  if ( !(unsigned __int8)TxfReadTxfDataAttribute(a1, a2) )
    return 0;
  *a3 = v5;
  return 1;
}
