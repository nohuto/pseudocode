/*
 * XREFs of sub_180277298 @ 0x180277298
 * Callers:
 *     sub_18027A3BC @ 0x18027A3BC (sub_18027A3BC.c)
 * Callees:
 *     acosf @ 0x18015A7B6 (acosf.c)
 *     cosf @ 0x18015A7DA (cosf.c)
 *     sinf @ 0x18015A816 (sinf.c)
 *     sqrtf @ 0x18015A82E (sqrtf.c)
 */

void __fastcall sub_180277298(__int64 a1, float *a2, __m128 *a3)
{
  float v4; // xmm8_4
  float v5; // xmm11_4
  float v6; // xmm9_4
  float v7; // xmm10_4
  float v8; // xmm8_4
  float v9; // xmm7_4
  float v10; // xmm11_4
  float v11; // xmm12_4
  float v12; // xmm9_4
  float v13; // xmm15_4
  float v14; // xmm8_4
  float v15; // xmm6_4
  float v16; // xmm9_4
  float v17; // xmm15_4
  float v18; // xmm11_4
  float v19; // xmm6_4
  float v20; // xmm15_4
  float v21; // xmm0_4
  float v22; // xmm0_4

  v4 = a2[2];
  v5 = *a2;
  v6 = (float)((float)(a2[1] / 180.0) * 3.1415927) * 0.5;
  v7 = cosf(v6);
  v8 = (float)((float)(v4 / 180.0) * 3.1415927) * 0.5;
  v9 = cosf(v8);
  v10 = (float)((float)(v5 / 180.0) * 3.1415927) * 0.5;
  v11 = cosf(v10);
  v12 = sinf(v6);
  v13 = sinf(v8);
  v14 = sinf(v10);
  v15 = v13 * v12;
  v16 = v12 * v9;
  v17 = v13 * v7;
  v18 = (float)((float)(v9 * v7) * v14) + (float)(v15 * v11);
  a3->m128_f32[3] = (float)((float)(acosf((float)((float)(v9 * v7) * v11) - (float)(v15 * v14)) * 2.0) / 3.1415927)
                  * 180.0;
  v19 = (float)(v17 * v14) + (float)(v16 * v11);
  a3->m128_f32[0] = v18;
  v20 = (float)(v17 * v11) - (float)(v16 * v14);
  a3->m128_f32[1] = v19;
  a3->m128_f32[2] = v20;
  v21 = (float)((float)(v18 * v18) + (float)(v19 * v19)) + (float)(v20 * v20);
  if ( v21 > 0.0 )
  {
    v22 = sqrtf(v21);
    a3->m128_f32[0] = v18 * (float)(1.0 / v22);
    a3->m128_f32[1] = v19 * (float)(1.0 / v22);
    a3->m128_f32[2] = v20 * (float)(1.0 / v22);
  }
  if ( (float)((float)(a3->m128_f32[0] + a3->m128_f32[1]) + a3->m128_f32[2]) < 0.0 )
    *a3 = _mm_xor_ps(*a3, (__m128)xmmword_18063A210);
}
