/*
 * XREFs of ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z @ 0x180179148
 * Callers:
 *     ?GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHPEAK@Z @ 0x18015ACD8 (-GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHP.c)
 *     ?GetPossibleValues@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18015B030 (-GetPossibleValues@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIIns.c)
 *     ?GetValue@ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAA_NXZ @ 0x18015B4B0 (-GetValue@ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAA_NXZ @ 0x18015B620 (-GetValue@ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSingleton::GetColor(__int64 a1, unsigned int a2, __int64 a3)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)qword_1803A3C78 + 104LL))(
           qword_1803A3C78,
           a2,
           a3);
}
