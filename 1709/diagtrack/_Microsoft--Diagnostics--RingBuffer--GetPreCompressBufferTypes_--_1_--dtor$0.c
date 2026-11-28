/*
 * XREFs of _Microsoft::Diagnostics::RingBuffer::GetPreCompressBufferTypes_::_1_::dtor$0 @ 0x180039776
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@std@@QEAA@XZ @ 0x18003820C (--1-$vector@W4StorageBufferType@@V-$allocator@W4StorageBufferType@@@std@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::RingBuffer::GetPreCompressBufferTypes_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::vector<enum StorageBufferType>::~vector<enum StorageBufferType>(*(_QWORD *)(a2 + 72));
  }
  return result;
}
