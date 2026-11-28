/*
 * XREFs of _CApplicationManager::_RemoveWindowFromGlom_::_1_::dtor$1 @ 0x1801EEFDC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CApplicationManager::_RemoveWindowFromGlom_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 56));
}
