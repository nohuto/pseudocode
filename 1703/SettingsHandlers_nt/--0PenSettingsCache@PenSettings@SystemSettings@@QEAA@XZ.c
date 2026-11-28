/*
 * XREFs of ??0PenSettingsCache@PenSettings@SystemSettings@@QEAA@XZ @ 0x1800178B8
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCache__ @ 0x180002390 (_dynamic_initializer_for__SystemSettings--PenSettings--PenSettingsCacheSingleton--m_penSettingsC.c)
 * Callees:
 *     <none>
 */

int *__fastcall SystemSettings::PenSettings::PenSettingsCache::PenSettingsCache(
        SystemSettings::PenSettings::PenSettingsCache *this)
{
  int *result; // rax

  dword_1804087C0 = 2;
  qword_1804087A8 = 0LL;
  SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCache = -1;
  dword_1804087C4 = -1;
  dword_1804087E0 = -1;
  result = &SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCache;
  qword_1804087B0 = 0LL;
  qword_1804087B8 = 0LL;
  qword_1804087C8 = 0LL;
  qword_1804087D0 = 0LL;
  qword_1804087D8 = 0LL;
  qword_1804087E8 = 0LL;
  qword_1804087F0 = 0LL;
  qword_1804087F8 = 0LL;
  return result;
}
