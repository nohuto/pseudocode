/*
 * XREFs of IPSecGetTransportFilterIdFromOutboundContext @ 0x1C007A45C
 * Callers:
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C0211F50 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C0214A2C (IPSecProcessAsyncPendComplete.c)
 *     IpSecGetSessionInformation @ 0x1C0216018 (IpSecGetSessionInformation.c)
 * Callees:
 *     IPSecIsOutboundContextTransport @ 0x1C022170C (IPSecIsOutboundContextTransport.c)
 */

__int64 IPSecGetTransportFilterIdFromOutboundContext()
{
  __int64 result; // rax
  _QWORD *v1; // rdx
  __int64 v2; // rcx

  result = IPSecIsOutboundContextTransport();
  if ( (_DWORD)result )
  {
    *v1 = *(_QWORD *)(v2 + 72);
    return 1LL;
  }
  return result;
}
