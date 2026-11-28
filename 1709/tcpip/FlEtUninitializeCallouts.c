/*
 * XREFs of FlEtUninitializeCallouts @ 0x1C01A73F0
 * Callers:
 *     Fl6tStart @ 0x1C00B5B30 (Fl6tStart.c)
 * Callees:
 *     FlEtUnregisterCallouts @ 0x1C01A7420 (FlEtUnregisterCallouts.c)
 *     HashTableUninitialize @ 0x1C01A7B54 (HashTableUninitialize.c)
 */

void FlEtUninitializeCallouts()
{
  FlEtUnregisterCallouts(4LL);
  HashTableUninitialize();
  ExFreePoolWithTag(TeredoFilterSet, 0);
}
