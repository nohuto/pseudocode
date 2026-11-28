/*
 * XREFs of sub_180334B10 @ 0x180334B10
 * Callers:
 *     sub_18033458C @ 0x18033458C (sub_18033458C.c)
 * Callees:
 *     sub_180333CD4 @ 0x180333CD4 (sub_180333CD4.c)
 *     sub_1803343D4 @ 0x1803343D4 (sub_1803343D4.c)
 *     sub_18033443C @ 0x18033443C (sub_18033443C.c)
 *     sub_180334638 @ 0x180334638 (sub_180334638.c)
 */

__int64 __fastcall sub_180334B10(__int64 a1)
{
  int v2; // edi
  float Height; // xmm6_4
  int Width; // eax
  bool v5; // cc
  float v6; // xmm0_4
  __int32 v7; // xmm1_4
  __m128i v8; // xmm6
  __m128i v10; // [rsp+20h] [rbp-40h] BYREF
  __int128 v11; // [rsp+30h] [rbp-30h] BYREF
  float v12[4]; // [rsp+40h] [rbp-20h] BYREF

  v11 = 0LL;
  v2 = sub_18033443C(a1, (__int64)&v11);
  if ( v2 >= 0 )
  {
    Height = (float)(int)DirectUI::Element::GetHeight((DirectUI::Element *)a1);
    Width = DirectUI::Element::GetWidth((DirectUI::Element *)a1);
    v5 = *(_DWORD *)(a1 + 260) <= 0;
    v6 = *(float *)&v11;
    *(float *)&v7 = *((float *)&v11 + 1) / Height;
    *(_BYTE *)(a1 + 269) = 0;
    v10.m128i_i32[1] = v7;
    *(float *)v10.m128i_i32 = v6 / (float)Width;
    *(float *)&v10.m128i_i32[3] = *((float *)&v11 + 3) / Height;
    *(float *)&v10.m128i_i32[2] = *((float *)&v11 + 2) / (float)Width;
    if ( v5 && (!*(_BYTE *)(a1 + 268) || *(_DWORD *)(a1 + 272)) )
    {
      v8 = v10;
    }
    else
    {
      v8 = _mm_loadu_si128((const __m128i *)sub_1803343D4((float *)v10.m128i_i32, (float *)&v11, (float *)(a1 + 328)));
      *(_BYTE *)(a1 + 269) = 1;
      v10 = v8;
    }
    if ( *(_BYTE *)(a1 + 268) )
    {
      v11 = xmmword_1806DCF60;
      v8 = _mm_loadu_si128((const __m128i *)sub_1803343D4((float *)v10.m128i_i32, v12, (float *)&v11));
      *(_BYTE *)(a1 + 269) = 1;
      v10 = v8;
    }
    if ( *(_BYTE *)(a1 + 269) )
    {
      v11 = 0uLL;
      v2 = sub_180334638(a1, &v11);
      if ( v2 >= 0 )
        v8 = _mm_loadu_si128((const __m128i *)sub_180333CD4((float *)v10.m128i_i32, v12, (float *)&v11));
    }
    *(__m128i *)(a1 + 328) = v8;
  }
  return (unsigned int)v2;
}
