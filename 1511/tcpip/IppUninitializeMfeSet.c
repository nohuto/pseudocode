/*
 * XREFs of IppUninitializeMfeSet @ 0x1C0162D74
 * Callers:
 *     IppCreateCompartment @ 0x1C00940D8 (IppCreateCompartment.c)
 *     IppCleanupCompartment @ 0x1C015CA44 (IppCleanupCompartment.c)
 * Callees:
 *     TtDestroyTable @ 0x1C00A9F80 (TtDestroyTable.c)
 */

void __fastcall IppUninitializeMfeSet(PVOID *a1)
{
  ExFreePoolWithTag(a1[1], 0);
  TtDestroyTable(a1[4]);
  a1[4] = 0LL;
  ExFreePoolWithTag(a1, 0x666D5049u);
}
