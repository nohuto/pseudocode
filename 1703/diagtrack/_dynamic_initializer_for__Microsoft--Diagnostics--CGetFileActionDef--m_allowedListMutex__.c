/*
 * XREFs of _dynamic_initializer_for__Microsoft::Diagnostics::CGetFileActionDef::m_allowedListMutex__ @ 0x1800010C0
 * Callers:
 *     <none>
 * Callees:
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x180076FD0 (--0recursive_mutex@std@@QEAA@XZ.c)
 */

int dynamic_initializer_for__Microsoft::Diagnostics::CGetFileActionDef::m_allowedListMutex__()
{
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)&Microsoft::Diagnostics::CGetFileActionDef::m_allowedListMutex);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__Microsoft::Diagnostics::CGetFileActionDef::m_allowedListMutex__);
}
