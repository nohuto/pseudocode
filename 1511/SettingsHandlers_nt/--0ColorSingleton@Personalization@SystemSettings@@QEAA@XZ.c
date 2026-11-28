/*
 * XREFs of ??0ColorSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x1800093D0
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_ColorSingleton__ @ 0x180001CE0 (SystemSettings--Personalization--_dynamic_initializer_for__g_ColorSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::Personalization::ColorSingleton::ColorSingleton(
        SystemSettings::Personalization::ColorSingleton *this)
{
  __int64 *result; // rax

  SystemSettings::Personalization::g_ColorSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::`vftable';
  dword_1803A3BD8 = 0;
  qword_1803A3BE0 = 0LL;
  word_1803A3BF8 = 0;
  byte_1803A3BFA = 0;
  InitializeCriticalSectionEx(&stru_1803A3C00, 0, 0);
  dword_1803A3C28 = 0;
  InitializeCriticalSectionEx(&stru_1803A3C30, 0, 0);
  qword_1803A3C58 = 0LL;
  qword_1803A3BF0 = (__int64)&qword_1803A3BE8;
  qword_1803A3BE8 = (__int64)&qword_1803A3BE8;
  SystemSettings::Personalization::g_ColorSingleton = (__int64)&SystemSettings::Personalization::ColorSingleton::`vftable';
  result = &SystemSettings::Personalization::g_ColorSingleton;
  byte_1803A3C60 = 0;
  qword_1803A3C68 = 0LL;
  dword_1803A3C70 = -2147418113;
  qword_1803A3C78 = 0LL;
  return result;
}
