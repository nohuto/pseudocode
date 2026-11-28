/*
 * XREFs of IppInspectNeighborDiscoveryComplete @ 0x1C0140800
 * Callers:
 *     IppUninitializeNeighbor @ 0x1C001D360 (IppUninitializeNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C002610C (IppDeleteNeighbor.c)
 *     IppFindNextHopAtDpc @ 0x1C004EC50 (IppFindNextHopAtDpc.c)
 *     IppMapNeighbor @ 0x1C00A2C68 (IppMapNeighbor.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C0162C90 (IppNotifyNeighborChangeAtPassive.c)
 *     IppNotifyNeighborResolution @ 0x1C0162E44 (IppNotifyNeighborResolution.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall IppInspectNeighborDiscoveryComplete(__int64 a1, int a2)
{
  return WfpDiscoverPhysicalNexthopInterfaceComplete((unsigned int)(a2 - 5) <= 1, a1);
}
