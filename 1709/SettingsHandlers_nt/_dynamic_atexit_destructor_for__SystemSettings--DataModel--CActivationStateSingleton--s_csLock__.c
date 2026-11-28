/*
 * XREFs of _dynamic_atexit_destructor_for__SystemSettings::DataModel::CActivationStateSingleton::s_csLock__ @ 0x180045A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__SystemSettings::DataModel::CActivationStateSingleton::s_csLock__()
{
  DeleteCriticalSection(&SystemSettings::DataModel::CActivationStateSingleton::s_csLock);
}
