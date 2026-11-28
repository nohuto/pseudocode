/*
 * XREFs of IPSecCreateOutboundSessionContext @ 0x1C020CE38
 * Callers:
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C0179E5C (IPSecSetupTunnelSendInjectionContext.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C01FA698 (IPsecPacketStateCloneOutbound.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C01FA904 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C02042E4 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0076058 (WfpAllocateFromPerProcessorLookasideList.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecCreateOutboundSessionContext(PSLIST_ENTRY *a1, int a2)
{
  __int64 v3; // rdi

  if ( a2 )
  {
    v3 = WfpAllocateFromPerProcessorLookasideList((__int64)qword_1C01D0210, a1);
    if ( !v3 )
    {
      memset(*a1, 0, 0x268uLL);
      LODWORD((*a1)->Next) |= 8u;
      goto LABEL_6;
    }
LABEL_7:
    WfpReportErrorIPSec(v3, (int)"IPSecCreateOutboundSessionContext");
    return v3;
  }
  v3 = WfpAllocateFromPerProcessorLookasideList((__int64)qword_1C01D0200, a1);
  if ( v3 )
    goto LABEL_7;
  memset(*a1, 0, 0x208uLL);
  LODWORD((*a1)->Next) |= 4u;
LABEL_6:
  LODWORD((*a1)->Next) |= 2u;
  return v3;
}
