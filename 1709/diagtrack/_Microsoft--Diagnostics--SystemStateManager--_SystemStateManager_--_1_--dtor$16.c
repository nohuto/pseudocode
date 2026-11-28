/*
 * XREFs of _Microsoft::Diagnostics::SystemStateManager::_SystemStateManager_::_1_::dtor$16 @ 0x180075287
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::SystemStateManager::_SystemStateManager_::_1_::dtor_16(__int64 a1, __int64 a2)
{
  std::recursive_mutex::~recursive_mutex(*(_Mtx_t *)(a2 + 72));
}
