/*
 * XREFs of IppTicksToSeconds @ 0x1C006315C
 * Callers:
 *     IppFillUnicastAddressRw @ 0x1C0063050 (IppFillUnicastAddressRw.c)
 *     IppQueryInterface @ 0x1C008AE2C (IppQueryInterface.c)
 *     IppFillSitePrefixRod @ 0x1C01554C8 (IppFillSitePrefixRod.c)
 *     IppUpdateAutoConfiguredRoute @ 0x1C015E2D4 (IppUpdateAutoConfiguredRoute.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C016FBA0 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pAdvertiseRoute @ 0x1C01738D0 (Ipv6pAdvertiseRoute.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01747A0 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pUpdatePrefixBasedAddress @ 0x1C0174E20 (Ipv6pUpdatePrefixBasedAddress.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppTicksToSeconds(unsigned int a1)
{
  __int64 result; // rax

  result = 0xFFFFFFFFLL;
  if ( a1 != -1 )
    return a1 >> 1;
  return result;
}
