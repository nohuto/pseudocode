/*
 * XREFs of ?IsSuggestedColor@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAA_NK@Z @ 0x180155190
 * Callers:
 *     ?GetCurrentIndex@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAAJPEAH@Z @ 0x180154DF8 (-GetCurrentIndex@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAAJPEAH@Z.c)
 *     ?SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180155360 (-SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foun.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?GetColorChoices@AccentColors@@SAJPEAHQEAK@Z @ 0x180237300 (-GetColorChoices@AccentColors@@SAJPEAHQEAK@Z.c)
 */

char __fastcall SystemSettings::Personalization::ColorSetting_RecentColors::IsSuggestedColor(
        SystemSettings::Personalization::ColorSetting_RecentColors *this,
        int a2)
{
  int ColorChoices; // eax
  int v4; // ecx
  unsigned int *v5; // rdx
  int v6; // ebx
  int v8[4]; // [rsp+20h] [rbp-E8h] BYREF
  unsigned int v9[48]; // [rsp+30h] [rbp-D8h] BYREF

  v8[0] = 48;
  ColorChoices = AccentColors::GetColorChoices(v8, v9);
  v4 = 0;
  if ( ColorChoices < 0 || v8[0] <= 0 )
    return 0;
  v5 = v9;
  v6 = a2 & 0xFFFFFF;
  while ( v6 != (*v5 & 0xFFFFFF) )
  {
    ++v4;
    ++v5;
    if ( v4 >= v8[0] )
      return 0;
  }
  return 1;
}
