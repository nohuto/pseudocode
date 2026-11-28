/*
 * XREFs of IpSecSetSecurityContext @ 0x1C00529A8
 * Callers:
 *     Ipv4pReceiveFragment @ 0x1C00B0560 (Ipv4pReceiveFragment.c)
 *     Ipv4pReassembleDatagram @ 0x1C00B1A84 (Ipv4pReassembleDatagram.c)
 *     IPsecSetSecurityCtxtOnReassembledPkt @ 0x1C0168D14 (IPsecSetSecurityCtxtOnReassembledPkt.c)
 *     IPsecVerifyFragment @ 0x1C0168D44 (IPsecVerifyFragment.c)
 *     IPsecReceiveSecureNbl @ 0x1C01699A0 (IPsecReceiveSecureNbl.c)
 *     IPsecTransformClearTextPacket @ 0x1C0169DD0 (IPsecTransformClearTextPacket.c)
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C016CFCC (IPSecSetupTunnelSendInjectionContext.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C01E91A4 (IPSecCleanupOutboundPacketState.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C01E91F4 (IPsecPacketStateCloneOutbound.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C01E944C (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecCleanupInboundPacketState @ 0x1C01EEA10 (IPSecCleanupInboundPacketState.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C01EEB8C (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPsecPacketStateCloneInbound @ 0x1C01F0CD0 (IPsecPacketStateCloneInbound.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C01F31F8 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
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
      goto LABEL_14;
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
LABEL_14:
  if ( v4 )
    WfpReportError(v4, "IpSecSetSecurityContext");
  return v4;
}
