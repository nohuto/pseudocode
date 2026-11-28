/*
 * XREFs of _dynamic_atexit_destructor_for__Microsoft::Diagnostics::CAsimovSyntheticEvent::m_timeMutex__ @ 0x180095630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__Microsoft::Diagnostics::CAsimovSyntheticEvent::m_timeMutex__()
{
  std::recursive_mutex::~recursive_mutex((_Mtx_t)&Microsoft::Diagnostics::CAsimovSyntheticEvent::m_timeMutex);
}
