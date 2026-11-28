/*
 * XREFs of _CImmersiveApp::GetWindowAndPrepareForActivation_::_1_::dtor$2 @ 0x1801F1518
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveApp::GetWindowAndPrepareForActivation_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a2 + 56));
}
