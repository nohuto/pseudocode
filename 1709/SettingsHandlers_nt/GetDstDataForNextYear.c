/*
 * XREFs of GetDstDataForNextYear @ 0x1801F41AC
 * Callers:
 *     FindObservanceInfoAtUtcTime @ 0x1801F3C04 (FindObservanceInfoAtUtcTime.c)
 *     GetObservanceEnd @ 0x1801F47FC (GetObservanceEnd.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetDstDataForNextYear(__int64 a1, __int64 a2)
{
  unsigned __int16 v2; // ax

  *(_QWORD *)(a2 + 8) = *(_QWORD *)(a1 + 8);
  *(_WORD *)(a2 + 64) = *(_WORD *)(a1 + 64);
  *(_WORD *)(a2 + 66) = *(_WORD *)(a1 + 66);
  *(_WORD *)(a2 + 16) = *(_WORD *)(a1 + 16);
  v2 = *(_WORD *)(a1 + 16);
  if ( v2 <= *(_WORD *)a1 )
    *(_WORD *)(a2 + 16) = v2 + 1;
  *(_WORD *)a2 = *(_WORD *)a1 + 1;
  return GetRTZIForYear(*(_QWORD *)(a1 + 8), *(unsigned __int16 *)(a2 + 16), a2 + 20);
}
