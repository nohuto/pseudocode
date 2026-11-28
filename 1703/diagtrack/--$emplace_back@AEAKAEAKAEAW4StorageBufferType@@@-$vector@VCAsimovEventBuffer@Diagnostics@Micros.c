/*
 * XREFs of ??$emplace_back@AEAKAEAKAEAW4StorageBufferType@@@?$vector@VCAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VCAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEAK0AEAW4StorageBufferType@@@Z @ 0x180070A38
 * Callers:
 *     ??0CRingBuffer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@W4RingBufferType@12@KKKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@6@@Z @ 0x18002196C (--0CRingBuffer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@W4RingBufferType@12@KKKAEBV-$basic_.c)
 * Callees:
 *     ??0CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA@_KKW4StorageBufferType@@@Z @ 0x18001EC64 (--0CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA@_KKW4StorageBufferType@@@Z.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Change_array@?$vector@VCAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VCAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAVCAsimovEventBuffer@Diagnostics@Microsoft@@_K1@Z @ 0x180070984 (-_Change_array@-$vector@VCAsimovEventBuffer@Diagnostics@Microsoft@@V-$allocator@VCAsimovEventBuf.c)
 *     ??$_Uninitialized_move_al_unchecked1@PEAVCAsimovEventBuffer@Diagnostics@Microsoft@@PEAV123@V?$allocator@VCAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@YAPEAVCAsimovEventBuffer@Diagnostics@Microsoft@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@VCAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x180070B84 (--$_Uninitialized_move_al_unchecked1@PEAVCAsimovEventBuffer@Diagnostics@Microsoft@@PEAV123@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
_UNKNOWN **__fastcall std::vector<Microsoft::Diagnostics::CAsimovEventBuffer>::emplace_back<unsigned long &,unsigned long &,enum StorageBufferType &>(
        _QWORD *a1,
        unsigned int *a2,
        int *a3,
        char *a4)
{
  _UNKNOWN **result; // rax
  __int64 v8; // r10
  __int64 v9; // rcx
  __int64 v10; // rsi
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rdi
  char *v14; // rax
  __int64 v15; // r14
  char *v16; // [rsp+30h] [rbp-58h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h] BYREF

  result = &retaddr;
  v8 = a1[2];
  v9 = a1[1];
  if ( v8 == v9 )
  {
    v10 = (v9 - *a1) / 200;
    if ( v10 == 0x147AE147AE147AELL )
      std::_Xlength_error("vector<T> too long");
    v11 = (v8 - *a1) / 200;
    v12 = v11 >> 1;
    if ( v11 > 0x147AE147AE147AELL - (v11 >> 1) )
    {
      v13 = v10 + 1;
    }
    else
    {
      v13 = v12 + v11;
      if ( v12 + v11 < v10 + 1 )
        v13 = v10 + 1;
    }
    v14 = (char *)std::_Allocate(v13, 0xC8uLL);
    v15 = (__int64)v14;
    v16 = v14;
    try
    {
      if ( &v14[200 * v10] )
        Microsoft::Diagnostics::CAsimovEventBuffer::CAsimovEventBuffer((__int64)&v14[200 * v10], *a2, *a3, *a4);
      std::_Uninitialized_move_al_unchecked1<Microsoft::Diagnostics::CAsimovEventBuffer *,Microsoft::Diagnostics::CAsimovEventBuffer *,std::allocator<Microsoft::Diagnostics::CAsimovEventBuffer>>(
        *a1,
        a1[1],
        v15);
    }
    catch ( ... )
    {
      Microsoft::Diagnostics::CAsimovEventBuffer::~CAsimovEventBuffer((Microsoft::Diagnostics::CAsimovEventBuffer *)&v16[200 * v10]);
      std::_Deallocate(v16, v13, 0xC8uLL);
      throw;
    }
    return (_UNKNOWN **)std::vector<Microsoft::Diagnostics::CAsimovEventBuffer>::_Change_array(
                          (__int64)a1,
                          v15,
                          v10 + 1,
                          v13);
  }
  else
  {
    if ( v9 )
      result = (_UNKNOWN **)Microsoft::Diagnostics::CAsimovEventBuffer::CAsimovEventBuffer(v9, *a2, *a3, *a4);
    a1[1] += 200LL;
  }
  return result;
}
