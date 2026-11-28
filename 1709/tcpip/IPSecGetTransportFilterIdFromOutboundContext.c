/*
 * XREFs of IPSecGetTransportFilterIdFromOutboundContext @ 0x1C018E4D4
 * Callers:
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C0226078 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C0226550 (IPSecProcessAsyncPendComplete.c)
 *     IpSecGetSessionInformation @ 0x1C02280F0 (IpSecGetSessionInformation.c)
 * Callees:
 *     IPSecIsOutboundContextTransport @ 0x1C02352C4 (IPSecIsOutboundContextTransport.c)
 */

__int64 IPSecGetTransportFilterIdFromOutboundContext()
{
  _QWORD *v0; // rdx
  __int64 v1; // rcx

  if ( !(unsigned int)IPSecIsOutboundContextTransport() )
    return 0LL;
  *v0 = *(_QWORD *)(v1 + 72);
  return 1LL;
}
