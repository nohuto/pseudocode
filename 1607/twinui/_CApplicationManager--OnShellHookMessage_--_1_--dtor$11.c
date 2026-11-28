/*
 * XREFs of _CApplicationManager::OnShellHookMessage_::_1_::dtor$11 @ 0x1801EF914
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CApplicationManager::OnShellHookMessage_::_1_::dtor_11(__int64 a1, __int64 a2)
{
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a2 + 328));
}
