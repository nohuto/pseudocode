/*
 * XREFs of TxfIsIsolationTreeEmpty @ 0x1C01F0E4C
 * Callers:
 *     TxfIsFileDeletable @ 0x1C0029A80 (TxfIsFileDeletable.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall TxfIsIsolationTreeEmpty(__int64 a1)
{
  return RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(a1 + 120));
}
