/*
 * XREFs of HandleGraysBlacksAndWhites @ 0x18027D32C
 * Callers:
 *     ?GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z @ 0x18027C814 (-GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?HSLtoRGB@AccentColorUtils@@YAXMMMPEAK@Z @ 0x18027D1A8 (-HSLtoRGB@AccentColorUtils@@YAXMMMPEAK@Z.c)
 */

char __fastcall HandleGraysBlacksAndWhites(__int64 a1, __int64 a2, float a3, double a4)
{
  float v4; // xmm6_4
  __int64 v7; // rax
  unsigned int v8; // ebx
  unsigned int v9; // ecx
  float v10; // xmm2_4
  float v11; // xmm2_4
  float v12; // xmm7_4
  unsigned int **v13; // r10
  float v14; // xmm2_4
  __int64 v15; // r10
  unsigned int *v16[3]; // [rsp+20h] [rbp-88h] BYREF
  float v17; // [rsp+38h] [rbp-70h]

  v4 = *(float *)&a4;
  if ( *(float *)&a4 < 0.25 )
    goto LABEL_8;
  a4 = 1.0 - *(float *)&a4;
  if ( a4 >= 0.25 && a3 >= 0.15000001 )
    return 0;
  if ( v4 < 0.25 )
  {
LABEL_8:
    v4 = FLOAT_0_25;
  }
  else if ( a4 < 0.25 )
  {
    v4 = FLOAT_0_75;
  }
  v7 = 0LL;
  memset(v16, 0, sizeof(v16));
  v8 = 0;
  v9 = 0;
  v17 = 0.0;
  v10 = COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)(0.5 - v4)) & _xmm);
  v11 = (float)(v10 + v10) + (float)(v10 + v10);
  do
  {
    ++v9;
    *(float *)((char *)v16 + v7) = v11 * *(float *)((char *)&unk_1803820C0 + v7);
    v7 += 4LL;
  }
  while ( v9 < 7 );
  if ( (float)(*(float *)v16 + v4) > 1.0 )
    v12 = (float)(*(float *)v16 + v4) + -1.0;
  else
    v12 = fminf(0.0, v17 + v4);
  v13 = v16;
  do
  {
    v14 = fminf((float)(v4 + *(float *)v13) - v12, 1.0);
    if ( v14 <= 0.0 )
      v14 = 0.0;
    AccentColorUtils::HSLtoRGB((AccentColorUtils *)(int)v8++, a3, v14, *(float *)&a4);
    v13 = (unsigned int **)(v15 + 4);
  }
  while ( v8 < 7 );
  return 1;
}
