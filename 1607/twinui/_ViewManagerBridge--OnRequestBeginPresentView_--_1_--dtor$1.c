/*
 * XREFs of _ViewManagerBridge::OnRequestBeginPresentView_::_1_::dtor$1 @ 0x1801F9695
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ViewManagerBridge::OnRequestBeginPresentView_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a2 + 88));
}
