/*
 * XREFs of TxfAllocateTxfFcbTableEntry @ 0x1C015C480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __fastcall TxfAllocateTxfFcbTableEntry(_RTL_AVL_TABLE *a1, unsigned int a2)
{
  return ExAllocatePoolWithTag((POOL_TYPE)17, a2, 0x46667854u);
}
