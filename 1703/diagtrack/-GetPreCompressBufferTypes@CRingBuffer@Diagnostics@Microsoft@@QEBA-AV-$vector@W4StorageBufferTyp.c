/*
 * XREFs of ?GetPreCompressBufferTypes@CRingBuffer@Diagnostics@Microsoft@@QEBA?AV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@std@@XZ @ 0x1800218F0
 * Callers:
 *     ?FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z @ 0x18002017C (-FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@.c)
 * Callees:
 *     ??$emplace_back@W4StorageBufferType@@@?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@std@@QEAAX$$QEAW4StorageBufferType@@@Z @ 0x18001EFC0 (--$emplace_back@W4StorageBufferType@@@-$vector@W4StorageBufferType@@V-$allocator@W4StorageBuffer.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::CRingBuffer::GetPreCompressBufferTypes(__int64 a1, _QWORD *a2, bool a3)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  char v7; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v8; // [rsp+48h] [rbp+10h]

  v8 = a2;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v4 = *(_QWORD *)(a1 + 80);
  v5 = *(_QWORD *)(a1 + 88);
  while ( v4 != v5 )
  {
    v7 = *(_BYTE *)(v4 + 160);
    std::vector<enum StorageBufferType>::emplace_back<enum StorageBufferType>((__int64)a2, &v7, a3);
    v4 += 200LL;
  }
  return a2;
}
