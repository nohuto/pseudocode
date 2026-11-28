/*
 * XREFs of NtfsFrsTableAllocateEntry @ 0x1C0180CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __fastcall NtfsFrsTableAllocateEntry(_RTL_AVL_TABLE *a1, unsigned int a2)
{
  return ExAllocatePoolWithTag((POOL_TYPE)17, a2, 0x4146744Eu);
}
