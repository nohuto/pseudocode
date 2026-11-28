/*
 * XREFs of ?RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z @ 0x18027D54C
 * Callers:
 *     ?GetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18017AB90 (-GetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 *     ?SetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18017C2D0 (-SetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUI.c)
 *     ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18017C9A0 (-SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@F.c)
 *     ?SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18017EFE0 (-SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foun.c)
 *     GetInterpolatedAccentVariants @ 0x18027D05C (GetInterpolatedAccentVariants.c)
 * Callees:
 *     ?RGBtoHSL@AccentColorUtils@@YAXMMMPEAM00@Z @ 0x18027D5A8 (-RGBtoHSL@AccentColorUtils@@YAXMMMPEAM00@Z.c)
 */

void __fastcall AccentColorUtils::RGBtoHSL(AccentColorUtils *this, __int64 a2, float *a3, float *a4)
{
  float *v4; // [rsp+30h] [rbp-8h]

  AccentColorUtils::RGBtoHSL(this, (float)BYTE1(this) / 255.0, (float)BYTE2(this) / 255.0, 255.0, a3, a4, v4);
}
