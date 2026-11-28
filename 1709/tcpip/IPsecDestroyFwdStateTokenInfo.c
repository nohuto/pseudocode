/*
 * XREFs of IPsecDestroyFwdStateTokenInfo @ 0x1C0235938
 * Callers:
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV4 @ 0x1C022BEC0 (IPSecForwardInboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV6 @ 0x1C022C020 (IPSecForwardInboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV4 @ 0x1C022C180 (IPSecForwardOutboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV6 @ 0x1C022C2E0 (IPSecForwardOutboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C0235034 (IPSecDestroyOutboundSessionContextEx.c)
 *     IPsecCreateFwdStateHelper @ 0x1C02355D0 (IPsecCreateFwdStateHelper.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C02357EC (IPsecDeleteFwdStateEntry.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C02367A0 (IPsecUpdateFwdStateTokenInfo.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C0236950 (IPsecVerifyFwdStateIdleCallback.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C000EC54 (WfpNamedPoolFree.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C01594AC (WfpAleReleaseTokenInformationById.c)
 */

__int64 __fastcall IPsecDestroyFwdStateTokenInfo(__int64 a1, unsigned int a2)
{
  __int64 v3; // rbx
  __int64 v4; // rsi
  __int64 result; // rax

  if ( a2 )
  {
    v3 = 0LL;
    v4 = a2;
    do
    {
      WfpAleReleaseTokenInformationById((unsigned __int8 *)(v3 + *(_QWORD *)(a1 + 296) + 16LL));
      v3 += 24LL;
      --v4;
    }
    while ( v4 );
  }
  result = WfpNamedPoolFree(0x6B6F7449u, (PVOID *)(a1 + 296));
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_DWORD *)(a1 + 292) = 0;
  return result;
}
