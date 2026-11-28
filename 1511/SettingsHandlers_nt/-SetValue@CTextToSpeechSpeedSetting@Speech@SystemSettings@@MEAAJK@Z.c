/*
 * XREFs of ?SetValue@CTextToSpeechSpeedSetting@Speech@SystemSettings@@MEAAJK@Z @ 0x1800EF5E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Set@USpeed@TextToSpeech@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEBK@Z @ 0x1800ECFA8 (--$Set@USpeed@TextToSpeech@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEBK@Z.c)
 *     ??$TextToSpeechSpeed@AEAKAEBJ@SpeechPlatformSettingsTelemetry@@SAXAEAKAEBJ@Z @ 0x1800ED73C (--$TextToSpeechSpeed@AEAKAEBJ@SpeechPlatformSettingsTelemetry@@SAXAEAKAEBJ@Z.c)
 */

__int64 __fastcall SystemSettings::Speech::CTextToSpeechSpeedSetting::SetValue(
        SystemSettings::Speech::CTextToSpeechSpeedSetting *this,
        int a2)
{
  int v3; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v4; // [rsp+40h] [rbp+18h] BYREF

  v3 = a2 - 10;
  v4 = SpeechPlatform::Settings::Set<SpeechPlatform::Settings::TextToSpeech::Speed>(&v3);
  SpeechPlatformSettingsTelemetry::TextToSpeechSpeed<unsigned long &,long const &>((__int64)&v3, (__int64)&v4);
  return v4;
}
