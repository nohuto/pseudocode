/*
 * XREFs of FlEtUninitializeCallouts @ 0x1C018D5B8
 * Callers:
 *     Fl6tStart @ 0x1C008F200 (Fl6tStart.c)
 * Callees:
 *     FlEtUnregisterCallouts @ 0x1C018D604 (FlEtUnregisterCallouts.c)
 *     HashTableUninitialize @ 0x1C018DCC0 (HashTableUninitialize.c)
 */

void FlEtUninitializeCallouts()
{
  FlEtUnregisterCallouts(4LL);
  HashTableUninitialize(TeredoFilterSet);
  HashTableUninitialize(CpFilterSet);
  ExFreePoolWithTag(TeredoFilterSet, 0);
  ExFreePoolWithTag(CpFilterSet, 0);
}
