/*
 * XREFs of IpSecAhProcessData @ 0x1C021F668
 * Callers:
 *     IppAhProcessPacket @ 0x1C0177190 (IppAhProcessPacket.c)
 *     Ipv4pDeferredAuthenticateIpv4Header @ 0x1C0185BF0 (Ipv4pDeferredAuthenticateIpv4Header.c)
 *     Ipv6pDeferredAuthenticateIpv6Header @ 0x1C018D110 (Ipv6pDeferredAuthenticateIpv6Header.c)
 *     Ipv6pDeferredAuthenticateOptions @ 0x1C018D1A0 (Ipv6pDeferredAuthenticateOptions.c)
 *     Ipv6pDeferredAuthenticateRoutingHeader @ 0x1C018D300 (Ipv6pDeferredAuthenticateRoutingHeader.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0059840 (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x1C0079A3C (WfpErrorToNtStatus.c)
 *     IPSecAhProcessDataInbound @ 0x1C021EDB0 (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x1C021EE78 (IPSecAhProcessDataOutbound.c)
 */

__int64 __fastcall IpSecAhProcessData(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 result; // rax

  if ( (*(_DWORD *)IpSecGetSecurityContext(a1) & 1) != 0 )
    result = IPSecAhProcessDataInbound(a1, a2, a3);
  else
    result = IPSecAhProcessDataOutbound(a1, a2, a3);
  if ( result )
    return WfpErrorToNtStatus(result);
  return result;
}
