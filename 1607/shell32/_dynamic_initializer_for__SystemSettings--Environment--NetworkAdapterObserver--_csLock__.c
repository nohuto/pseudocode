/*
 * XREFs of _dynamic_initializer_for__SystemSettings::Environment::NetworkAdapterObserver::_csLock__ @ 0x1800015D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__SystemSettings::Environment::NetworkAdapterObserver::_csLock__()
{
  InitializeCriticalSectionEx(&SystemSettings::Environment::NetworkAdapterObserver::_csLock, 0, 0);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::Environment::NetworkAdapterObserver::_csLock__);
}
