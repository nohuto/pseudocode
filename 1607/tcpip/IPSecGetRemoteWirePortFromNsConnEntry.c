/*
 * XREFs of IPSecGetRemoteWirePortFromNsConnEntry @ 0x1C0209528
 * Callers:
 *     IPsecGetNattWireRemotePortInbound @ 0x1C0178610 (IPsecGetNattWireRemotePortInbound.c)
 *     IPsecGetNattWireRemotePortOutbound @ 0x1C0178630 (IPsecGetNattWireRemotePortOutbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetRemoteWirePortFromNsConnEntry(__int64 a1)
{
  return *(unsigned __int16 *)(a1 + 66);
}
