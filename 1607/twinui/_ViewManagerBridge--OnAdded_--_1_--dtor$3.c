/*
 * XREFs of _ViewManagerBridge::OnAdded_::_1_::dtor$3 @ 0x1801F972E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ViewManagerBridge::OnAdded_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a2 + 88));
}
