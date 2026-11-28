/*
 * XREFs of _dynamic_initializer_for__Microsoft::Diagnostics::CAsimovSyntheticEvent::m_timeMutex__ @ 0x180001400
 * Callers:
 *     <none>
 * Callees:
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x180076FD0 (--0recursive_mutex@std@@QEAA@XZ.c)
 */

int dynamic_initializer_for__Microsoft::Diagnostics::CAsimovSyntheticEvent::m_timeMutex__()
{
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)&Microsoft::Diagnostics::CAsimovSyntheticEvent::m_timeMutex);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__Microsoft::Diagnostics::CAsimovSyntheticEvent::m_timeMutex__);
}
