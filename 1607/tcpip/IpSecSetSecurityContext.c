/*
 * XREFs of IpSecSetSecurityContext @ 0x1C0078D0C
 * Callers:
 *     IPsecVerifyFragment @ 0x1C007A4F0 (IPsecVerifyFragment.c)
 *     Ipv4pReceiveFragment @ 0x1C00B30B0 (Ipv4pReceiveFragment.c)
 *     Ipv4pReassembleDatagram @ 0x1C00B4670 (Ipv4pReassembleDatagram.c)
 *     IPsecSetSecurityCtxtOnReassembledPkt @ 0x1C0175C94 (IPsecSetSecurityCtxtOnReassembledPkt.c)
 *     IPsecReceiveSecureNbl @ 0x1C01767F0 (IPsecReceiveSecureNbl.c)
 *     IPsecTransformClearTextPacket @ 0x1C0176C20 (IPsecTransformClearTextPacket.c)
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C0179E5C (IPSecSetupTunnelSendInjectionContext.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C01FA648 (IPSecCleanupOutboundPacketState.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C01FA698 (IPsecPacketStateCloneOutbound.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C01FA904 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecCleanupInboundPacketState @ 0x1C01FFAF4 (IPSecCleanupInboundPacketState.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C01FFC70 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPsecPacketStateCloneInbound @ 0x1C0201DE0 (IPsecPacketStateCloneInbound.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C02042E4 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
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
