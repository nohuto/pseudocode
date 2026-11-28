/*
 * XREFs of _dynamic_initializer_for__Microsoft::Diagnostics::GetFileActionDef::m_allowedListMutex__ @ 0x1800010E0
 * Callers:
 *     <none>
 * Callees:
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x180004CC0 (--0recursive_mutex@std@@QEAA@XZ.c)
 */

int dynamic_initializer_for__Microsoft::Diagnostics::GetFileActionDef::m_allowedListMutex__()
{
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)&Microsoft::Diagnostics::GetFileActionDef::m_allowedListMutex);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__Microsoft::Diagnostics::GetFileActionDef::m_allowedListMutex__);
}
