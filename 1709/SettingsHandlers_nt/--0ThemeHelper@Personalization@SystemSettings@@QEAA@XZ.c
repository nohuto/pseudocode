/*
 * XREFs of ??0ThemeHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x18000B734
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_themeHelperSingleton__ @ 0x180002600 (SystemSettings--Personalization--_dynamic_initializer_for__g_themeHelperSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::Personalization::ThemeHelper::ThemeHelper(
        SystemSettings::Personalization::ThemeHelper *this)
{
  void *result; // rax

  SystemSettings::Personalization::g_themeHelperSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  dword_1803BAB28 = 0;
  qword_1803BAB30 = 0LL;
  word_1803BAB48 = 0;
  byte_1803BAB4A = 0;
  InitializeCriticalSectionEx(&stru_1803BAB50, 0, 0);
  dword_1803BAB78 = 0;
  InitializeCriticalSectionEx(&stru_1803BAB80, 0, 0);
  qword_1803BABA8 = 0LL;
  qword_1803BAB40 = (__int64)&qword_1803BAB38;
  qword_1803BAB38 = (__int64)&qword_1803BAB38;
  byte_1803BABB0 = 0;
  SystemSettings::Personalization::g_themeHelperSingleton = &SystemSettings::Personalization::ThemeHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>'};
  qword_1803BABC8 = (__int64)&SystemSettings::Personalization::ThemeHelper::`vftable'{for `IThemeExtensionCallback'};
  qword_1803BABB8 = 0LL;
  dword_1803BABC0 = -2147418113;
  xmmword_1803BABD0 = 0LL;
  InitializeSRWLock(&stru_1803BABE0);
  qword_1803BABE8 = 0LL;
  qword_1803BAE48 = 0LL;
  qword_1803BAE50 = 0LL;
  result = &SystemSettings::Personalization::g_themeHelperSingleton;
  qword_1803BADF8 = 0LL;
  qword_1803BAE04 = 0LL;
  byte_1803BAE0C = 0;
  xmmword_1803BAE10 = 0LL;
  qword_1803BAE20 = 0LL;
  dword_1803BAE28 = 0;
  word_1803BAE2C = 0;
  xmmword_1803BAE30 = 0LL;
  qword_1803BAE40 = 0LL;
  dword_1803BAE58 = 0;
  xmmword_1803BAE60 = 0LL;
  byte_1803BAE70 = 0;
  return result;
}
