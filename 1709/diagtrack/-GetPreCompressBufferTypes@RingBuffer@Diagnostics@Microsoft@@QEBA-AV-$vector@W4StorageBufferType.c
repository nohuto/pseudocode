/*
 * XREFs of ?GetPreCompressBufferTypes@RingBuffer@Diagnostics@Microsoft@@QEBA?AV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@std@@XZ @ 0x180039700
 * Callers:
 *     ?FlushPreCompressBuffers@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z @ 0x180038EB8 (-FlushPreCompressBuffers@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z.c)
 * Callees:
 *     ??$emplace_back@W4StorageBufferType@@@?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@std@@QEAAX$$QEAW4StorageBufferType@@@Z @ 0x180037B84 (--$emplace_back@W4StorageBufferType@@@-$vector@W4StorageBufferType@@V-$allocator@W4StorageBuffer.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::RingBuffer::GetPreCompressBufferTypes(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rsi
  char v6; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v7; // [rsp+48h] [rbp+10h]

  v7 = a2;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v3 = *(_QWORD *)(a1 + 80);
  v4 = *(_QWORD *)(a1 + 88);
  while ( v3 != v4 )
  {
    v6 = *(_BYTE *)(v3 + 112);
    std::vector<enum StorageBufferType>::emplace_back<enum StorageBufferType>((__int64)a2, &v6);
    v3 += 152LL;
  }
  return a2;
}
