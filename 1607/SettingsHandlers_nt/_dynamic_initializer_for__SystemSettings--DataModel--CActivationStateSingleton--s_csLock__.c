/*
 * XREFs of _dynamic_initializer_for__SystemSettings::DataModel::CActivationStateSingleton::s_csLock__ @ 0x1800015C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__SystemSettings::DataModel::CActivationStateSingleton::s_csLock__()
{
  InitializeCriticalSectionEx(&SystemSettings::DataModel::CActivationStateSingleton::s_csLock, 0, 0);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::DataModel::CActivationStateSingleton::s_csLock__);
}
