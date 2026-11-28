/*
 * XREFs of TxfReadTxfEpoch @ 0x1C01460B4
 * Callers:
 *     TxfResetRm @ 0x1C004C154 (TxfResetRm.c)
 *     TxfInitializeRootDirScb @ 0x1C0143068 (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfDir @ 0x1C01432E4 (TxfInitializeTxfDir.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01513B0 (TxfPrepareFileForTxfLogging.c)
 *     TxfIoCreateFile @ 0x1C01587F8 (TxfIoCreateFile.c)
 * Callees:
 *     TxfReadTxfDataAttribute @ 0x1C01465E4 (TxfReadTxfDataAttribute.c)
 */

char __fastcall TxfReadTxfEpoch(__int64 a1, __int64 a2, _DWORD *a3)
{
  _BYTE v5[12]; // [rsp+20h] [rbp-48h] BYREF
  int v6; // [rsp+2Ch] [rbp-3Ch]

  if ( !(unsigned __int8)TxfReadTxfDataAttribute(a1, a2, v5) )
    return 0;
  *a3 = v6;
  return 1;
}
