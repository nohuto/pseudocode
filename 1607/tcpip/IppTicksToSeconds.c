/*
 * XREFs of IppTicksToSeconds @ 0x1C00A5C58
 * Callers:
 *     IppQueryInterface @ 0x1C00A5BD8 (IppQueryInterface.c)
 *     IppFillSitePrefixRod @ 0x1C015F4A0 (IppFillSitePrefixRod.c)
 *     IppUpdateAutoConfiguredRoute @ 0x1C016A860 (IppUpdateAutoConfiguredRoute.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C017CA98 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pAdvertiseRoute @ 0x1C0180B00 (Ipv6pAdvertiseRoute.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01819E0 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pUpdatePrefixBasedAddress @ 0x1C0182060 (Ipv6pUpdatePrefixBasedAddress.c)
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
