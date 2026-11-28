/*
 * XREFs of TxfReadRmRootFlags @ 0x1C0146080
 * Callers:
 *     TxfStartRm @ 0x1C0146DCC (TxfStartRm.c)
 *     TxfFsctlQueryRmInformation @ 0x1C0157D28 (TxfFsctlQueryRmInformation.c)
 *     TxfFsctlTransactionActive @ 0x1C01EE0B4 (TxfFsctlTransactionActive.c)
 * Callees:
 *     TxfReadTxfDataAttribute @ 0x1C01465E4 (TxfReadTxfDataAttribute.c)
 */

char __fastcall TxfReadRmRootFlags(__int64 a1, __int64 a2, unsigned int *a3)
{
  _BYTE v5[48]; // [rsp+20h] [rbp-48h] BYREF
  int v6; // [rsp+50h] [rbp-18h]

  if ( !(unsigned __int8)TxfReadTxfDataAttribute(a1, a2, v5) )
    return 0;
  *a3 = v6 & 0xFFF00000;
  return 1;
}
