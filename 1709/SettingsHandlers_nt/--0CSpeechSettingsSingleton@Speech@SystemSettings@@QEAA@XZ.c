/*
 * XREFs of ??0CSpeechSettingsSingleton@Speech@SystemSettings@@QEAA@XZ @ 0x18000CFF8
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton__ @ 0x1800021F0 (_dynamic_initializer_for__SystemSettings--Speech--CSpeechSettingsSingleton--s_speechSettingsSing.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::Speech::CSpeechSettingsSingleton::CSpeechSettingsSingleton(
        SystemSettings::Speech::CSpeechSettingsSingleton *this)
{
  __int64 *result; // rax

  dword_1803B9088 = 0;
  qword_1803B9090 = 0LL;
  word_1803B90A8 = 0;
  SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_1803B90AA = 0;
  InitializeCriticalSectionEx(&stru_1803B90B0, 0, 0);
  dword_1803B90D8 = 0;
  InitializeCriticalSectionEx(&stru_1803B90E0, 0, 0);
  qword_1803B9108 = 0LL;
  qword_1803B9118 = 0LL;
  qword_1803B90A0 = (__int64)&qword_1803B9098;
  qword_1803B9098 = (__int64)&qword_1803B9098;
  SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  result = &SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton;
  byte_1803B9110 = 0;
  dword_1803B9120 = -2147418113;
  return result;
}
