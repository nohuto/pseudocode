/*
 * XREFs of IPsecDerefFwdState @ 0x1C020D4FC
 * Callers:
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C01FA114 (IPSecDestroyOutboundSessionContextEx.c)
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV4 @ 0x1C0202E90 (IPSecForwardInboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV6 @ 0x1C0202FC0 (IPSecForwardInboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV4 @ 0x1C02030F0 (IPSecForwardOutboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV6 @ 0x1C0203210 (IPSecForwardOutboundTunnelFilterCalloutClassifyV6.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C020D45C (IPsecDeleteFwdStateEntry.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C020E610 (IPsecVerifyFwdStateIdleCallback.c)
 * Callees:
 *     IPsecFreeFwdState @ 0x1C020D6BC (IPsecFreeFwdState.c)
 */

__int64 __fastcall IPsecDerefFwdState(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 212), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return IPsecFreeFwdState(a1);
  return result;
}
