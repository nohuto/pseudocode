/*
 * XREFs of _dynamic_atexit_destructor_for__SystemSettings::Environment::NetworkAdapterObserver::_csLock__ @ 0x1801C4540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__SystemSettings::Environment::NetworkAdapterObserver::_csLock__()
{
  DeleteCriticalSection(&SystemSettings::Environment::NetworkAdapterObserver::_csLock);
}
