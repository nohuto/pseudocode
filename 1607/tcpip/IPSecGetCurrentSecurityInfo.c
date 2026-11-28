/*
 * XREFs of IPSecGetCurrentSecurityInfo @ 0x1C00C63E4
 * Callers:
 *     IPSecDoCommonPerTransformInitInboundProcessing @ 0x1C02000A8 (IPSecDoCommonPerTransformInitInboundProcessing.c)
 *     IPSecDoCommonPerTransformInitOutboundProcessing @ 0x1C02001C0 (IPSecDoCommonPerTransformInitOutboundProcessing.c)
 *     IPSecGetSessionContextInformationFromSa @ 0x1C020042C (IPSecGetSessionContextInformationFromSa.c)
 *     IPSecGetSessionInformationFromSa @ 0x1C02005D8 (IPSecGetSessionInformationFromSa.c)
 *     IPsecHandleAuthFailureInbound @ 0x1C0201C5C (IPsecHandleAuthFailureInbound.c)
 *     IPSecCheckReplayWindowSa @ 0x1C0206B90 (IPSecCheckReplayWindowSa.c)
 *     IPSecCleanupSaSecurityOperationCryptoInfo @ 0x1C0206C74 (IPSecCleanupSaSecurityOperationCryptoInfo.c)
 *     IPSecSetupSaSecurityOperationCryptoInfo @ 0x1C0208090 (IPSecSetupSaSecurityOperationCryptoInfo.c)
 *     IpSecEspAuthInbound @ 0x1C020A128 (IpSecEspAuthInbound.c)
 *     IpSecEspCompleteOutbound @ 0x1C020A1DC (IpSecEspCompleteOutbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C020A3D4 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecEspLsoPacketProcessing @ 0x1C020A8CC (IpSecEspLsoPacketProcessing.c)
 *     IpSecEspProcessOutbound @ 0x1C020A9D0 (IpSecEspProcessOutbound.c)
 *     IPSecAhProcessDataInbound @ 0x1C020AB0C (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x1C020ABCC (IPSecAhProcessDataOutbound.c)
 *     IpSecAhCompleteInbound @ 0x1C020AE54 (IpSecAhCompleteInbound.c)
 *     IpSecAhCompleteOutbound @ 0x1C020AFF0 (IpSecAhCompleteOutbound.c)
 *     IPSecProcessNdisSendOffloadInfoV2 @ 0x1C0214854 (IPSecProcessNdisSendOffloadInfoV2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetCurrentSecurityInfo(__int64 a1, unsigned int a2)
{
  return *(_QWORD *)(a1 + 192) + 16LL * a2;
}
