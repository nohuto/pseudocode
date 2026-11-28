/*
 * XREFs of IpSecAhProcessData @ 0x1C020B384
 * Callers:
 *     IppAhProcessPacket @ 0x1C01718CC (IppAhProcessPacket.c)
 *     Ipv4pDeferredAuthenticateIpv4Header @ 0x1C01804D0 (Ipv4pDeferredAuthenticateIpv4Header.c)
 *     Ipv6pDeferredAuthenticateIpv6Header @ 0x1C01859D0 (Ipv6pDeferredAuthenticateIpv6Header.c)
 *     Ipv6pDeferredAuthenticateOptions @ 0x1C0185A60 (Ipv6pDeferredAuthenticateOptions.c)
 *     Ipv6pDeferredAuthenticateRoutingHeader @ 0x1C0185BC0 (Ipv6pDeferredAuthenticateRoutingHeader.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00792FC (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x1C0079810 (WfpErrorToNtStatus.c)
 *     IPSecAhProcessDataInbound @ 0x1C020AB0C (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x1C020ABCC (IPSecAhProcessDataOutbound.c)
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
