/*
 * XREFs of IPSecGetRemoteWirePortFromNsConnEntry @ 0x1C01F8404
 * Callers:
 *     IPsecGetNattWireRemotePortInbound @ 0x1C016B760 (IPsecGetNattWireRemotePortInbound.c)
 *     IPsecGetNattWireRemotePortOutbound @ 0x1C016B780 (IPsecGetNattWireRemotePortOutbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetRemoteWirePortFromNsConnEntry(__int64 a1)
{
  return *(unsigned __int16 *)(a1 + 66);
}
