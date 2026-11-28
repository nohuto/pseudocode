/*
 * XREFs of _Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers_::_1_::dtor$0 @ 0x1800900E4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return utl::lock_guard<utl::recursive_mutex>::~lock_guard<utl::recursive_mutex>(a2 + 64);
}
