/*
 * XREFs of IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo @ 0x1C0207F5C
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C0178A18 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecAddOutboundSa @ 0x1C02066D4 (IPSecAddOutboundSa.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecSetupSaSecurityOperationCryptoInfo @ 0x1C0208090 (IPSecSetupSaSecurityOperationCryptoInfo.c)
 */

__int64 __fastcall IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rbx

  *(_QWORD *)(a2 + 192) = *(_QWORD *)(a1 + 32);
  *(_DWORD *)(a2 + 184) = *(_DWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 32) = 0LL;
  v2 = IPSecSetupSaSecurityOperationCryptoInfo(a2);
  v3 = v2;
  if ( v2 )
    WfpReportErrorIPSec(v2, (int)"IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo");
  return v3;
}
