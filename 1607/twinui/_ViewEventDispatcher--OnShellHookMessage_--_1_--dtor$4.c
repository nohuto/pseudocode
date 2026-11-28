/*
 * XREFs of _ViewEventDispatcher::OnShellHookMessage_::_1_::dtor$4 @ 0x1801F904C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ViewEventDispatcher::OnShellHookMessage_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a2 + 200));
}
