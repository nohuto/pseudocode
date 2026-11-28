/*
 * XREFs of _CApplicationManager::GetApplicationByWindowInternal_::_1_::dtor$1 @ 0x1801EF6EC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CApplicationManager::GetApplicationByWindowInternal_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 40));
}
