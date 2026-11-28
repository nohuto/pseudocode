/*
 * XREFs of ??$_Uninitialized_move_al_unchecked1@PEAVCAsimovEventBuffer@Diagnostics@Microsoft@@PEAV123@V?$allocator@VCAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@YAPEAVCAsimovEventBuffer@Diagnostics@Microsoft@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@VCAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x180070B84
 * Callers:
 *     ??$emplace_back@AEAKAEAKAEAW4StorageBufferType@@@?$vector@VCAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VCAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEAK0AEAW4StorageBufferType@@@Z @ 0x180070A38 (--$emplace_back@AEAKAEAKAEAW4StorageBufferType@@@-$vector@VCAsimovEventBuffer@Diagnostics@Micros.c)
 * Callees:
 *     ??0CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18001ED78 (--0CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Uninitialized_move_al_unchecked1<Microsoft::Diagnostics::CAsimovEventBuffer *,Microsoft::Diagnostics::CAsimovEventBuffer *,std::allocator<Microsoft::Diagnostics::CAsimovEventBuffer>>(
        __int64 a1,
        __int64 a2,
        Microsoft::Diagnostics::CAsimovEventBuffer *a3)
{
  __int64 v3; // rbx

  v3 = (__int64)a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( v3 )
        Microsoft::Diagnostics::CAsimovEventBuffer::CAsimovEventBuffer(v3, a1);
      v3 += 200LL;
      a1 += 200LL;
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::CAsimovEventBuffer>,Microsoft::Diagnostics::CAsimovEventBuffer *>(a3);
    throw;
  }
  return v3;
}
