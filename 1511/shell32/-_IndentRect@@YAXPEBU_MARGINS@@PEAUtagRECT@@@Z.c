/*
 * XREFs of ?_IndentRect@@YAXPEBU_MARGINS@@PEAUtagRECT@@@Z @ 0x180469C64
 * Callers:
 *     ?_OnBaseNotify@CPropertyControlBase@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@PEAH@Z @ 0x18046A09C (-_OnBaseNotify@CPropertyControlBase@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@PEAH@Z.c)
 *     ?v_DrawBorderAndAdjustRect@CPropertyControlBase@@MEAAXPEAUHDC__@@PEAUtagRECT@@H@Z @ 0x18046AC90 (-v_DrawBorderAndAdjustRect@CPropertyControlBase@@MEAAXPEAUHDC__@@PEAUtagRECT@@H@Z.c)
 *     ?v_GetDrawClientRect@CPropertyControlBase@@MEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagRECT@@@Z @ 0x18046AF00 (-v_GetDrawClientRect@CPropertyControlBase@@MEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _IndentRect(__m128i *a1, __m128i *a2)
{
  __m128i v2; // xmm0
  unsigned __int64 v4; // xmm1_8
  LONG v5; // r9d
  LONG v6; // edx
  int v7; // ecx
  struct tagRECT v8; // [rsp+0h] [rbp-18h]

  v2 = *a2;
  v4 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  v5 = a1->m128i_i64[0] + _mm_cvtsi128_si32(*a2);
  v6 = a2->m128i_i64[1] - HIDWORD(a1->m128i_i64[0]);
  v8.left = v5;
  v7 = v2.m128i_i32[3] - HIDWORD(v4);
  if ( v5 > v6 )
    v6 = v5;
  v8.right = v6;
  if ( (int)v4 + v2.m128i_i32[1] > v7 )
    v7 = v4 + v2.m128i_i32[1];
  v8.bottom = v7;
  v8.top = v4 + v2.m128i_i32[1];
  *(struct tagRECT *)a2 = v8;
}
