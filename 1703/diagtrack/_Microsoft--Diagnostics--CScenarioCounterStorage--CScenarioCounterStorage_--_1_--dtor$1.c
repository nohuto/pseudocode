/*
 * XREFs of _Microsoft::Diagnostics::CScenarioCounterStorage::CScenarioCounterStorage_::_1_::dtor$1 @ 0x180094D44
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CScenarioCounterStorage::CScenarioCounterStorage_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  std::recursive_mutex::~recursive_mutex((_Mtx_t)(*(_QWORD *)(a2 + 80) + 8LL));
}
