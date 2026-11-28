/*
 * XREFs of _ExperienceManagerUtils::RaiseReactivatedEvent_::_1_::dtor$10 @ 0x1801F9BA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ExperienceManagerUtils::RaiseReactivatedEvent_::_1_::dtor_10(__int64 a1, __int64 a2)
{
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(*(_QWORD *)(a2 + 112) + 8LL));
}
