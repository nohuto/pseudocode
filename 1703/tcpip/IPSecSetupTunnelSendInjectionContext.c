/*
 * XREFs of IPSecSetupTunnelSendInjectionContext @ 0x1C017FCC0
 * Callers:
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0218208 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C02209E0 (IPSecNlSendTunnelDatagram.c)
 * Callees:
 *     IpSecSetSecurityContext @ 0x1C00592AC (IpSecSetSecurityContext.c)
 *     IpSecGetSecurityContext @ 0x1C0059840 (IpSecGetSecurityContext.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     IPSecRefOffloadParams @ 0x1C0210628 (IPSecRefOffloadParams.c)
 *     IPSecCreateOutboundSessionContext @ 0x1C0221438 (IPSecCreateOutboundSessionContext.c)
 *     IPSecDestroyOutboundSessionContext @ 0x1C022162C (IPSecDestroyOutboundSessionContext.c)
 *     IPSecSetTransportModeSaOnOutboundContext @ 0x1C022176C (IPSecSetTransportModeSaOnOutboundContext.c)
 */

__int64 __fastcall IPSecSetupTunnelSendInjectionContext(__int64 a1, __int64 a2, _OWORD *a3, __int64 a4)
{
  __int64 OutboundSessionContext; // rax
  __int64 v9; // rbx
  __int64 v10; // rdi
  _DWORD *SecurityContext; // rax
  __int64 v13[5]; // [rsp+20h] [rbp-28h] BYREF

  v13[0] = 0LL;
  OutboundSessionContext = IPSecCreateOutboundSessionContext(v13, 0LL);
  v9 = v13[0];
  v10 = OutboundSessionContext;
  if ( OutboundSessionContext )
    goto LABEL_6;
  *(_QWORD *)(v13[0] + 72) = a2;
  if ( a1 )
  {
    IPSecRefOffloadParams(3LL);
    IPSecSetTransportModeSaOnOutboundContext(a1, v9);
  }
  *(_OWORD *)(v9 + 8) = *a3;
  *(_OWORD *)(v9 + 24) = a3[1];
  *(_OWORD *)(v9 + 40) = a3[2];
  *(_OWORD *)(v9 + 56) = a3[3];
  v10 = IpSecSetSecurityContext(a4, v9);
  if ( v10 )
  {
LABEL_6:
    if ( v9 )
      IPSecDestroyOutboundSessionContext(v9);
    if ( v10 )
      WfpReportErrorIPSec(v10, "IPSecSetupTunnelSendInjectionContext");
  }
  else
  {
    SecurityContext = (_DWORD *)IpSecGetSecurityContext(a4);
    *SecurityContext |= 0x200000u;
  }
  return v10;
}
