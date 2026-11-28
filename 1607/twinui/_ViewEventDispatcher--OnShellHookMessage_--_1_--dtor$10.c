/*
 * XREFs of _ViewEventDispatcher::OnShellHookMessage_::_1_::dtor$10 @ 0x1801F90AB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ViewEventDispatcher::OnShellHookMessage_::_1_::dtor_10(__int64 a1, __int64 a2)
{
  wil::StoredFailureInfo::~StoredFailureInfo((wil::StoredFailureInfo *)(*(_QWORD *)(a2 + 136) + 80LL));
}
