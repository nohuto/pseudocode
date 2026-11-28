/*
 * XREFs of WfpHistogramInboundIncrement @ 0x1C01448C0
 * Callers:
 *     IppInspectLocalDatagramsIn @ 0x1C006DEA8 (IppInspectLocalDatagramsIn.c)
 * Callees:
 *     WfpSliceIncrement @ 0x1C006ADE4 (WfpSliceIncrement.c)
 */

void __fastcall WfpHistogramInboundIncrement(int a1, unsigned __int64 a2, unsigned int a3)
{
  __int64 v3; // r11

  v3 = *((_QWORD *)gPerProcessorContext + 9 * a3 + 8);
  WfpSliceIncrement(
    (unsigned __int64 *)(*(_QWORD *)(v3 + 16) + ((4LL * *(unsigned int *)(v3 + 4) + 31) & 0xFFFFFFFFFFFFFFF8uLL) * a1),
    *(_DWORD *)(v3 + 4),
    *(_DWORD *)(v3 + 8),
    a2);
}
