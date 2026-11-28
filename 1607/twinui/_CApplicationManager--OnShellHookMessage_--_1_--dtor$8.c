/*
 * XREFs of _CApplicationManager::OnShellHookMessage_::_1_::dtor$8 @ 0x1801EF8E4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CApplicationManager::OnShellHookMessage_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 64));
}
