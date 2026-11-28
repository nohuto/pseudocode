/*
 * XREFs of IPSecDoesReceivePacketNeedTransportClassification @ 0x1C022BC90
 * Callers:
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C022C81C (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0066F48 (IpSecGetSecurityContext.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0164A10 (WfpReportAppErrorAsNtStatus.c)
 *     IpSecIsPacketTunnelRecvPass1 @ 0x1C018E4A4 (IpSecIsPacketTunnelRecvPass1.c)
 *     IPSecCheckInboundContextTransportVerified @ 0x1C018E4B8 (IPSecCheckInboundContextTransportVerified.c)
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
  v7 = *(_DWORD *)(*(_QWORD *)(a3 + 8) + 152LL) & 1;
  if ( (_DWORD)v7 || IpSecIsPacketTunnelRecvPass1(a1) )
    return WfpReportAppErrorAsNtStatus(v7, (int)"IPSecDoesReceivePacketNeedTransportClassification", -1073741823);
  return v5;
}
