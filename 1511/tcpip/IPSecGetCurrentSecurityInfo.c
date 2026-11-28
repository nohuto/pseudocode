/*
 * XREFs of IPSecGetCurrentSecurityInfo @ 0x1C00BDE3C
 * Callers:
 *     IPSecDoCommonPerTransformInitInboundProcessing @ 0x1C01EEFC4 (IPSecDoCommonPerTransformInitInboundProcessing.c)
 *     IPSecDoCommonPerTransformInitOutboundProcessing @ 0x1C01EF0DC (IPSecDoCommonPerTransformInitOutboundProcessing.c)
 *     IPSecGetSessionContextInformationFromSa @ 0x1C01EF348 (IPSecGetSessionContextInformationFromSa.c)
 *     IPSecGetSessionInformationFromSa @ 0x1C01EF4F4 (IPSecGetSessionInformationFromSa.c)
 *     IPsecHandleAuthFailureInbound @ 0x1C01F0B4C (IPsecHandleAuthFailureInbound.c)
 *     IPSecCheckReplayWindowSa @ 0x1C01F5A6C (IPSecCheckReplayWindowSa.c)
 *     IPSecCleanupSaSecurityOperationCryptoInfo @ 0x1C01F5B50 (IPSecCleanupSaSecurityOperationCryptoInfo.c)
 *     IPSecSetupSaSecurityOperationCryptoInfo @ 0x1C01F6F70 (IPSecSetupSaSecurityOperationCryptoInfo.c)
 *     IpSecEspAuthInbound @ 0x1C01F8FDC (IpSecEspAuthInbound.c)
 *     IpSecEspCompleteOutbound @ 0x1C01F9090 (IpSecEspCompleteOutbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C01F9288 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecEspLsoPacketProcessing @ 0x1C01F977C (IpSecEspLsoPacketProcessing.c)
 *     IpSecEspProcessOutbound @ 0x1C01F9880 (IpSecEspProcessOutbound.c)
 *     IPSecAhProcessDataInbound @ 0x1C01F99BC (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x1C01F9A7C (IPSecAhProcessDataOutbound.c)
 *     IpSecAhCompleteInbound @ 0x1C01F9D04 (IpSecAhCompleteInbound.c)
 *     IpSecAhCompleteOutbound @ 0x1C01F9EA0 (IpSecAhCompleteOutbound.c)
 *     IPSecProcessNdisSendOffloadInfoV2 @ 0x1C020372C (IPSecProcessNdisSendOffloadInfoV2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetCurrentSecurityInfo(__int64 a1, unsigned int a2)
{
  return *(_QWORD *)(a1 + 192) + 16LL * a2;
}
