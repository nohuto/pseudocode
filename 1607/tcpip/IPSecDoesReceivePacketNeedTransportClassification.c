/*
 * XREFs of IPSecDoesReceivePacketNeedTransportClassification @ 0x1C0202C80
 * Callers:
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C01FA4A8 (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 * Callees:
 *     IpSecIsPacketTunnelRecvPass1 @ 0x1C001E504 (IpSecIsPacketTunnelRecvPass1.c)
 *     IpSecGetSecurityContext @ 0x1C00792FC (IpSecGetSecurityContext.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecCheckInboundContextTransportVerified @ 0x1C0179F40 (IPSecCheckInboundContextTransportVerified.c)
 */

__int64 __fastcall IPSecDoesReceivePacketNeedTransportClassification(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rbx
  _DWORD *SecurityContext; // rax
  __int64 v7; // rcx

  v5 = 0LL;
  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  if ( (unsigned int)IPSecCheckInboundContextTransportVerified(SecurityContext) )
    return WfpReportAppErrorAsNtStatus(v7, (int)"IPSecDoesReceivePacketNeedTransportClassification", -1073741823);
  v7 = *(unsigned int *)(*(_QWORD *)(a3 + 8) + 152LL);
  if ( (v7 & 1) != 0 || IpSecIsPacketTunnelRecvPass1(a1) )
    return WfpReportAppErrorAsNtStatus(v7, (int)"IPSecDoesReceivePacketNeedTransportClassification", -1073741823);
  return v5;
}
