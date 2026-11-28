/*
 * XREFs of ??0CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAA@XZ @ 0x18000D0A4
 * Callers:
 *     SystemSettings::SpeechPrivacy::_dynamic_initializer_for__g_SettingsManagerSingleton__ @ 0x1800021D0 (SystemSettings--SpeechPrivacy--_dynamic_initializer_for__g_SettingsManagerSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::CSpeechSettingsManagerSingleton(
        SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton *this)
{
  __int64 *result; // rax

  dword_1803B8FD8 = 0;
  qword_1803B8FE0 = 0LL;
  word_1803B8FF8 = 0;
  SystemSettings::SpeechPrivacy::g_SettingsManagerSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_1803B8FFA = 0;
  InitializeCriticalSectionEx(&stru_1803B9000, 0, 0);
  dword_1803B9028 = 0;
  InitializeCriticalSectionEx(&stru_1803B9030, 0, 0);
  qword_1803B9058 = 0LL;
  qword_1803B9068 = 0LL;
  qword_1803B8FF0 = (__int64)&qword_1803B8FE8;
  qword_1803B8FE8 = (__int64)&qword_1803B8FE8;
  SystemSettings::SpeechPrivacy::g_SettingsManagerSingleton = (__int64)&SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::`vftable';
  result = &SystemSettings::SpeechPrivacy::g_SettingsManagerSingleton;
  byte_1803B9060 = 0;
  dword_1803B9070 = -2147418113;
  byte_1803B9078 = 0;
  return result;
}
