/*
 * XREFs of _Microsoft::Diagnostics::CRingBuffer::GetPreCompressBufferTypes_::_1_::dtor$0 @ 0x18008CA30
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@std@@AEAAXXZ @ 0x18001EF88 (-_Tidy@-$vector@W4StorageBufferType@@V-$allocator@W4StorageBufferType@@@std@@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CRingBuffer::GetPreCompressBufferTypes_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::vector<enum StorageBufferType>::_Tidy(*(_QWORD *)(a2 + 72));
  }
}
