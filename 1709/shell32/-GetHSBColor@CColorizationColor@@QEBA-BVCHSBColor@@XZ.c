/*
 * XREFs of ?GetHSBColor@CColorizationColor@@QEBA?BVCHSBColor@@XZ @ 0x1804CE198
 * Callers:
 *     ?_ConstrainHSB@CAutoColorization@@AEAAXXZ @ 0x18044C0EC (-_ConstrainHSB@CAutoColorization@@AEAAXXZ.c)
 * Callees:
 *     ?ConvertRGBtoHSB@CColorizationColor@@CA?BVCHSBColor@@AEBVCRGBColor@@@Z @ 0x1804CE0A0 (-ConvertRGBtoHSB@CColorizationColor@@CA-BVCHSBColor@@AEBVCRGBColor@@@Z.c)
 *     ?GetBitOffsetForColorValueType@CColorizationColor@@CAIW4_ARGB_COLOR_VALUE_PART@@@Z @ 0x1804CE174 (-GetBitOffsetForColorValueType@CColorizationColor@@CAIW4_ARGB_COLOR_VALUE_PART@@@Z.c)
 */

__int64 CColorizationColor::GetHSBColor()
{
  char BitOffsetForColorValueType; // al
  int v1; // r9d
  char v2; // al
  int v3; // r10d
  int v4; // r9d
  char v5; // al
  int v6; // r10d
  int v7; // r9d
  double *v8; // r11
  __int64 v9; // r11
  double v11[5]; // [rsp+20h] [rbp-28h] BYREF

  BitOffsetForColorValueType = CColorizationColor::GetBitOffsetForColorValueType(1);
  v11[0] = (double)(int)((v1 & (unsigned int)(255 << BitOffsetForColorValueType)) >> BitOffsetForColorValueType) / 255.0;
  v2 = CColorizationColor::GetBitOffsetForColorValueType(2);
  v11[1] = (double)(int)((v4 & (unsigned int)(v3 << v2)) >> v2) / 255.0;
  v5 = CColorizationColor::GetBitOffsetForColorValueType(3);
  v11[2] = (double)(int)((v7 & (unsigned int)(v6 << v5)) >> v5) / 255.0;
  CColorizationColor::ConvertRGBtoHSB(v8, v11);
  return v9;
}
