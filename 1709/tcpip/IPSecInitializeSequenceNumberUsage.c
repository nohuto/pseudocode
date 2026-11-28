/*
 * XREFs of IPSecInitializeSequenceNumberUsage @ 0x1C022A130
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C018A8B0 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecAddOutboundSa @ 0x1C0228AA8 (IPSecAddOutboundSa.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C001338C (WfpPoolAllocNonPaged.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IPsecInsertNewSeqRange @ 0x1C022BA28 (IPsecInsertNewSeqRange.c)
 */

__int64 __fastcall IPSecInitializeSequenceNumberUsage(__int64 a1)
{
  __int64 inserted; // rbx
  _QWORD *v2; // rdi
  _QWORD *v3; // rax

  inserted = 0LL;
  if ( (*(_DWORD *)(a1 + 504) & 2) != 0 )
  {
    v2 = (_QWORD *)(a1 + 512);
    inserted = WfpPoolAllocNonPaged(0x10uLL, 0x73697049u, (_QWORD *)(a1 + 512));
    if ( inserted
      || (v3 = (_QWORD *)*v2, *v3 = 0LL, v3[1] = 0LL, (inserted = IPsecInsertNewSeqRange(*v2, *v2, 0LL)) != 0) )
    {
      WfpReportErrorIPSec(inserted, "IPSecInitializeSequenceNumberUsage");
    }
  }
  return inserted;
}
