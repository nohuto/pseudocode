/*
 * XREFs of IPsecDestroyFwdStateTokenInfo @ 0x1C0221C90
 * Callers:
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C0210830 (IPSecDestroyOutboundSessionContextEx.c)
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV4 @ 0x1C0216C40 (IPSecForwardInboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV6 @ 0x1C0216DA0 (IPSecForwardInboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV4 @ 0x1C0216F00 (IPSecForwardOutboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV6 @ 0x1C0217060 (IPSecForwardOutboundTunnelFilterCalloutClassifyV6.c)
 *     IPsecCreateFwdStateHelper @ 0x1C0221928 (IPsecCreateFwdStateHelper.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C0221B44 (IPsecDeleteFwdStateEntry.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C0222C24 (IPsecUpdateFwdStateTokenInfo.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C0222DD0 (IPsecVerifyFwdStateIdleCallback.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00AC0D0 (WfpNamedPoolFree.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C014F220 (WfpAleReleaseTokenInformationById.c)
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
