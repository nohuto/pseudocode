/*
 * XREFs of ??0PenSettingsCache@PenSettings@SystemSettings@@QEAA@XZ @ 0x18000C1BC
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCache__ @ 0x1800027F0 (_dynamic_initializer_for__SystemSettings--PenSettings--PenSettingsCacheSingleton--m_penSettingsC.c)
 * Callees:
 *     <none>
 */

int *__fastcall SystemSettings::PenSettings::PenSettingsCache::PenSettingsCache(
        SystemSettings::PenSettings::PenSettingsCache *this)
{
  int *result; // rax

  dword_1803BBE30 = 2;
  qword_1803BBE18 = 0LL;
  qword_1803BBE38 = 0LL;
  qword_1803BBE58 = 0LL;
  result = &SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCache;
  SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCache = -1;
  xmmword_1803BBE20 = 0LL;
  dword_1803BBE34 = -1;
  xmmword_1803BBE40 = 0LL;
  dword_1803BBE50 = -1;
  xmmword_1803BBE60 = 0LL;
  return result;
}
