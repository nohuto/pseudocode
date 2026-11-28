/*
 * XREFs of ??0ThemeHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x180016948
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_themeHelperSingleton__ @ 0x1800021B0 (SystemSettings--Personalization--_dynamic_initializer_for__g_themeHelperSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::Personalization::ThemeHelper::ThemeHelper(
        SystemSettings::Personalization::ThemeHelper *this)
{
  void *result; // rax

  SystemSettings::Personalization::g_themeHelperSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  dword_1804074E8 = 0;
  qword_1804074F0 = 0LL;
  word_180407508 = 0;
  byte_18040750A = 0;
  InitializeCriticalSectionEx(&stru_180407510, 0, 0);
  dword_180407538 = 0;
  InitializeCriticalSectionEx(&stru_180407540, 0, 0);
  qword_180407568 = 0LL;
  qword_180407500 = (__int64)&qword_1804074F8;
  qword_1804074F8 = (__int64)&qword_1804074F8;
  byte_180407570 = 0;
  SystemSettings::Personalization::g_themeHelperSingleton = &SystemSettings::Personalization::ThemeHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>'};
  qword_180407588 = (__int64)&SystemSettings::Personalization::ThemeHelper::`vftable'{for `IThemeExtensionCallback'};
  qword_180407578 = 0LL;
  dword_180407580 = -2147418113;
  xmmword_180407590 = 0LL;
  InitializeSRWLock(&stru_1804075A0);
  qword_1804075A8 = 0LL;
  qword_180407808 = 0LL;
  qword_180407810 = 0LL;
  result = &SystemSettings::Personalization::g_themeHelperSingleton;
  qword_1804077B8 = 0LL;
  qword_1804077C4 = 0LL;
  byte_1804077CC = 0;
  xmmword_1804077D0 = 0LL;
  qword_1804077E0 = 0LL;
  dword_1804077E8 = 0;
  word_1804077EC = 0;
  xmmword_1804077F0 = 0LL;
  qword_180407800 = 0LL;
  dword_180407818 = 0;
  xmmword_180407820 = 0LL;
  byte_180407830 = 0;
  return result;
}
