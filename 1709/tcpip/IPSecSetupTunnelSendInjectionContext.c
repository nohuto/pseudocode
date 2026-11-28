/*
 * XREFs of IPSecSetupTunnelSendInjectionContext @ 0x1C018E16C
 * Callers:
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C022DC08 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C0234394 (IPSecNlSendTunnelDatagram.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0066F48 (IpSecGetSecurityContext.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IpSecSetSecurityContext @ 0x1C0188BA4 (IpSecSetSecurityContext.c)
 *     IPSecRefOffloadParams @ 0x1C022A4C8 (IPSecRefOffloadParams.c)
 *     IPSecCreateOutboundSessionContext @ 0x1C0234E30 (IPSecCreateOutboundSessionContext.c)
 *     IPSecDestroyOutboundSessionContext @ 0x1C0235018 (IPSecDestroyOutboundSessionContext.c)
 *     IPSecSetOutboundContextBatchingEnabled @ 0x1C023533C (IPSecSetOutboundContextBatchingEnabled.c)
 *     IPSecSetTransportModeSaOnOutboundContext @ 0x1C0235348 (IPSecSetTransportModeSaOnOutboundContext.c)
 */

__int64 __fastcall IPSecSetupTunnelSendInjectionContext(__int64 a1, __int64 a2, _OWORD *a3, __int64 a4, int a5)
{
  __int64 OutboundSessionContext; // rax
  __int64 v10; // rbx
  __int64 v11; // rdi
  _DWORD *SecurityContext; // rax
  __int64 v14[5]; // [rsp+20h] [rbp-28h] BYREF

  v14[0] = 0LL;
  OutboundSessionContext = IPSecCreateOutboundSessionContext(v14, 0LL);
  v10 = v14[0];
  v11 = OutboundSessionContext;
  if ( OutboundSessionContext )
    goto LABEL_7;
  *(_QWORD *)(v14[0] + 72) = a2;
  if ( a1 )
  {
    IPSecRefOffloadParams(3LL);
    IPSecSetTransportModeSaOnOutboundContext(a1, v10);
  }
  *(_OWORD *)(v10 + 8) = *a3;
  *(_OWORD *)(v10 + 24) = a3[1];
  *(_OWORD *)(v10 + 40) = a3[2];
  *(_OWORD *)(v10 + 56) = a3[3];
  v11 = IpSecSetSecurityContext(a4, v10);
  if ( v11 )
  {
LABEL_7:
    if ( v10 )
      IPSecDestroyOutboundSessionContext(v10);
    if ( v11 )
      WfpReportErrorIPSec(v11, "IPSecSetupTunnelSendInjectionContext");
  }
  else
  {
    SecurityContext = (_DWORD *)IpSecGetSecurityContext(a4);
    *SecurityContext |= 0x200000u;
    if ( a5 )
      IPSecSetOutboundContextBatchingEnabled(v10);
  }
  return v11;
}
