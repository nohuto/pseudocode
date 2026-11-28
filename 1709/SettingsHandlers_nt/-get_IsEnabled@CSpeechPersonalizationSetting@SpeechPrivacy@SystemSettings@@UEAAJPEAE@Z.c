/*
 * XREFs of ?get_IsEnabled@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAE@Z @ 0x1800BF6F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::get_IsEnabled(
        SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting *this,
        bool *a2)
{
  *a2 = byte_1803B9079 == 0;
  return 0LL;
}
