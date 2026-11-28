/*
 * XREFs of WfpReinjectTunnelPacket @ 0x1C01358DC
 * Callers:
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C0134D3C (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C013576C (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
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
