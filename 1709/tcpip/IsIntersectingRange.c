/*
 * XREFs of IsIntersectingRange @ 0x1C0159E28
 * Callers:
 *     IsPortRangeBlockedByAnyFilter @ 0x1C00A89FC (IsPortRangeBlockedByAnyFilter.c)
 *     FindClosestMatchingPermitFilter @ 0x1C01599D0 (FindClosestMatchingPermitFilter.c)
 *     IsBlockedByDifferentSublayer @ 0x1C0159C14 (IsBlockedByDifferentSublayer.c)
 *     IsBlockedByHigherWeightFilter @ 0x1C0159D5C (IsBlockedByHigherWeightFilter.c)
 *     IsPermittedByAdjacentFilterOrByNoBlockingFilter @ 0x1C0159EC0 (IsPermittedByAdjacentFilterOrByNoBlockingFilter.c)
 * Callees:
 *     <none>
 */

char __fastcall IsIntersectingRange(__m128i *a1, __int64 a2)
{
  char v2; // r8
  unsigned __int16 v3; // r9
  unsigned __int16 v4; // r9
  __m128i v5; // xmm1
  unsigned __int16 v6; // r9
  __int128 v7; // xmm0
  unsigned __int16 v8; // dx

  v2 = 0;
  v3 = *(_WORD *)(a2 + 8);
  if ( (unsigned __int16)_mm_extract_epi16(*a1, 4) <= v3 && (unsigned __int16)a1[1].m128i_i64[1] >= v3 )
    return 1;
  v4 = *(_WORD *)(a2 + 24);
  if ( (unsigned __int16)_mm_extract_epi16(*a1, 4) <= v4 && (unsigned __int16)a1[1].m128i_i64[1] >= v4 )
    return 1;
  v5 = *(__m128i *)a2;
  v6 = a1->m128i_u16[4];
  v7 = *(_OWORD *)(a2 + 16);
  if ( (unsigned __int16)_mm_extract_epi16(*(__m128i *)a2, 4) <= v6 && WORD4(v7) >= v6 )
    return 1;
  v8 = a1[1].m128i_u16[4];
  if ( (unsigned __int16)_mm_extract_epi16(v5, 4) <= v8 && WORD4(v7) >= v8 )
    return 1;
  return v2;
}
