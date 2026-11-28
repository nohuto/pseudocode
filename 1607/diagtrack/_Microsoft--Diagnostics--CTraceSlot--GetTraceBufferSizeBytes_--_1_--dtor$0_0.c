/*
 * XREFs of _Microsoft::Diagnostics::CTraceSlot::GetTraceBufferSizeBytes_::_1_::dtor$0_0 @ 0x1800F2335
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CTraceSlot::GetTraceBufferSizeBytes_::_1_::dtor_0_0(__int64 a1, __int64 a2)
{
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>(a2 + 40);
}
