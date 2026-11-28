/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_welcomeBackgroundSingleton__ @ 0x180001D60
 * Callers:
 *     <none>
 * Callees:
 *     ??0WelcomeBackgroundSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x180002ED0 (--0WelcomeBackgroundSingleton@Personalization@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall SystemSettings::Personalization::_dynamic_initializer_for__g_welcomeBackgroundSingleton__(
        SystemSettings::Personalization::WelcomeBackgroundSingleton *a1)
{
  SystemSettings::Personalization::WelcomeBackgroundSingleton::WelcomeBackgroundSingleton(a1);
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_welcomeBackgroundSingleton__);
}
