/*
 * XREFs of IppFreeRouteLookupContext @ 0x1C015FA38
 * Callers:
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C016D024 (IppIpsProviderFindNextHopWithRestrictions.c)
 * Callees:
 *     IppCleanupRouteListInLookupContext @ 0x1C00A53C0 (IppCleanupRouteListInLookupContext.c)
 */

void __fastcall IppFreeRouteLookupContext(void *a1)
{
  IppCleanupRouteListInLookupContext((__int64)a1);
  ExFreePoolWithTag(a1, 0);
}
