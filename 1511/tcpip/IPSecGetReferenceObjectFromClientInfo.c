/*
 * XREFs of IPSecGetReferenceObjectFromClientInfo @ 0x1C00914E4
 * Callers:
 *     IPSecGetRefedProviderContext @ 0x1C0091488 (IPSecGetRefedProviderContext.c)
 *     IPSecDeRefProviderContext @ 0x1C00914B4 (IPSecDeRefProviderContext.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C01FB2C8 (IPSecNlSendTunnelDatagram.c)
 *     IPSecNlSendTunnelIcmpError @ 0x1C01FB5D0 (IPSecNlSendTunnelIcmpError.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetReferenceObjectFromClientInfo(__int64 a1, int a2)
{
  __int64 result; // rax

  result = a1 + 280;
  if ( a2 )
    return a1 + 296;
  return result;
}
