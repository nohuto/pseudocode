/*
 * XREFs of ?_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV?$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCPixelBucket@@@@@@@Z @ 0x18044D524
 * Callers:
 *     ?_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z @ 0x18044B8C4 (-_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z.c)
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x18044BA08 (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?ApplyLuminanceCap@StartMenuColor@@YAKK@Z @ 0x1804CDE6C (-ApplyLuminanceCap@StartMenuColor@@YAKK@Z.c)
 */

unsigned int __fastcall CAutoColorization::_ProcessColorBuckets(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdi
  unsigned int v5; // edx
  unsigned int v6; // ebx
  __int64 v7; // rsi
  __int64 v8; // rdx
  double v9; // xmm2_8
  COLORREF v10; // r14d
  unsigned int v11; // r14d
  COLORREF v12; // ebx
  COLORREF *v13; // rsi
  unsigned int result; // eax
  WORD pwSaturation[2]; // [rsp+20h] [rbp-40h] BYREF
  WORD pwLuminance[2]; // [rsp+24h] [rbp-3Ch] BYREF
  WORD pwHue; // [rsp+28h] [rbp-38h] BYREF
  _DWORD v18[10]; // [rsp+30h] [rbp-30h] BYREF

  pwHue = 0;
  pwLuminance[0] = 0;
  pwSaturation[0] = 0;
  v4 = 0LL;
  memset_0(v18, 0, sizeof(v18));
  v6 = 0;
  v7 = 0LL;
  do
  {
    if ( (unsigned __int64)v6 >= a2[1] )
      break;
    v8 = *(_QWORD *)(v7 + *a2);
    v9 = (double)*(int *)(v8 + 24);
    v10 = ((unsigned __int8)(int)(*(double *)(v8 + 16) / v9) << 16) | (((unsigned __int8)(int)(*(double *)(v8 + 16) / v9) | ((((unsigned __int8)(int)(*(double *)v8 / v9) << 8) | (unsigned int)(unsigned __int8)(int)(*(double *)(v8 + 8) / v9)) << 8)) >> 16) | ((unsigned __int8)(int)(*(double *)(v8 + 8) / v9) << 8);
    ColorRGBToHLS(v10, &pwHue, pwLuminance, pwSaturation);
    if ( (unsigned int)MulDiv(pwHue, 100, 240) >= 0x12
      || (unsigned int)MulDiv(pwSaturation[0], 100, 240) >= 0x50
      && (unsigned int)MulDiv(pwLuminance[0], 100, 240) >= 0x2D )
    {
      v18[v4] = v10;
      v4 = (unsigned int)(v4 + 1);
    }
    ++v6;
    v7 += 8LL;
  }
  while ( v6 < 0xA );
  v11 = 0;
  v12 = 0;
  if ( !(_DWORD)v4 )
    goto LABEL_14;
  v13 = v18;
  do
  {
    ColorRGBToHLS(*v13, &pwHue, pwLuminance, pwSaturation);
    if ( pwSaturation[0] > v11 )
    {
      v12 = *v13;
      v11 = pwSaturation[0];
    }
    ++v13;
    --v4;
  }
  while ( v4 );
  if ( !v12 )
LABEL_14:
    v12 = -8421505;
  result = StartMenuColor::ApplyLuminanceCap((StartMenuColor *)v12, v5);
  *(_DWORD *)(a1 + 12) = result;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
