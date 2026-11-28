/*
 * XREFs of WfpReinjectTunnelPacket @ 0x1C013DA74
 * Callers:
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C013CE98 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C013D8C8 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpReinjectTunnelPacket(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 84) )
    return WfpReinjectTunnelPacketTL();
  else
    return WfpReinjectTunnelPacketFL();
}
