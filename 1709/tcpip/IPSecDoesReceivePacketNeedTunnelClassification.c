/*
 * XREFs of IPSecDoesReceivePacketNeedTunnelClassification @ 0x1C022BD10
 * Callers:
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C022CCBC (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0066F48 (IpSecGetSecurityContext.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0164A10 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecIsPacketPolicyExempt @ 0x1C018B754 (IPSecIsPacketPolicyExempt.c)
 *     IpSecIsPacketTunnelRecvPass1 @ 0x1C018E4A4 (IpSecIsPacketTunnelRecvPass1.c)
 *     IPSecIsSaVirtualIfTunneled @ 0x1C022A310 (IPSecIsSaVirtualIfTunneled.c)
 */

__int64 __fastcall IPSecDoesReceivePacketNeedTunnelClassification(__int64 a1, _DWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v7; // rsi
  int v8; // ebp
  __int64 SecurityContext; // rax
  _DWORD *v10; // rdi
  __int64 v11; // rcx

  v4 = 0LL;
  v7 = a1;
  v8 = 0;
  if ( ((*(_WORD *)a1 - 8) & 0xFFFD) == 0 && a2 && (*a2 & 0x300000) != 0 )
    return WfpReportAppErrorAsNtStatus(a1, (int)"IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
  SecurityContext = IpSecGetSecurityContext(a3);
  v10 = (_DWORD *)SecurityContext;
  if ( SecurityContext )
  {
    v11 = *(_QWORD *)(SecurityContext + 8);
    if ( v11 )
    {
      if ( (unsigned int)IPSecIsSaVirtualIfTunneled(v11) )
        v8 = 1;
    }
  }
  if ( IpSecIsPacketTunnelRecvPass1(a3) && !v8 )
    return WfpReportAppErrorAsNtStatus(a1, (int)"IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
  if ( v10 )
  {
    if ( (*v10 & 0x20) == 0 )
      goto LABEL_14;
    return WfpReportAppErrorAsNtStatus(a1, (int)"IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
  }
  if ( IPSecIsPacketPolicyExempt(a4, a3) )
    return WfpReportAppErrorAsNtStatus(a1, (int)"IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
LABEL_14:
  if ( ((*(_WORD *)v7 - 12) & 0xFFFD) == 0 )
  {
    a1 = *(_DWORD *)(*(_QWORD *)(v7 + 8) + 152LL) & 1;
    if ( (_DWORD)a1 )
      return WfpReportAppErrorAsNtStatus(a1, (int)"IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
  }
  return v4;
}
