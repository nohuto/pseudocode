/*
 * XREFs of _Microsoft::Diagnostics::CScenarioCacheLRU::SetValidScenario_::_1_::dtor$0 @ 0x1800D11A4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CScenarioCacheLRU::SetValidScenario_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>(a2 + 40);
}
