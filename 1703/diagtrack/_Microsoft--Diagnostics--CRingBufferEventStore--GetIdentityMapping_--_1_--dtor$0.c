/*
 * XREFs of _Microsoft::Diagnostics::CRingBufferEventStore::GetIdentityMapping_::_1_::dtor$0 @ 0x1800C9F0B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CRingBufferEventStore::GetIdentityMapping_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>(a2 + 80);
}
