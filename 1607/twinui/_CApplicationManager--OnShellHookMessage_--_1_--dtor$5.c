/*
 * XREFs of _CApplicationManager::OnShellHookMessage_::_1_::dtor$5 @ 0x1801EF8C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CApplicationManager::OnShellHookMessage_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 80));
}
