/*
 * XREFs of ??0CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAA@XZ @ 0x18000DA44
 * Callers:
 *     SystemSettings::SpeechPrivacy::_dynamic_initializer_for__g_SettingsManagerSingleton__ @ 0x180001AD0 (SystemSettings--SpeechPrivacy--_dynamic_initializer_for__g_SettingsManagerSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::CSpeechSettingsManagerSingleton(
        SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton *this)
{
  __int64 *result; // rax

  dword_18044E708 = 0;
  qword_18044E710 = 0LL;
  word_18044E728 = 0;
  SystemSettings::SpeechPrivacy::g_SettingsManagerSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<unsigned long>::`vftable';
  byte_18044E72A = 0;
  InitializeCriticalSectionEx(&stru_18044E730, 0, 0);
  dword_18044E758 = 0;
  InitializeCriticalSectionEx(&stru_18044E760, 0, 0);
  qword_18044E788 = 0LL;
  qword_18044E798 = 0LL;
  qword_18044E720 = (__int64)&qword_18044E718;
  qword_18044E718 = (__int64)&qword_18044E718;
  SystemSettings::SpeechPrivacy::g_SettingsManagerSingleton = (__int64)&SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::`vftable';
  result = &SystemSettings::SpeechPrivacy::g_SettingsManagerSingleton;
  byte_18044E790 = 0;
  dword_18044E7A0 = -2147418113;
  byte_18044E7A8 = 0;
  return result;
}
