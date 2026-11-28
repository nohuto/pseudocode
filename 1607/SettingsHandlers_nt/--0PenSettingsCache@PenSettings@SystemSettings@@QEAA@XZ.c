/*
 * XREFs of ??0PenSettingsCache@PenSettings@SystemSettings@@QEAA@XZ @ 0x180015180
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCache__ @ 0x180001F80 (_dynamic_initializer_for__SystemSettings--PenSettings--PenSettingsCacheSingleton--m_penSettingsC.c)
 * Callees:
 *     <none>
 */

int *__fastcall SystemSettings::PenSettings::PenSettingsCache::PenSettingsCache(
        SystemSettings::PenSettings::PenSettingsCache *this)
{
  int *result; // rax

  dword_180450650 = 2;
  qword_180450638 = 0LL;
  SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCache = -1;
  dword_180450654 = -1;
  dword_180450670 = -1;
  result = &SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCache;
  qword_180450640 = 0LL;
  qword_180450648 = 0LL;
  qword_180450658 = 0LL;
  qword_180450660 = 0LL;
  qword_180450668 = 0LL;
  qword_180450678 = 0LL;
  qword_180450680 = 0LL;
  qword_180450688 = 0LL;
  return result;
}
