/*
 * XREFs of TxfReadTxfEpoch @ 0x1C0129A80
 * Callers:
 *     TxfResetRm @ 0x1C004886C (TxfResetRm.c)
 *     TxfInitializeRootDirScb @ 0x1C0126B80 (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfDir @ 0x1C0126DF4 (TxfInitializeTxfDir.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0138A68 (TxfPrepareFileForTxfLogging.c)
 *     TxfIoCreateFile @ 0x1C0143944 (TxfIoCreateFile.c)
 * Callees:
 *     TxfReadTxfDataAttribute @ 0x1C0129FB8 (TxfReadTxfDataAttribute.c)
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
