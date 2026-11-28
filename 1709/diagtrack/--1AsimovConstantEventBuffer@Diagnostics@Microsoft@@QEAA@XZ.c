/*
 * XREFs of ??1AsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180038214
 * Callers:
 *     ??1?$unique_ptr@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800381AC (--1-$unique_ptr@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@U-$default_delete@VAsimovConst.c)
 *     ?AddData@RingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z @ 0x180038444 (-AddData@RingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z.c)
 *     ?FlushPreCompressBuffers@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z @ 0x180038EB8 (-FlushPreCompressBuffers@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z.c)
 *     ?Write@RingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@PEBW4StorageBufferType@@AEAV?$unique_ptr@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800421C0 (-Write@RingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@PEBW4StorageBufferType@@AEAV-$un.c)
 *     _Microsoft::Diagnostics::RingBuffer::Write_::_1_::dtor$1 @ 0x180042641 (_Microsoft--Diagnostics--RingBuffer--Write_--_1_--dtor$1.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Tidy@?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@std@@AEAAXXZ @ 0x180039E64 (-_Tidy@-$vector@W4StorageBufferType@@V-$allocator@W4StorageBufferType@@@std@@@std@@AEAAXXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@std@@@2@0@Z @ 0x180039F0C (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@KU-.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovConstantEventBuffer::~AsimovConstantEventBuffer(
        Microsoft::Diagnostics::AsimovConstantEventBuffer *this)
{
  char **v1; // rbx
  char v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = (char **)((char *)this + 80);
  std::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>::erase(
    (char *)this + 80,
    &v3,
    **((_QWORD **)this + 10),
    *((_QWORD *)this + 10));
  std::_Deallocate(*v1, 1uLL, 0x48uLL);
  std::vector<enum StorageBufferType>::_Tidy((char *)this + 40);
  std::string::_Tidy_deallocate((__int64)this + 8);
}
