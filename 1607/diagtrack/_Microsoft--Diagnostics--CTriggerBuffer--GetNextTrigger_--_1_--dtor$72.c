/*
 * XREFs of _Microsoft::Diagnostics::CTriggerBuffer::GetNextTrigger_::_1_::dtor$72 @ 0x1800573F5
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CTriggerBuffer::GetNextTrigger_::_1_::dtor_72(__int64 a1, __int64 a2)
{
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>(a2 + 48);
}
