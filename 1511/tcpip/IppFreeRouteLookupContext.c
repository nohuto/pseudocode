/*
 * XREFs of IppFreeRouteLookupContext @ 0x1C0155ADC
 * Callers:
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C01608B4 (IppIpsProviderFindNextHopWithRestrictions.c)
 * Callees:
 *     IppCleanupRouteListInLookupContext @ 0x1C007C090 (IppCleanupRouteListInLookupContext.c)
 */

void __fastcall IppFreeRouteLookupContext(void *a1)
{
  IppCleanupRouteListInLookupContext((__int64)a1);
  ExFreePoolWithTag(a1, 0);
}
