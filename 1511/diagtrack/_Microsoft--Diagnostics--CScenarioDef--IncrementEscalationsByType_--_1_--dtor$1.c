/*
 * XREFs of _Microsoft::Diagnostics::CScenarioDef::IncrementEscalationsByType_::_1_::dtor$1 @ 0x1800CAECB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CScenarioDef::IncrementEscalationsByType_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(a2 + 40);
}
