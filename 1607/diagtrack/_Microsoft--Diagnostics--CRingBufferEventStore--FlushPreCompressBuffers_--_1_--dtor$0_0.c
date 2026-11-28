/*
 * XREFs of _Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers_::_1_::dtor$0_0 @ 0x180055381
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers_::_1_::dtor_0_0(
        __int64 a1,
        __int64 a2)
{
  return std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>(a2 + 56);
}
