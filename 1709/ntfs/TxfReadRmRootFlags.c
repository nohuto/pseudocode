/*
 * XREFs of TxfReadRmRootFlags @ 0x1C0122F5C
 * Callers:
 *     TxfFsctlTransactionActive @ 0x1C00A6C40 (TxfFsctlTransactionActive.c)
 *     TxfStartRm @ 0x1C01267D0 (TxfStartRm.c)
 *     TxfFsctlQueryRmInformation @ 0x1C01690AC (TxfFsctlQueryRmInformation.c)
 * Callees:
 *     TxfReadTxfDataAttribute @ 0x1C01238A0 (TxfReadTxfDataAttribute.c)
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
