/*
 * XREFs of _Microsoft::Diagnostics::CTraceManager::CreateTracers_::_1_::dtor$3 @ 0x18008DBE8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CTraceManager::CreateTracers_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return std::unique_ptr<Microsoft::Diagnostics::CTracer>::~unique_ptr<Microsoft::Diagnostics::CTracer>(a2 + 32);
}
