/*
 * XREFs of _SystemSettings::Environment::NetworkAdapterObserver::Setup_::_1_::dtor$1 @ 0x1801C39DE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall SystemSettings::Environment::NetworkAdapterObserver::Setup_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<ITipAutoCompleteClient>::Release((_QWORD *)(a2 + 80));
}
