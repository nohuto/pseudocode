/*
 * XREFs of IPSecGetTransportFilterIdFromOutboundContext @ 0x1C007E234
 * Callers:
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C01EB33C (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C01EFCCC (IPSecProcessAsyncPendComplete.c)
 *     IpSecGetSessionInformation @ 0x1C01F11BC (IpSecGetSessionInformation.c)
 * Callees:
 *     IPSecIsOutboundContextTransport @ 0x1C01FBF70 (IPSecIsOutboundContextTransport.c)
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
