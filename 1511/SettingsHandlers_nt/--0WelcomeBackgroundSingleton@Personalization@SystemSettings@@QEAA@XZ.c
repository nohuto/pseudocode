/*
 * XREFs of ??0WelcomeBackgroundSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x180002ED0
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_welcomeBackgroundSingleton__ @ 0x180001D60 (SystemSettings--Personalization--_dynamic_initializer_for__g_welcomeBackgroundSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::Personalization::WelcomeBackgroundSingleton::WelcomeBackgroundSingleton(
        SystemSettings::Personalization::WelcomeBackgroundSingleton *this)
{
  __int64 *result; // rax

  SystemSettings::Personalization::g_welcomeBackgroundSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_1803A4258 = 0;
  qword_1803A4260 = 0LL;
  word_1803A4278 = 0;
  byte_1803A427A = 0;
  InitializeCriticalSectionEx(&stru_1803A4280, 0, 0);
  dword_1803A42A8 = 0;
  InitializeCriticalSectionEx(&stru_1803A42B0, 0, 0);
  qword_1803A42D8 = 0LL;
  qword_1803A4270 = (__int64)&qword_1803A4268;
  qword_1803A4268 = (__int64)&qword_1803A4268;
  SystemSettings::Personalization::g_welcomeBackgroundSingleton = (__int64)&SystemSettings::Personalization::WelcomeBackgroundSingleton::`vftable';
  result = &SystemSettings::Personalization::g_welcomeBackgroundSingleton;
  byte_1803A42E0 = 0;
  qword_1803A42E8 = 0LL;
  dword_1803A42F0 = -2147418113;
  return result;
}
