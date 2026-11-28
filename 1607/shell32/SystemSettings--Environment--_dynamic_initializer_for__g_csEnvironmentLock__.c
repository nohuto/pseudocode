/*
 * XREFs of SystemSettings::Environment::_dynamic_initializer_for__g_csEnvironmentLock__ @ 0x180001560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::Environment::_dynamic_initializer_for__g_csEnvironmentLock__()
{
  InitializeCriticalSectionEx(&SystemSettings::Environment::g_csEnvironmentLock, 0, 0);
  return atexit((void (__cdecl *)())SystemSettings::Environment::_dynamic_atexit_destructor_for__g_csEnvironmentLock__);
}
