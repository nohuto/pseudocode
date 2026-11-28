/*
 * XREFs of IPSecGetTransportFilterIdFromOutboundContext @ 0x1C001E4BC
 * Callers:
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C01FC4B4 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C0200DD0 (IPSecProcessAsyncPendComplete.c)
 *     IpSecGetSessionInformation @ 0x1C02022CC (IpSecGetSessionInformation.c)
 * Callees:
 *     IPSecIsOutboundContextTransport @ 0x1C020D0A4 (IPSecIsOutboundContextTransport.c)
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
