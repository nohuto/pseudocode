/*
 * XREFs of WfpTlShimMarshalInTransportFields @ 0x1C0146908
 * Callers:
 *     IPSecInboundTransportFilterCalloutClassifyV4 @ 0x1C022C9D0 (IPSecInboundTransportFilterCalloutClassifyV4.c)
 *     IPSecInboundTransportFilterCalloutClassifyV6 @ 0x1C022CB20 (IPSecInboundTransportFilterCalloutClassifyV6.c)
 *     IPSecInboundTunnelFilterCalloutClassifyV4 @ 0x1C022D070 (IPSecInboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecInboundTunnelFilterCalloutClassifyV6 @ 0x1C022D140 (IPSecInboundTunnelFilterCalloutClassifyV6.c)
 * Callees:
 *     TlShimMarshalInTransportFields @ 0x1C0145400 (TlShimMarshalInTransportFields.c)
 */

__int64 __fastcall WfpTlShimMarshalInTransportFields(__int64 a1, __int64 a2)
{
  return TlShimMarshalInTransportFields(
           *(_WORD *)(a1 + 8),
           *(_DWORD *)(a1 + 12),
           *(_WORD *)(a1 + 16),
           *(_WORD *)(a1 + 18),
           *(_QWORD *)(a1 + 24),
           *(_DWORD *)(a1 + 32),
           *(_DWORD *)(a1 + 36),
           *(_QWORD *)(a1 + 40),
           a2);
}
