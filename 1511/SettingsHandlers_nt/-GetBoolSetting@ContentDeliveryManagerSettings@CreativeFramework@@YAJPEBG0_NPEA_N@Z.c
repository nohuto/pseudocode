/*
 * XREFs of ?GetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_NPEA_N@Z @ 0x180162FCC
 * Callers:
 *     ?GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ @ 0x180163070 (-GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ.c)
 *     ?get_IsApplicable@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180163FA0 (-get_IsApplicable@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z @ 0x180179C70 (-GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackground.c)
 *     ?GetValue@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAA_NXZ @ 0x180203050 (-GetValue@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     ?GetSettingValue@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY__@@PEBG1_NPEAK@Z @ 0x1800E7438 (-GetSettingValue@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY__@@PEBG1_NPEAK@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800E7B20 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall CreativeFramework::ContentDeliveryManagerSettings::GetBoolSetting(
        CreativeFramework::ContentDeliveryManagerSettings *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  int SettingValue; // edi
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v9; // [rsp+70h] [rbp+18h] BYREF

  LOBYTE(v9) = (_BYTE)a3;
  *(_BYTE *)a4 = 0;
  SettingValue = CreativeFramework::ContentDeliveryManagerSettings::GetSettingValue(
                   (CreativeFramework::ContentDeliveryManagerSettings *)0xFFFFFFFF80000001LL,
                   L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
                   a2,
                   a4,
                   &v9);
  if ( SettingValue >= 0 )
  {
    result = 0LL;
    *(_BYTE *)a4 = v9 == 1;
  }
  else
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xB7,
      (unsigned int)"internal\\shell\\inc\\contentdeliverymanagersettings.h",
      (const char *)(unsigned int)SettingValue,
      (int)"RegKey: %ws %ws",
      (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
      a2);
    return (unsigned int)SettingValue;
  }
  return result;
}
