/*
 * XREFs of sub_180187D10 @ 0x180187D10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void sub_180187D10()
{
  DeleteCriticalSection(&SystemSettings::Environment::NetworkAdapterObserver::_csLock);
}
