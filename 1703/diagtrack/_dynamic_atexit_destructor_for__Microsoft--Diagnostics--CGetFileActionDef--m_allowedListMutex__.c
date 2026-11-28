/*
 * XREFs of _dynamic_atexit_destructor_for__Microsoft::Diagnostics::CGetFileActionDef::m_allowedListMutex__ @ 0x180095520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__Microsoft::Diagnostics::CGetFileActionDef::m_allowedListMutex__()
{
  std::recursive_mutex::~recursive_mutex((_Mtx_t)&Microsoft::Diagnostics::CGetFileActionDef::m_allowedListMutex);
}
