/*
 * XREFs of _Microsoft::Diagnostics::CTriggerBuffer::GetNextTrigger_::_1_::dtor$2 @ 0x18009356B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CTriggerBuffer::GetNextTrigger_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  utl::shared_lock<utl::shared_mutex>::~shared_lock<utl::shared_mutex>(a2 + 64);
}
