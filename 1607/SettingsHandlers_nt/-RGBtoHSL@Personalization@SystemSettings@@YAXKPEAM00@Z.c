/*
 * XREFs of ?RGBtoHSL@Personalization@SystemSettings@@YAXKPEAM00@Z @ 0x1801A539C
 * Callers:
 *     ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18018AAD0 (-SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@F.c)
 * Callees:
 *     ?RGBtoHSL@Personalization@SystemSettings@@YAXMMMPEAM00@Z @ 0x1801A53FC (-RGBtoHSL@Personalization@SystemSettings@@YAXMMMPEAM00@Z.c)
 */

void __fastcall SystemSettings::Personalization::RGBtoHSL(
        SystemSettings::Personalization *this,
        __int64 a2,
        float *a3,
        float *a4)
{
  float *v4; // [rsp+30h] [rbp-8h]

  SystemSettings::Personalization::RGBtoHSL(
    this,
    (float)BYTE1(this) / 255.0,
    (float)BYTE2(this) / 255.0,
    255.0,
    a3,
    a4,
    v4);
}
