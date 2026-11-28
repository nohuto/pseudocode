/*
 * XREFs of ??0ColorSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x1800117D4
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_ColorSingleton__ @ 0x180002580 (SystemSettings--Personalization--_dynamic_initializer_for__g_ColorSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::Personalization::ColorSingleton::ColorSingleton(
        SystemSettings::Personalization::ColorSingleton *this)
{
  __int64 *result; // rax

  dword_1803BA498 = 0;
  qword_1803BA4A0 = 0LL;
  word_1803BA4B8 = 0;
  SystemSettings::Personalization::g_ColorSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::`vftable';
  byte_1803BA4BA = 0;
  InitializeCriticalSectionEx(&stru_1803BA4C0, 0, 0);
  dword_1803BA4E8 = 0;
  InitializeCriticalSectionEx(&stru_1803BA4F0, 0, 0);
  qword_1803BA518 = 0LL;
  qword_1803BA528 = 0LL;
  qword_1803BA538 = 0LL;
  qword_1803BA4B0 = (__int64)&qword_1803BA4A8;
  qword_1803BA4A8 = (__int64)&qword_1803BA4A8;
  SystemSettings::Personalization::g_ColorSingleton = (__int64)&SystemSettings::Personalization::ColorSingleton::`vftable';
  result = &SystemSettings::Personalization::g_ColorSingleton;
  byte_1803BA520 = 0;
  dword_1803BA530 = -2147418113;
  return result;
}
