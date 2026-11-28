/*
 * XREFs of IppInspectNeighborDiscoveryComplete @ 0x1C013850C
 * Callers:
 *     IppMapNeighbor @ 0x1C00656DC (IppMapNeighbor.c)
 *     IppUninitializeNeighbor @ 0x1C008BC10 (IppUninitializeNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C008BC6C (IppDeleteNeighbor.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C0157DE0 (IppNotifyNeighborChangeAtPassive.c)
 *     IppNotifyNeighborResolution @ 0x1C0157F94 (IppNotifyNeighborResolution.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall IppInspectNeighborDiscoveryComplete(__int64 a1, int a2)
{
  return WfpDiscoverPhysicalNexthopInterfaceComplete((unsigned int)(a2 - 5) <= 1, a1);
}
