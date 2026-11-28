/*
 * XREFs of IPSecGetCurrentSecurityInfo @ 0x1C017E6E0
 * Callers:
 *     IPSecDoCommonPerTransformInitInboundProcessing @ 0x1C0213C90 (IPSecDoCommonPerTransformInitInboundProcessing.c)
 *     IPSecDoCommonPerTransformInitOutboundProcessing @ 0x1C0213DAC (IPSecDoCommonPerTransformInitOutboundProcessing.c)
 *     IPSecGetSessionContextInformationFromSa @ 0x1C021402C (IPSecGetSessionContextInformationFromSa.c)
 *     IPSecGetSessionInformationFromSa @ 0x1C02141E8 (IPSecGetSessionInformationFromSa.c)
 *     IPsecHandleAuthFailureInbound @ 0x1C0215970 (IPsecHandleAuthFailureInbound.c)
 *     IPSecCheckReplayWindowSa @ 0x1C021AB74 (IPSecCheckReplayWindowSa.c)
 *     IPSecCleanupSaSecurityOperationCryptoInfo @ 0x1C021AC5C (IPSecCleanupSaSecurityOperationCryptoInfo.c)
 *     IPSecSetupSaSecurityOperationCryptoInfo @ 0x1C021C214 (IPSecSetupSaSecurityOperationCryptoInfo.c)
 *     IpSecEspAuthInbound @ 0x1C021E3B0 (IpSecEspAuthInbound.c)
 *     IpSecEspCompleteOutbound @ 0x1C021E468 (IpSecEspCompleteOutbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C021E664 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecEspLsoPacketProcessing @ 0x1C021EB68 (IpSecEspLsoPacketProcessing.c)
 *     IpSecEspProcessOutbound @ 0x1C021EC70 (IpSecEspProcessOutbound.c)
 *     IPSecAhProcessDataInbound @ 0x1C021EDB0 (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x1C021EE78 (IPSecAhProcessDataOutbound.c)
 *     IpSecAhCompleteInbound @ 0x1C021F118 (IpSecAhCompleteInbound.c)
 *     IpSecAhCompleteOutbound @ 0x1C021F2C0 (IpSecAhCompleteOutbound.c)
 *     IPSecProcessNdisSendOffloadInfoV2 @ 0x1C02295EC (IPSecProcessNdisSendOffloadInfoV2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetCurrentSecurityInfo(__int64 a1, unsigned int a2)
{
  return *(_QWORD *)(a1 + 192) + 16LL * a2;
}
