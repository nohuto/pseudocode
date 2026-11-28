/*
 * XREFs of IPSecCreateOutboundSessionContext @ 0x1C01FBD04
 * Callers:
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C016CFCC (IPSecSetupTunnelSendInjectionContext.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C01E91F4 (IPsecPacketStateCloneOutbound.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C01E944C (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C01F31F8 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00055EC (WfpAllocateFromPerProcessorLookasideList.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C014D948 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecCreateOutboundSessionContext(PSLIST_ENTRY *a1, int a2)
{
  __int64 v3; // rdi

  if ( a2 )
  {
    v3 = WfpAllocateFromPerProcessorLookasideList((__int64)qword_1C01BEF10, a1);
    if ( !v3 )
    {
      memset(*a1, 0, 0x268uLL);
      LODWORD((*a1)->Next) |= 8u;
      goto LABEL_6;
    }
LABEL_7:
    WfpReportErrorIPSec(v3, "IPSecCreateOutboundSessionContext");
    return v3;
  }
  v3 = WfpAllocateFromPerProcessorLookasideList((__int64)qword_1C01BEF00, a1);
  if ( v3 )
    goto LABEL_7;
  memset(*a1, 0, 0x208uLL);
  LODWORD((*a1)->Next) |= 4u;
LABEL_6:
  LODWORD((*a1)->Next) |= 2u;
  return v3;
}
