/*
 * XREFs of TxfIsIsolationTreeEmpty @ 0x1C01FFC98
 * Callers:
 *     TxfIsFileDeletable @ 0x1C002DC70 (TxfIsFileDeletable.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall TxfIsIsolationTreeEmpty(__int64 a1)
{
  return RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(a1 + 120));
}
