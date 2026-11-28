/*
 * XREFs of IPSecCreateInboundPacketContext @ 0x1C01FBC74
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C01EEB8C (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPsecPacketStateCloneInbound @ 0x1C01F0CD0 (IPsecPacketStateCloneInbound.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00055EC (WfpAllocateFromPerProcessorLookasideList.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C014D948 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecCreateInboundPacketContext(int a1, PSLIST_ENTRY *a2)
{
  __int64 v3; // rdi

  *a2 = 0LL;
  if ( !a1 )
  {
    v3 = WfpAllocateFromPerProcessorLookasideList((__int64)qword_1C01BEF08, a2);
    if ( !v3 )
    {
      memset(*a2, 0, 0x1D8uLL);
      LODWORD((*a2)->Next) |= 4u;
      goto LABEL_6;
    }
LABEL_7:
    WfpReportErrorIPSec(v3, "IPSecCreateInboundPacketContext");
    return v3;
  }
  v3 = WfpAllocateFromPerProcessorLookasideList((__int64)qword_1C01BEF18, a2);
  if ( v3 )
    goto LABEL_7;
  memset(*a2, 0, 0x1F0uLL);
  LODWORD((*a2)->Next) |= 8u;
LABEL_6:
  LODWORD((*a2)->Next) |= 1u;
  return v3;
}
