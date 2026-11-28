/*
 * XREFs of _SystemSettings::Environment::GetSettingsEnvironment_::_1_::dtor$2 @ 0x1801C368E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall SystemSettings::Environment::GetSettingsEnvironment_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<ITipAutoCompleteClient>::Release((_QWORD *)(a2 + 96));
}
