/*
 * XREFs of _Microsoft::Diagnostics::RingBufferEventStore::FlushPreCompressBuffers_::_1_::dtor$0_0 @ 0x1800391E7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::RingBufferEventStore::FlushPreCompressBuffers_::_1_::dtor_0_0(
        __int64 a1,
        __int64 a2)
{
  std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>((_Mtx_t *)(a2 + 56));
}
