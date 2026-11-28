/*
 * XREFs of ??0recursive_mutex@std@@QEAA@XZ @ 0x180076FD0
 * Callers:
 *     _dynamic_initializer_for__Microsoft::Diagnostics::CGetFileActionDef::m_allowedListMutex__ @ 0x1800010C0 (_dynamic_initializer_for__Microsoft--Diagnostics--CGetFileActionDef--m_allowedListMutex__.c)
 *     _dynamic_initializer_for__Microsoft::Diagnostics::CAsimovSyntheticEvent::m_timeMutex__ @ 0x180001400 (_dynamic_initializer_for__Microsoft--Diagnostics--CAsimovSyntheticEvent--m_timeMutex__.c)
 * Callees:
 *     <none>
 */

std::recursive_mutex *__fastcall std::recursive_mutex::recursive_mutex(std::recursive_mutex *this)
{
  _Mtx_init_in_situ(this, 258);
  return this;
}
