/*
 * XREFs of IPSecDoesSendPacketNeedTunnelClassification @ 0x1C0202DE8
 * Callers:
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C02042E4 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     IPSecIsPacketTunnelSendInjected @ 0x1C0078E6C (IPSecIsPacketTunnelSendInjected.c)
 *     IpSecGetSecurityContext @ 0x1C00792FC (IpSecGetSecurityContext.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecIsPacketPolicyExempt @ 0x1C0177CBC (IPSecIsPacketPolicyExempt.c)
 */

__int64 __fastcall IPSecDoesSendPacketNeedTunnelClassification(
        _WORD *a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v9; // rbx
  __int64 v10; // rcx

  v9 = 0LL;
  if ( IPSecIsPacketTunnelSendInjected(a3) )
    return WfpReportAppErrorAsNtStatus(v10, (int)"IPSecDoesSendPacketNeedTunnelClassification", -1073741823);
  v10 = 65533LL;
  if ( ((*a1 - 8) & 0xFFFD) == 0 && a2 && (*a2 & 0x300000) != 0 )
    return WfpReportAppErrorAsNtStatus(v10, (int)"IPSecDoesSendPacketNeedTunnelClassification", -1073741823);
  if ( IpSecGetSecurityContext(a3) || !a5 && IPSecIsPacketPolicyExempt(a4, a3) )
    return WfpReportAppErrorAsNtStatus(v10, (int)"IPSecDoesSendPacketNeedTunnelClassification", -1073741823);
  return v9;
}
