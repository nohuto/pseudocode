/*
 * XREFs of IPSecGetReferenceObjectFromClientInfo @ 0x1C00A0184
 * Callers:
 *     IPSecGetRefedProviderContext @ 0x1C00A0128 (IPSecGetRefedProviderContext.c)
 *     IPSecDeRefProviderContext @ 0x1C00A0154 (IPSecDeRefProviderContext.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C020C408 (IPSecNlSendTunnelDatagram.c)
 *     IPSecNlSendTunnelIcmpError @ 0x1C020C70C (IPSecNlSendTunnelIcmpError.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetReferenceObjectFromClientInfo(__int64 a1, int a2)
{
  __int64 result; // rax

  result = a1 + 296;
  if ( a2 )
    return a1 + 312;
  return result;
}
