/*
 * XREFs of _CApplicationManager::HandleNewApplicationProcess_::_1_::dtor$1 @ 0x18028F69B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CApplicationManager::HandleNewApplicationProcess_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 48));
}
