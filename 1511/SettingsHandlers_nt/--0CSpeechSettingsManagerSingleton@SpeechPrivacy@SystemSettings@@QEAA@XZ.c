/*
 * XREFs of ??0CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAA@XZ @ 0x180002C10
 * Callers:
 *     SystemSettings::SpeechPrivacy::_dynamic_initializer_for__g_SettingsManagerSingleton__ @ 0x180001A20 (SystemSettings--SpeechPrivacy--_dynamic_initializer_for__g_SettingsManagerSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::CSpeechSettingsManagerSingleton(
        SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton *this)
{
  __int64 *result; // rax

  SystemSettings::SpeechPrivacy::g_SettingsManagerSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_1803A2828 = 0;
  qword_1803A2830 = 0LL;
  word_1803A2848 = 0;
  byte_1803A284A = 0;
  InitializeCriticalSectionEx(&stru_1803A2850, 0, 0);
  dword_1803A2878 = 0;
  InitializeCriticalSectionEx(&stru_1803A2880, 0, 0);
  qword_1803A28A8 = 0LL;
  qword_1803A2840 = (__int64)&qword_1803A2838;
  qword_1803A2838 = (__int64)&qword_1803A2838;
  SystemSettings::SpeechPrivacy::g_SettingsManagerSingleton = (__int64)&SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::`vftable';
  result = &SystemSettings::SpeechPrivacy::g_SettingsManagerSingleton;
  byte_1803A28B0 = 0;
  qword_1803A28B8 = 0LL;
  dword_1803A28C0 = -2147418113;
  byte_1803A28C8 = 0;
  return result;
}
