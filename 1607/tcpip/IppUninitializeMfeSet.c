/*
 * XREFs of IppUninitializeMfeSet @ 0x1C016F570
 * Callers:
 *     IppCreateCompartment @ 0x1C009E160 (IppCreateCompartment.c)
 *     IppCleanupCompartmentWorkerRoutine @ 0x1C0168740 (IppCleanupCompartmentWorkerRoutine.c)
 * Callees:
 *     TtDestroyTable @ 0x1C0094068 (TtDestroyTable.c)
 */

void __fastcall IppUninitializeMfeSet(PVOID *a1)
{
  ExFreePoolWithTag(a1[1], 0);
  TtDestroyTable(a1[4]);
  a1[4] = 0LL;
  ExFreePoolWithTag(a1, 0x666D5049u);
}
