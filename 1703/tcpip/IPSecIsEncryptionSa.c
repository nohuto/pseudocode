/*
 * XREFs of IPSecIsEncryptionSa @ 0x1C021BCD0
 * Callers:
 *     IPsecVerifyGuaranteeEncryptionForInboundPkt @ 0x1C017BA6C (IPsecVerifyGuaranteeEncryptionForInboundPkt.c)
 *     IPSecSetAleIPSecInboundSecurityState @ 0x1C017DA2C (IPSecSetAleIPSecInboundSecurityState.c)
 *     IPSecProcessSendOnEndpointAndSas @ 0x1C0214C40 (IPSecProcessSendOnEndpointAndSas.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C0220090 (IPSecSACommonHashLookupComparisonCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsEncryptionSa(__int64 a1)
{
  int v1; // edx

  v1 = *(_DWORD *)(a1 + 184);
  if ( !v1 )
    return 0LL;
  while ( (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 192) + 16LL * (unsigned int)--v1) - 3) > 1 )
  {
    if ( !v1 )
      return 0LL;
  }
  return 1LL;
}
