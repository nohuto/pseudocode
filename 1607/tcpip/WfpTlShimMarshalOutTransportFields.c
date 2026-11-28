/*
 * XREFs of WfpTlShimMarshalOutTransportFields @ 0x1C013E590
 * Callers:
 *     IPSecOutboundTransportFilterCalloutClassifyV4 @ 0x1C01FC390 (IPSecOutboundTransportFilterCalloutClassifyV4.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV6 @ 0x1C02041C0 (IPSecOutboundTransportFilterCalloutClassifyV6.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyV4 @ 0x1C0204660 (IPSecOutboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyV6 @ 0x1C0204720 (IPSecOutboundTunnelFilterCalloutClassifyV6.c)
 * Callees:
 *     TlShimMarshalOutTransportFields @ 0x1C00C3DF8 (TlShimMarshalOutTransportFields.c)
 */

__int64 __fastcall WfpTlShimMarshalOutTransportFields(__int64 a1, __int64 a2)
{
  return TlShimMarshalOutTransportFields(
           *(_WORD *)(a1 + 8),
           *(_DWORD *)(a1 + 12),
           *(_WORD *)(a1 + 16),
           *(_WORD *)(a1 + 18),
           *(__int64 **)(a1 + 24),
           *(_DWORD *)(a1 + 32),
           *(_DWORD *)(a1 + 36),
           *(_QWORD *)(a1 + 40),
           a2);
}
