/*
 * XREFs of ?GetRingBufferPriority@CRingBuffer@Diagnostics@Microsoft@@QEBA?AW4RingBufferPriority@23@XZ @ 0x1800849C4
 * Callers:
 *     ?AttemptWriteAndHandleOverflow@CRingBufferEventStore@Diagnostics@Microsoft@@AEAAJAEAVCRingBuffer@23@PEBUUploadData@23@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@W4RingBufferType@23@@Z @ 0x18000DB70 (-AttemptWriteAndHandleOverflow@CRingBufferEventStore@Diagnostics@Microsoft@@AEAAJAEAVCRingBuffer.c)
 *     ?GetRingBufferTypeAvailableForOverflow@CRingBufferEventStore@Diagnostics@Microsoft@@AEAA_NW4RingBufferPriority@23@AEAW4RingBufferType@23@@Z @ 0x1800842A0 (-GetRingBufferTypeAvailableForOverflow@CRingBufferEventStore@Diagnostics@Microsoft@@AEAA_NW4Ring.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::CRingBuffer::GetRingBufferPriority(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 56) == 3 )
    return 3;
  if ( *(_DWORD *)(a1 + 56) == 2 )
    return 2;
  return *(_DWORD *)(a1 + 56) == 1;
}
