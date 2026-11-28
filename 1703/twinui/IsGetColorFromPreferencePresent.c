/*
 * XREFs of IsGetColorFromPreferencePresent @ 0x180124F50
 * Callers:
 *     ?LoadTransparentColor@CSplashScreenConfiguration@SplashScreen@@MEAA_NXZ @ 0x1804D3F60 (-LoadTransparentColor@CSplashScreenConfiguration@SplashScreen@@MEAA_NXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180126380 (ApiSetQueryApiSetPresence_0.c)
 */

unsigned __int8 __fastcall IsGetColorFromPreferencePresent()
{
  unsigned __int8 result; // al
  unsigned __int8 Present; // [rsp+30h] [rbp+8h] BYREF

  if ( ApiSetExists_ext_ms_win_uxtheme_themes_l1_1_0 == 1 )
    return 1;
  if ( ApiSetExists_ext_ms_win_uxtheme_themes_l1_1_0 == 2 )
    return 0;
  Present = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(&ApiSetName_ext_ms_win_uxtheme_themes_l1_1_0, &Present) < 0 )
    return 0;
  result = Present;
  ApiSetExists_ext_ms_win_uxtheme_themes_l1_1_0 = 2 - (Present != 0);
  return result;
}
