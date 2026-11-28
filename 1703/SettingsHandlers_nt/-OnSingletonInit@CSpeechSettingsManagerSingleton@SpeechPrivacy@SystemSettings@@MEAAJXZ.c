/*
 * XREFs of ?OnSingletonInit@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@MEAAJXZ @ 0x1800CE8E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::OnSingletonInit(
        SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton *this,
        __int64 a2,
        bool *a3)
{
  return SpeechPlatform::Settings::GetUserAcceptedPrivacyPolicy(
           (SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton *)((char *)this + 168),
           (bool *)this + 169,
           a3);
}
