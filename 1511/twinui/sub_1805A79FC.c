/*
 * XREFs of sub_1805A79FC @ 0x1805A79FC
 * Callers:
 *     sub_1805A8130 @ 0x1805A8130 (sub_1805A8130.c)
 * Callees:
 *     sub_1805A6D8C @ 0x1805A6D8C (sub_1805A6D8C.c)
 *     sub_1805A7CAC @ 0x1805A7CAC (sub_1805A7CAC.c)
 *     sub_1805A7E34 @ 0x1805A7E34 (sub_1805A7E34.c)
 *     sub_1805A7EE4 @ 0x1805A7EE4 (sub_1805A7EE4.c)
 *     sub_1805A8000 @ 0x1805A8000 (sub_1805A8000.c)
 */

void __fastcall sub_1805A79FC(__int64 a1, __int64 a2)
{
  float v4; // xmm6_4
  float v5; // xmm7_4
  __m128i v6; // xmm0
  float v7; // xmm1_4
  __int64 v8; // rcx
  int v9; // eax
  float v10; // xmm3_4
  int v11; // eax
  float v12; // xmm3_4
  int v13; // eax

  v4 = *(float *)(a2 + 24) + *(float *)(a2 + 16);
  v5 = *(float *)(a2 + 20) + *(float *)(a2 + 12);
  if ( *(_DWORD *)a2 == 1 && *(_BYTE *)(a1 + 96) )
  {
    if ( !*(_DWORD *)(a1 + 120) )
    {
      *(_BYTE *)(a1 + 124) = 0;
      *(_DWORD *)(a1 + 120) = 1;
      *(_DWORD *)(a1 + 112) = (int)v5;
      *(_DWORD *)(a1 + 116) = (int)v4;
    }
    if ( !*(_BYTE *)(a1 + 124) && *(_DWORD *)(a1 + 120) == 1 )
    {
      if ( *(_DWORD *)(a1 + 336) )
      {
        v6 = _mm_cvtsi32_si128(*(_DWORD *)(a1 + 116));
        v7 = v4;
      }
      else
      {
        v6 = _mm_cvtsi32_si128(*(_DWORD *)(a1 + 112));
        v7 = v5;
      }
      if ( (float)fabs((float)(v7 - _mm_cvtepi32_ps(v6).m128_f32[0])) >= 157.0 )
      {
        *(_BYTE *)(a1 + 124) = 1;
        sub_1805A7E34(a1, 7LL);
        *(_DWORD *)(a1 + 48) = 4;
        sub_1805A7CAC(a1);
      }
    }
    if ( *(_BYTE *)(a1 + 124) )
    {
      v8 = a1;
      if ( (*(_BYTE *)(a2 + 4) & 2) != 0 )
      {
        sub_1805A6D8C(a1);
        sub_1805A8000(a1);
        return;
      }
      *(double *)(a1 + 56) = v5;
      *(double *)(a1 + 64) = v4;
    }
    else
    {
      if ( *(_DWORD *)(a1 + 120) != 1 )
        return;
      v9 = *(_DWORD *)(a1 + 336);
      if ( v9 || (v10 = (float)*(int *)(a1 + 112), (float)fabs((float)(v5 - v10)) <= 25.0) )
      {
        if ( v9 == 1 )
        {
          v12 = (float)*(int *)(a1 + 116);
          if ( (float)fabs((float)(v4 - v12)) > 25.0 )
          {
            v13 = -25;
            if ( v4 > v12 )
              v13 = 25;
            *(double *)(a1 + 64) = (float)((float)((float)((float)(v4 - v12) - (float)v13) * 0.15000001)
                                         + (float)*(int *)(a1 + 92));
          }
        }
      }
      else
      {
        v11 = -25;
        if ( v5 > v10 )
          v11 = 25;
        *(double *)(a1 + 56) = (float)((float)((float)((float)(v5 - v10) - (float)v11) * 0.15000001)
                                     + (float)*(int *)(a1 + 88));
      }
      v8 = a1;
    }
    sub_1805A7EE4(v8);
  }
}
