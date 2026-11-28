/*
 * XREFs of FlEtUninitializeCallouts @ 0x1C017DEB8
 * Callers:
 *     Fl6tStart @ 0x1C00A3BA0 (Fl6tStart.c)
 * Callees:
 *     FlEtUnregisterCallouts @ 0x1C017DF04 (FlEtUnregisterCallouts.c)
 *     HashTableUninitialize @ 0x1C017E098 (HashTableUninitialize.c)
 */

void FlEtUninitializeCallouts()
{
  FlEtUnregisterCallouts(4LL);
  HashTableUninitialize(TeredoFilterSet);
  HashTableUninitialize(CpFilterSet);
  ExFreePoolWithTag(TeredoFilterSet, 0);
  ExFreePoolWithTag(CpFilterSet, 0);
}
