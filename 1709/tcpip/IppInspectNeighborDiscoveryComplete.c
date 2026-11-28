/*
 * XREFs of IppInspectNeighborDiscoveryComplete @ 0x1C01490F4
 * Callers:
 *     IppNotifyNeighborChangeAtPassive @ 0x1C000C000 (IppNotifyNeighborChangeAtPassive.c)
 *     IppUninitializeNeighbor @ 0x1C0016218 (IppUninitializeNeighbor.c)
 *     IppMapNeighbor @ 0x1C00186D0 (IppMapNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C001A7E8 (IppDeleteNeighbor.c)
 *     IppNotifyNeighborResolution @ 0x1C0172B5C (IppNotifyNeighborResolution.c)
 * Callees:
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C0144744 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 */

__int64 *__fastcall IppInspectNeighborDiscoveryComplete(__int64 a1, int a2)
{
  return WfpDiscoverPhysicalNexthopInterfaceComplete((unsigned int)(a2 - 5) <= 1, a1);
}
