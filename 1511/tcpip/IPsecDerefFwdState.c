/*
 * XREFs of IPsecDerefFwdState @ 0x1C01FC3C8
 * Callers:
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C01E9864 (IPSecDestroyOutboundSessionContextEx.c)
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV4 @ 0x1C01F1D80 (IPSecForwardInboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV6 @ 0x1C01F1EB0 (IPSecForwardInboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV4 @ 0x1C01F1FE0 (IPSecForwardOutboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV6 @ 0x1C01F2110 (IPSecForwardOutboundTunnelFilterCalloutClassifyV6.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C01FC328 (IPsecDeleteFwdStateEntry.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C01FD4D0 (IPsecVerifyFwdStateIdleCallback.c)
 * Callees:
 *     IPsecFreeFwdState @ 0x1C01FC588 (IPsecFreeFwdState.c)
 */

__int64 __fastcall IPsecDerefFwdState(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 212), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return IPsecFreeFwdState(a1);
  return result;
}
