/*
 * XREFs of _CDisplayDataSingleton::ApplySettings_::_1_::dtor$1 @ 0x1800BBD2C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDisplayDataSingleton::ApplySettings_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a2 + 88));
}
