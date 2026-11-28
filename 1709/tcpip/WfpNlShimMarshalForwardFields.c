/*
 * XREFs of WfpNlShimMarshalForwardFields @ 0x1C014B450
 * Callers:
 *     NlShimFwLayerDirectClassify @ 0x1C0149A88 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1C014B2E0 (WfpNlShimLogShimPacketDrop.c)
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV4 @ 0x1C022BEC0 (IPSecForwardInboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV6 @ 0x1C022C020 (IPSecForwardInboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV4 @ 0x1C022C180 (IPSecForwardOutboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV6 @ 0x1C022C2E0 (IPSecForwardOutboundTunnelFilterCalloutClassifyV6.c)
 * Callees:
 *     NlShimMarshalFwLayerFields @ 0x1C0149DD8 (NlShimMarshalFwLayerFields.c)
 */

__int64 __fastcall WfpNlShimMarshalForwardFields(_DWORD *a1, __int64 a2)
{
  return NlShimMarshalFwLayerFields(*a1 != 0 ? 23 : 2, (__int64)a1, a2);
}
