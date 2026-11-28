/*
 * XREFs of FlEtUninitializeCallouts @ 0x1C0195EB0
 * Callers:
 *     Fl6tStart @ 0x1C00A4D80 (Fl6tStart.c)
 * Callees:
 *     FlEtUnregisterCallouts @ 0x1C0195F00 (FlEtUnregisterCallouts.c)
 *     HashTableUninitialize @ 0x1C0196740 (HashTableUninitialize.c)
 */

void FlEtUninitializeCallouts()
{
  FlEtUnregisterCallouts(4LL);
  HashTableUninitialize(TeredoFilterSet);
  HashTableUninitialize(CpFilterSet);
  ExFreePoolWithTag(TeredoFilterSet, 0);
  ExFreePoolWithTag(CpFilterSet, 0);
}
