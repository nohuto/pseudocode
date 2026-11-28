/*
 * XREFs of IppInspectNeighborDiscoveryComplete @ 0x1C013F510
 * Callers:
 *     IppUninitializeNeighbor @ 0x1C00871C8 (IppUninitializeNeighbor.c)
 *     IppMapNeighbor @ 0x1C0089F78 (IppMapNeighbor.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C008AD50 (IppNotifyNeighborChangeAtPassive.c)
 *     IppDeleteNeighbor @ 0x1C00AB6E0 (IppDeleteNeighbor.c)
 *     IppNotifyNeighborResolution @ 0x1C0167C28 (IppNotifyNeighborResolution.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall IppInspectNeighborDiscoveryComplete(__int64 a1, int a2)
{
  return WfpDiscoverPhysicalNexthopInterfaceComplete((unsigned int)(a2 - 5) <= 1, a1);
}
