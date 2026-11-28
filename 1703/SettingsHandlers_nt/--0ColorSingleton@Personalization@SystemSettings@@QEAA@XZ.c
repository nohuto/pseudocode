/*
 * XREFs of ??0ColorSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x180017508
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_ColorSingleton__ @ 0x180002130 (SystemSettings--Personalization--_dynamic_initializer_for__g_ColorSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::Personalization::ColorSingleton::ColorSingleton(
        SystemSettings::Personalization::ColorSingleton *this)
{
  __int64 *result; // rax

  dword_180406E58 = 0;
  qword_180406E60 = 0LL;
  word_180406E78 = 0;
  SystemSettings::Personalization::g_ColorSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::`vftable';
  byte_180406E7A = 0;
  InitializeCriticalSectionEx(&stru_180406E80, 0, 0);
  dword_180406EA8 = 0;
  InitializeCriticalSectionEx(&stru_180406EB0, 0, 0);
  qword_180406ED8 = 0LL;
  qword_180406EE8 = 0LL;
  qword_180406EF8 = 0LL;
  qword_180406E70 = (__int64)&qword_180406E68;
  qword_180406E68 = (__int64)&qword_180406E68;
  SystemSettings::Personalization::g_ColorSingleton = (__int64)&SystemSettings::Personalization::ColorSingleton::`vftable';
  result = &SystemSettings::Personalization::g_ColorSingleton;
  byte_180406EE0 = 0;
  dword_180406EF0 = -2147418113;
  return result;
}
