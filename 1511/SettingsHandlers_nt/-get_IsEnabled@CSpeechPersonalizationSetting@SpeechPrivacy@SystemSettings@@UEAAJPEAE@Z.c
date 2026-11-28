/*
 * XREFs of ?get_IsEnabled@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAE@Z @ 0x1800EC9A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::get_IsEnabled(
        SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting *this,
        bool *a2)
{
  *a2 = byte_1803A28C9 == 0;
  return 0LL;
}
