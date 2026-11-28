/*
 * XREFs of _ViewEventDispatcher::ViewCreated_::_1_::dtor$12 @ 0x1801F936F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ViewEventDispatcher::ViewCreated_::_1_::dtor_12(__int64 a1, __int64 a2)
{
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a2 + 264));
}
