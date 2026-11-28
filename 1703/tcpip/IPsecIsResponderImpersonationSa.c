/*
 * XREFs of IPsecIsResponderImpersonationSa @ 0x1C021D424
 * Callers:
 *     IPSecSetAleIPSecInboundSecurityState @ 0x1C017DA2C (IPSecSetAleIPSecInboundSecurityState.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C02175FC (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C0218F84 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 *     IPSecFindDuplicateOutboundSA @ 0x1C021B8C8 (IPSecFindDuplicateOutboundSA.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C0222C24 (IPsecUpdateFwdStateTokenInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPsecIsResponderImpersonationSa(__int64 a1)
{
  unsigned int v1; // edx
  unsigned int v2; // r8d

  v1 = 0;
  if ( *(_QWORD *)(a1 + 24) )
    return 0LL;
  v2 = *(_DWORD *)(a1 + 8);
  if ( !v2 )
    return 0LL;
  while ( *(_DWORD *)(*(_QWORD *)(a1 + 16) + 24LL * v1) != 1 )
  {
    if ( ++v1 >= v2 )
      return 0LL;
  }
  return 1LL;
}
