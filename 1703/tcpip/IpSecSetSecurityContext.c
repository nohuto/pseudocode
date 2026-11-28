/*
 * XREFs of IpSecSetSecurityContext @ 0x1C00592AC
 * Callers:
 *     Ipv4pReceiveFragment @ 0x1C00B1890 (Ipv4pReceiveFragment.c)
 *     Ipv4pReassembleDatagram @ 0x1C00B2EA0 (Ipv4pReassembleDatagram.c)
 *     IPsecSetSecurityCtxtOnReassembledPkt @ 0x1C017B8F4 (IPsecSetSecurityCtxtOnReassembledPkt.c)
 *     IPsecVerifyFragment @ 0x1C017B928 (IPsecVerifyFragment.c)
 *     IPsecReceiveSecureNbl @ 0x1C017C4A0 (IPsecReceiveSecureNbl.c)
 *     IPsecTransformClearTextPacket @ 0x1C017C8E0 (IPsecTransformClearTextPacket.c)
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C017FCC0 (IPSecSetupTunnelSendInjectionContext.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C0210110 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C02103C8 (IPsecPacketStateCloneOutbound.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C02107D8 (IPSecCleanupOutboundPacketState.c)
 *     IPSecCleanupInboundPacketState @ 0x1C02136C4 (IPSecCleanupInboundPacketState.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C0213854 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPsecPacketStateCloneInbound @ 0x1C0215B04 (IPsecPacketStateCloneInbound.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0218208 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 */

__int64 __fastcall IpSecSetSecurityContext(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  bool v5; // r14
  _QWORD *v6; // rsi
  _QWORD *v7; // rax
  unsigned int v8; // eax
  __int64 v9; // rcx

  v4 = 0LL;
  v5 = 0;
  v6 = (_QWORD *)WfpNblInfoGet(a1);
  if ( !v6 || (v7 = MmBadPointer, v6 == MmBadPointer) )
  {
    v8 = WfpNblInfoAlloc(a1);
    if ( v8 )
    {
      v4 = WfpReportSysErrorAsNtStatus(v9, "WfpNblInfoAlloc", v8);
      goto LABEL_5;
    }
    v5 = v6 == MmBadPointer;
    v6 = (_QWORD *)WfpNblInfoGet(a1);
    v7 = MmBadPointer;
  }
  v6[3] = a2;
  if ( a2 )
    *(_DWORD *)(a1 + 136) |= 0x400000u;
  else
    *(_DWORD *)(a1 + 136) &= ~0x400000u;
  if ( v5 )
    v6[1] = *v7;
  if ( a2 )
  {
    WfpPacketTagCountIncrement();
    return v4;
  }
  WfpNblInfoDestroyIfUnused(a1);
LABEL_5:
  if ( v4 )
    WfpReportError(v4, "IpSecSetSecurityContext");
  return v4;
}
