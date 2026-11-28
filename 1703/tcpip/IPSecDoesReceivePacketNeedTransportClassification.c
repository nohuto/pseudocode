/*
 * XREFs of IPSecDoesReceivePacketNeedTransportClassification @ 0x1C0216A10
 * Callers:
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C0210634 (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0059840 (IpSecGetSecurityContext.c)
 *     IpSecIsPacketTunnelRecvPass1 @ 0x1C007A4C8 (IpSecIsPacketTunnelRecvPass1.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C015A814 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecCheckInboundContextTransportVerified @ 0x1C017FDA8 (IPSecCheckInboundContextTransportVerified.c)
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
