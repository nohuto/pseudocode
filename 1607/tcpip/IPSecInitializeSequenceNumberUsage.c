/*
 * XREFs of IPSecInitializeSequenceNumberUsage @ 0x1C0207B4C
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C0178A18 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecAddOutboundSa @ 0x1C02066D4 (IPSecAddOutboundSa.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0076BC8 (WfpPoolAllocNonPaged.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPsecInsertNewSeqRange @ 0x1C02091A0 (IPsecInsertNewSeqRange.c)
 */

__int64 __fastcall IPSecInitializeSequenceNumberUsage(__int64 a1)
{
  __int64 inserted; // rbx
  _QWORD *v2; // rdi
  _QWORD *v3; // rax

  inserted = 0LL;
  if ( (*(_DWORD *)(a1 + 464) & 2) != 0 )
  {
    v2 = (_QWORD *)(a1 + 472);
    inserted = WfpPoolAllocNonPaged(0x10uLL, 0x73697049u, (_QWORD *)(a1 + 472));
    if ( inserted
      || (v3 = (_QWORD *)*v2, *v3 = 0LL, v3[1] = 0LL, (inserted = IPsecInsertNewSeqRange(*v2, *v2, 0LL)) != 0) )
    {
      WfpReportErrorIPSec(inserted, (int)"IPSecInitializeSequenceNumberUsage");
    }
  }
  return inserted;
}
