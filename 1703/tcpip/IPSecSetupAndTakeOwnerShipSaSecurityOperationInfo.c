/*
 * XREFs of IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo @ 0x1C021C0D0
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C017E80C (IPSecUpdateLarvalInboundSa.c)
 *     IPSecAddOutboundSa @ 0x1C021A6B4 (IPSecAddOutboundSa.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     IPSecSetupSaSecurityOperationCryptoInfo @ 0x1C021C214 (IPSecSetupSaSecurityOperationCryptoInfo.c)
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
    WfpReportErrorIPSec(v2, "IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo");
  return v3;
}
