/*
 * XREFs of SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_welcomeBackgroundSingleton__ @ 0x180018820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_welcomeBackgroundSingleton__()
{
  SystemSettings::Personalization::g_welcomeBackgroundSingleton = (__int64)&SystemSettings::Personalization::WelcomeBackgroundSingleton::`vftable';
  return SystemSettings::DataModel::CSingletonHelper<unsigned long>::~CSingletonHelper<unsigned long>((__int64)&SystemSettings::Personalization::g_welcomeBackgroundSingleton);
}
