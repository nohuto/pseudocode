/*
 * XREFs of _CApplicationManager::_ForgetApplicationNoLock_::_1_::dtor$1 @ 0x1801EEE98
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CApplicationManager::_ForgetApplicationNoLock_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IObjectCollection>::~ComPtr<IObjectCollection>(a2 + 136);
}
