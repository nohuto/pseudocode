/*
 * XREFs of IsRangeFullyContained @ 0x1C0146B40
 * Callers:
 *     FindPermittedPorts @ 0x1C0023BC4 (FindPermittedPorts.c)
 *     IsPermittedByAdjacentFilterOrByNoBlockingFilter @ 0x1C01469D8 (IsPermittedByAdjacentFilterOrByNoBlockingFilter.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsRangeFullyContained(__int64 a1, __m128i *a2)
{
  unsigned __int16 v2; // r9
  char v3; // r8
  unsigned __int16 v4; // ax

  v2 = *(_WORD *)(a1 + 8);
  v3 = 0;
  if ( (unsigned __int16)_mm_extract_epi16(*a2, 4) <= v2 && (unsigned __int16)a2[1].m128i_i64[1] >= v2 )
  {
    v4 = *(_WORD *)(a1 + 24);
    if ( (unsigned __int16)_mm_extract_epi16(*a2, 4) <= v4 )
      return (unsigned __int16)a2[1].m128i_i64[1] >= v4;
  }
  return v3;
}
