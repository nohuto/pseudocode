/*
 * XREFs of ??$Get@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJPEAPEAUHSTRING__@@@Z @ 0x1800CF1A4
 * Callers:
 *     ?GetValue@?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800D0A90 (-GetValue@-$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@.c)
 * Callees:
 *     ?GetValue@?$RegistryStorage@PEAUHSTRING__@@@Details@Settings@SpeechPlatform@@SAJQEAUHKEY__@@QEBG1AEAPEAUHSTRING__@@@Z @ 0x1800D0C08 (-GetValue@-$RegistryStorage@PEAUHSTRING__@@@Details@Settings@SpeechPlatform@@SAJQEAUHKEY__@@QEBG.c)
 */

__int64 __fastcall SpeechPlatform::Settings::Get<SpeechPlatform::Settings::TextToSpeech::Voice>(_QWORD *a1)
{
  __int64 result; // rax
  PWSTR v3; // rax
  __int64 v4; // rcx

  if ( !a1 )
    return 2147500035LL;
  v3 = StrChrW(L"CURRENT_USER\\SOFTWARE\\Microsoft\\Speech_OneCore\\Settings\\TextToSpeech", 92);
  result = SpeechPlatform::Settings::Details::RegistryStorage<HSTRING__ *>::GetValue(v4, v3 + 1, L"Voice", a1);
  if ( (int)result < 0 )
    *a1 = 0LL;
  return result;
}
