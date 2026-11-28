/*
 * XREFs of _SystemSettings::Start::StartShowSuggestedAppsGroup::DoGenericAsyncWork_::_1_::dtor$5 @ 0x180237415
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Start::StartShowSuggestedAppsGroup::DoGenericAsyncWork_::_1_::dtor_5(
        __int64 a1,
        __int64 a2)
{
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a2 + 120));
}
