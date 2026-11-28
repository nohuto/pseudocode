/*
 * XREFs of TxfReadRmRootFlags @ 0x1C012DFEC
 * Callers:
 *     TxfStartRm @ 0x1C012ED24 (TxfStartRm.c)
 *     TxfFsctlQueryRmInformation @ 0x1C01D90A0 (TxfFsctlQueryRmInformation.c)
 *     TxfFsctlTransactionActive @ 0x1C01DA814 (TxfFsctlTransactionActive.c)
 * Callees:
 *     TxfReadTxfDataAttribute @ 0x1C012E540 (TxfReadTxfDataAttribute.c)
 */

char __fastcall TxfReadRmRootFlags(int a1, int a2, unsigned int *a3)
{
  int v5; // [rsp+50h] [rbp-18h]

  if ( !(unsigned __int8)TxfReadTxfDataAttribute(a1, a2) )
    return 0;
  *a3 = v5 & 0xFFF00000;
  return 1;
}
