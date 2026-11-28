/*
 * XREFs of SystemSettings::Environment::_dynamic_atexit_destructor_for__g_csEnvironmentLock__ @ 0x1801C4520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void SystemSettings::Environment::_dynamic_atexit_destructor_for__g_csEnvironmentLock__()
{
  DeleteCriticalSection(&SystemSettings::Environment::g_csEnvironmentLock);
}
