/*
 * XREFs of _CApplicationManager::_ForgetApplicationNoLock_::_1_::dtor$0 @ 0x1801EEE8C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CApplicationManager::_ForgetApplicationNoLock_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 128));
}
