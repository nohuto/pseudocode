/*
 * XREFs of _SystemSettings::Environment::ShouldShowContinuumPage_::_1_::dtor$0 @ 0x1801C3DE1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall SystemSettings::Environment::ShouldShowContinuumPage_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<ITipAutoCompleteClient>::Release((_QWORD *)(a2 + 88));
}
