/*
 * XREFs of ?RGBtoHSL@Personalization@SystemSettings@@YAXMMMPEAM00@Z @ 0x18017985C
 * Callers:
 *     ?RGBtoHSL@Personalization@SystemSettings@@YAXKPEAM00@Z @ 0x1801797FC (-RGBtoHSL@Personalization@SystemSettings@@YAXKPEAM00@Z.c)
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
  float v11; // xmm7_4
  float v12; // xmm0_4
  float v13; // xmm0_4
  float v14; // xmm2_4
  float v15; // xmm9_4
  float v16; // xmm1_4
  float v17; // xmm5_4
  float v18; // xmm1_4
  float v19; // xmm2_4
  float v20; // xmm6_4
  float v21; // xmm1_4
  float v22; // xmm1_4
  float v23; // xmm1_4

  v9 = v7;
  if ( v7 <= a2 )
    v7 = a2;
  if ( v7 <= a3 )
  {
    v11 = a3;
  }
  else if ( v9 <= a2 )
  {
    v11 = a2;
  }
  else
  {
    v11 = v9;
  }
  if ( a2 <= v9 )
    v12 = a2;
  else
    v12 = v9;
  if ( a3 <= v12 )
  {
    v13 = a3;
  }
  else if ( a2 <= v9 )
  {
    v13 = a2;
  }
  else
  {
    v13 = v9;
  }
  v14 = v13 + v11;
  v15 = v11 - v13;
  *a6 = (float)(v13 + v11) * 0.5;
  v16 = COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)(v11 - v13)) & _xmm);
  if ( v16 < 0.00000023841858 )
  {
    *a5 = 0.0;
    *v6 = 0.0;
    return;
  }
  if ( (float)(v14 * 0.5) > 0.5 )
    *a5 = v15 / (float)(2.0 - v14);
  else
    *a5 = v15 / v14;
  v17 = (float)((float)(v11 - v9) * 0.16666667) / v15;
  v18 = COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)(v9 - v11)) & _xmm);
  v19 = (float)((float)(v11 - a2) * 0.16666667) / v15;
  v20 = (float)((float)(v11 - a3) * 0.16666667) / v15;
  if ( v18 >= 0.00000023841858 )
  {
    v21 = COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)(a2 - v11)) & _xmm);
    if ( v21 >= 0.00000023841858 )
      *v6 = (float)(v19 + 0.66666669) - v17;
    else
      *v6 = (float)(v17 + 0.33333334) - v20;
  }
  else
  {
    *v6 = v20 - v19;
  }
  v22 = *v6;
  if ( *v6 >= 0.0 )
  {
    if ( v22 <= 1.0 )
      return;
    v23 = v22 - 1.0;
  }
  else
  {
    v23 = v22 + 1.0;
  }
  *v6 = v23;
}
