/*
 * XREFs of ?GetRingBufferPriority@RingBuffer@Diagnostics@Microsoft@@QEBA?AW4RingBufferPriority@23@XZ @ 0x1800409BC
 * Callers:
 *     ?AttemptWriteAndHandleOverflow@RingBufferEventStore@Diagnostics@Microsoft@@AEAAJAEAVRingBuffer@23@PEBUUploadData@23@AEAV?$unique_ptr@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@W4RingBufferType@23@@Z @ 0x1800387AC (-AttemptWriteAndHandleOverflow@RingBufferEventStore@Diagnostics@Microsoft@@AEAAJAEAVRingBuffer@2.c)
 *     ?GetRingBufferTypeAvailableForOverflow@RingBufferEventStore@Diagnostics@Microsoft@@AEBA_NW4RingBufferPriority@23@AEAW4RingBufferType@23@@Z @ 0x18003979C (-GetRingBufferTypeAvailableForOverflow@RingBufferEventStore@Diagnostics@Microsoft@@AEBA_NW4RingB.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::RingBuffer::GetRingBufferPriority(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 56) == 3 )
    return 3;
  if ( *(_DWORD *)(a1 + 56) == 2 )
    return 2;
  return *(_DWORD *)(a1 + 56) == 1;
}
