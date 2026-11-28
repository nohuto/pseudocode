/*
 * XREFs of ?RGBtoHSL@Personalization@SystemSettings@@YAXMMMPEAM00@Z @ 0x1801A53FC
 * Callers:
 *     ?RGBtoHSL@Personalization@SystemSettings@@YAXKPEAM00@Z @ 0x1801A539C (-RGBtoHSL@Personalization@SystemSettings@@YAXKPEAM00@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::RGBtoHSL(
        SystemSettings::Personalization *this,
        float a2,
        float a3,
        float a4,
        float *a5,
        float *a6)
{
  float *v6; // r9
  float v7; // xmm0_4
  float v9; // xmm4_4
  float v11; // xmm9_4
  float v12; // xmm0_4
  float v13; // xmm2_4
  float v14; // xmm8_4
  float v15; // xmm1_4
  float v16; // xmm3_4
  float v17; // xmm1_4
  float v18; // xmm2_4
  float v19; // xmm5_4
  float v20; // xmm1_4
  float v21; // xmm1_4
  float v22; // xmm1_4

  v9 = fmaxf(v7, a2);
  v11 = v7;
  if ( v9 <= a3 )
    v9 = a3;
  v12 = fminf(v7, a2);
  if ( a3 <= v12 )
    v12 = a3;
  v13 = v12 + v9;
  v14 = v9 - v12;
  *a6 = (float)(v12 + v9) * 0.5;
  v15 = COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)(v9 - v12)) & _xmm);
  if ( v15 < 0.00000023841858 )
  {
    *a5 = 0.0;
    *v6 = 0.0;
    return;
  }
  if ( (float)(v13 * 0.5) > 0.5 )
    *a5 = v14 / (float)(2.0 - v13);
  else
    *a5 = v14 / v13;
  v16 = (float)((float)(v9 - v11) * 0.16666667) / v14;
  v17 = COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)(v11 - v9)) & _xmm);
  v18 = (float)((float)(v9 - a2) * 0.16666667) / v14;
  v19 = (float)((float)(v9 - a3) * 0.16666667) / v14;
  if ( v17 >= 0.00000023841858 )
  {
    v20 = COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)(a2 - v9)) & _xmm);
    if ( v20 >= 0.00000023841858 )
      *v6 = (float)(v18 + 0.66666669) - v16;
    else
      *v6 = (float)(v16 + 0.33333334) - v19;
  }
  else
  {
    *v6 = v19 - v18;
  }
  v21 = *v6;
  if ( *v6 >= 0.0 )
  {
    if ( v21 <= 1.0 )
      return;
    v22 = v21 - 1.0;
  }
  else
  {
    v22 = v21 + 1.0;
  }
  *v6 = v22;
}
