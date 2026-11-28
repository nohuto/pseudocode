/*
 * XREFs of _CApplicationViewManager::RaiseApplicationViewChanged_::_1_::dtor$20 @ 0x1801F04B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CApplicationViewManager::RaiseApplicationViewChanged_::_1_::dtor_20(__int64 a1, __int64 a2)
{
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(*(_QWORD *)(a2 + 560) + 8LL));
}
