/*
 * XREFs of PmTableFreeRoutine @ 0x1C0019750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PmTableFreeRoutine(_RTL_AVL_TABLE *a1, PVOID a2)
{
  ExFreePoolWithTag(a2, 0);
}
