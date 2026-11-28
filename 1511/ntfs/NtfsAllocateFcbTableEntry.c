/*
 * XREFs of NtfsAllocateFcbTableEntry @ 0x1C001E6C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __fastcall NtfsAllocateFcbTableEntry(_RTL_AVL_TABLE *a1, unsigned int a2)
{
  return ExAllocatePoolWithTag((POOL_TYPE)17, a2, 0x7346744Eu);
}
