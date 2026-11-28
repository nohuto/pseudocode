/*
 * XREFs of _wil::ActivityThreadWatcher::_ActivityThreadWatcher_::_1_::dtor$1 @ 0x1801EFB5C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall wil::ActivityThreadWatcher::_ActivityThreadWatcher_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(*(_QWORD *)(a2 + 64) + 32LL));
}
