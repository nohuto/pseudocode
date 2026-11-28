/*
 * XREFs of ?IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@@YA_NPEA_N@Z @ 0x1800E7740
 * Callers:
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1800E7824 (-IsSoftLandingSupported@@YA_NXZ.c)
 *     ?IsRotatingLockScreenVisible@Personalization@SystemSettings@@YA_NXZ @ 0x180179EA0 (-IsRotatingLockScreenVisible@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?get_IsApplicable@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAAJPEAE@Z @ 0x180205630 (-get_IsApplicable@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSettingValue@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY__@@PEBG1_NPEAK@Z @ 0x1800E7438 (-GetSettingValue@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY__@@PEBG1_NPEAK@Z.c)
 */

bool __fastcall CreativeFramework::ContentDeliveryManagerDebugSettings::IsContentDeliveryAllowedOverrideInEffect(
        CreativeFramework::ContentDeliveryManagerDebugSettings *this,
        bool *a2,
        __int64 a3,
        const unsigned __int16 *a4)
{
  int SettingValue; // eax
  bool result; // al
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v8; // [rsp+40h] [rbp+8h] BYREF

  *(_BYTE *)this = 0;
  SettingValue = CreativeFramework::ContentDeliveryManagerSettings::GetSettingValue(
                   (CreativeFramework::ContentDeliveryManagerSettings *)0xFFFFFFFF80000002LL,
                   (const WCHAR *)&stru_1803063D0,
                   (const WCHAR *)L"ContentDeliveryAllowedOverride",
                   a4,
                   &v8);
  if ( SettingValue < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      214LL,
      (__int64)"internal\\shell\\inc\\contentdeliverymanagersettings.h",
      (const char *)(unsigned int)SettingValue);
    return 0;
  }
  if ( !v8 )
    return 0;
  result = 1;
  *(_BYTE *)this = v8 == 1;
  return result;
}
