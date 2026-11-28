/*
 * XREFs of ?SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@Z @ 0x1800CECB0
 * Callers:
 *     ?Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800CE7B0 (-Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$Set@UAcceptedPrivacyPolicy@Personalization@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEB_N@Z @ 0x1800CDC54 (--$Set@UAcceptedPrivacyPolicy@Personalization@Settings@SpeechPlatform@@@Settings@SpeechPlatform@.c)
 *     ?CreateContactHarvesterEnabledRegKey@ContactHarvesterDs@@YAJPEAPEAUHKEY__@@_NPEA_N@Z @ 0x1800CDF78 (-CreateContactHarvesterEnabledRegKey@ContactHarvesterDs@@YAJPEAPEAUHKEY__@@_NPEA_N@Z.c)
 *     ?DisableLanguageSync@CSyncSettingsHelper@SpeechPrivacy@SystemSettings@@SAJXZ @ 0x1800CE1D8 (-DisableLanguageSync@CSyncSettingsHelper@SpeechPrivacy@SystemSettings@@SAJXZ.c)
 *     ?SetEnabled@CTypingAutoLearningHelper@SpeechPrivacy@SystemSettings@@SAJ_N@Z @ 0x1800CEC08 (-SetEnabled@CTypingAutoLearningHelper@SpeechPrivacy@SystemSettings@@SAJ_N@Z.c)
 *     ?_IsHandWritingPersonalizationGroupPolicyConfigured@CTypingAutoLearningHelper@SpeechPrivacy@SystemSettings@@CA_NPEAUHKEY__@@@Z @ 0x1800CEDE4 (-_IsHandWritingPersonalizationGroupPolicyConfigured@CTypingAutoLearningHelper@SpeechPrivacy@Syst.c)
 */

__int64 __fastcall SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::SetSpeechPersonalization(
        SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton *this,
        char a2)
{
  int v3; // ebx
  HKEY *v4; // rdx
  bool *v5; // r9
  LSTATUS v6; // eax
  SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton *Data; // [rsp+40h] [rbp+8h] BYREF
  HKEY v9; // [rsp+48h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  LOBYTE(v9) = a2;
  Data = this;
  v3 = SpeechPlatform::Settings::Set<SpeechPlatform::Settings::Personalization::AcceptedPrivacyPolicy>(&v9);
  if ( v3 >= 0 )
  {
    byte_180405A38 = a2;
    if ( !a2 )
      v3 = SystemSettings::SpeechPrivacy::CSyncSettingsHelper::DisableLanguageSync();
    if ( v3 >= 0 )
    {
      if ( !IsOS(0x1Du)
        && !SystemSettings::SpeechPrivacy::CTypingAutoLearningHelper::_IsHandWritingPersonalizationGroupPolicyConfigured(HKEY_CURRENT_USER)
        && !SystemSettings::SpeechPrivacy::CTypingAutoLearningHelper::_IsHandWritingPersonalizationGroupPolicyConfigured(HKEY_LOCAL_MACHINE) )
      {
        v3 = SystemSettings::SpeechPrivacy::CTypingAutoLearningHelper::SetEnabled(a2);
      }
      if ( v3 >= 0 )
      {
        hKey = 0LL;
        v3 = ContactHarvesterDs::CreateContactHarvesterEnabledRegKey(&hKey, v4, (bool *)&Data, v5);
        if ( v3 >= 0 )
        {
          LODWORD(Data) = a2 != 0;
          v6 = RegSetValueExW(hKey, L"HarvestContacts", 0, 4u, (const BYTE *)&Data, 4u);
          v3 = v6;
          if ( v6 > 0 )
            v3 = (unsigned __int16)v6 | 0x80070000;
          RegCloseKey(hKey);
        }
      }
    }
  }
  return (unsigned int)v3;
}
