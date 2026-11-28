/*
 * XREFs of IPsecDoesPolicyNeedFwdStateTracking @ 0x1C01FC56C
 * Callers:
 *     IPSecForwardOutboundTunnelFilterCalloutNotifyV4 @ 0x1C016AD20 (IPSecForwardOutboundTunnelFilterCalloutNotifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutNotifyV6 @ 0x1C016ADB0 (IPSecForwardOutboundTunnelFilterCalloutNotifyV6.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPsecDoesPolicyNeedFwdStateTracking(__int64 a1)
{
  return *(_DWORD *)(a1 + 64) == 4 || (**(_DWORD **)(a1 + 72) & 0x1C00) != 0;
}
