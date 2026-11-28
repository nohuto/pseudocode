/*
 * XREFs of _dynamic_initializer_for__Microsoft::Diagnostics::CGetFileAction::m_allowedListMutex__ @ 0x180001110
 * Callers:
 *     <none>
 * Callees:
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x18003F5C4 (--0recursive_mutex@std@@QEAA@XZ.c)
 */

int dynamic_initializer_for__Microsoft::Diagnostics::CGetFileAction::m_allowedListMutex__()
{
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)&Microsoft::Diagnostics::CGetFileAction::m_allowedListMutex);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__Microsoft::Diagnostics::CGetFileAction::m_allowedListMutex__);
}
