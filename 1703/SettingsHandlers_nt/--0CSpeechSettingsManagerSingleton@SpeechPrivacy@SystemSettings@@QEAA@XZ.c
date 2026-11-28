/*
 * XREFs of ??0CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAA@XZ @ 0x180012640
 * Callers:
 *     SystemSettings::SpeechPrivacy::_dynamic_initializer_for__g_SettingsManagerSingleton__ @ 0x180001DA0 (SystemSettings--SpeechPrivacy--_dynamic_initializer_for__g_SettingsManagerSingleton__.c)
 * Callees:
 *     ??0?$CSingletonHelper@K@DataModel@SystemSettings@@QEAA@XZ @ 0x180012FD0 (--0-$CSingletonHelper@K@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::CSpeechSettingsManagerSingleton(
        SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton *this)
{
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::CSingletonHelper<unsigned long>(&SystemSettings::SpeechPrivacy::g_SettingsManagerSingleton);
  byte_180405A38 = 0;
  SystemSettings::SpeechPrivacy::g_SettingsManagerSingleton = (__int64)&SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::`vftable';
  return &SystemSettings::SpeechPrivacy::g_SettingsManagerSingleton;
}
