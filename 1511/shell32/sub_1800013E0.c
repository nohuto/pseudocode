/*
 * XREFs of sub_1800013E0 @ 0x1800013E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int sub_1800013E0()
{
  InitializeCriticalSectionEx(&SystemSettings::Environment::NetworkAdapterObserver::_csLock, 0, 0);
  return atexit((void (__cdecl *)())sub_180187D10);
}
