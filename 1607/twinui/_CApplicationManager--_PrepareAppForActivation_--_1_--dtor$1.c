/*
 * XREFs of _CApplicationManager::_PrepareAppForActivation_::_1_::dtor$1 @ 0x1801EEEC2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CApplicationManager::_PrepareAppForActivation_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 104));
}
