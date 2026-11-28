/*
 * XREFs of _Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers_::_1_::dtor$1 @ 0x18008C77B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  std::vector<enum StorageBufferType>::_Tidy(a2 + 56);
}
