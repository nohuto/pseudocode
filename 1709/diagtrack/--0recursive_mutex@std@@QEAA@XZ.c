/*
 * XREFs of ??0recursive_mutex@std@@QEAA@XZ @ 0x180004CC0
 * Callers:
 *     _dynamic_initializer_for__Microsoft::Diagnostics::GetFileActionDef::m_allowedListMutex__ @ 0x1800010E0 (_dynamic_initializer_for__Microsoft--Diagnostics--GetFileActionDef--m_allowedListMutex__.c)
 *     _dynamic_initializer_for__Microsoft::Diagnostics::AutoComCustomMarshalling::m_lock__ @ 0x180001100 (_dynamic_initializer_for__Microsoft--Diagnostics--AutoComCustomMarshalling--m_lock__.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006723C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

std::recursive_mutex *__fastcall std::recursive_mutex::recursive_mutex(std::recursive_mutex *this)
{
  _Mtx_init_in_situ(this, 258);
  return this;
}
