/*
 * XREFs of GetInterpolatedAccentVariants @ 0x18027D05C
 * Callers:
 *     ?GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z @ 0x18027C814 (-GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z.c)
 * Callees:
 *     ?HSLtoRGB@AccentColorUtils@@YAXMMMPEAK@Z @ 0x18027D1A8 (-HSLtoRGB@AccentColorUtils@@YAXMMMPEAK@Z.c)
 *     ?RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z @ 0x18027D54C (-RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z.c)
 */

void __fastcall GetInterpolatedAccentVariants(AccentColorUtils *a1, __int64 a2, __int64 a3, float a4)
{
  int v6; // ebp
  AccentColorUtils *v7; // rcx
  int v8; // edi
  float *v9; // rbx
  unsigned int i; // r10d
  float v11; // xmm2_4
  float v12; // xmm1_4
  float *v13; // [rsp+20h] [rbp-28h] BYREF
  int v14; // [rsp+28h] [rbp-20h] BYREF

  v6 = (int)a1;
  AccentColorUtils::RGBtoHSL(a1, (unsigned int)&v14, (float *)&v13 + 1, (float *)&v13, v13);
  v8 = 0;
  v9 = (float *)&unk_1803820C0;
  for ( i = 0; i < 7; ++i )
  {
    if ( i == 3 )
    {
      *(_DWORD *)((char *)v9 + a3 - (_QWORD)&unk_1803820C0) = v6;
      v8 = -1;
    }
    else
    {
      v11 = fminf(*(float *)&v13 + *v9, 1.0);
      if ( v11 <= 0.0 )
        v11 = 0.0;
      v12 = fminf(*((float *)&v13 + 1) + *(float *)(a2 + 4LL * (i + v8) + 16), 1.0);
      if ( v12 <= 0.0 )
        v12 = 0.0;
      AccentColorUtils::HSLtoRGB(v7, v12, v11, a4, (unsigned int *)v13);
    }
    ++v9;
  }
}
