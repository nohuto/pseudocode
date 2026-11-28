/*
 * XREFs of ??0CSpeechSettingsSingleton@Speech@SystemSettings@@QEAA@XZ @ 0x180012674
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton__ @ 0x180001DC0 (_dynamic_initializer_for__SystemSettings--Speech--CSpeechSettingsSingleton--s_speechSettingsSing.c)
 * Callees:
 *     ??0?$CSingletonHelper@K@DataModel@SystemSettings@@QEAA@XZ @ 0x180012FD0 (--0-$CSingletonHelper@K@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall SystemSettings::Speech::CSpeechSettingsSingleton::CSpeechSettingsSingleton(
        SystemSettings::Speech::CSpeechSettingsSingleton *this)
{
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::CSingletonHelper<unsigned long>(&SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton);
  SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  return &SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton;
}
