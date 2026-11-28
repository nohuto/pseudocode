/*
 * XREFs of ??$emplace_back@AEAKAEAKAEAW4StorageBufferType@@@?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEAK0AEAW4StorageBufferType@@@Z @ 0x18003EB74
 * Callers:
 *     ??0RingBuffer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@W4RingBufferType@12@KKKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@6@@Z @ 0x18003F0C4 (--0RingBuffer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@W4RingBufferType@12@KKKAEBV-$basic_st.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@PEAV123@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@YAPEAVAsimovEventBuffer@Diagnostics@Microsoft@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x18003EAD0 (--$_Uninitialized_move_al_unchecked@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@PEAV123@V-$allo.c)
 *     ?_Change_array@?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAVAsimovEventBuffer@Diagnostics@Microsoft@@_K1@Z @ 0x1800429D0 (-_Change_array@-$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V-$allocator@VAsimovEventBuffe.c)
 *     ??0AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@_KKW4StorageBufferType@@@Z @ 0x180043B10 (--0AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@_KKW4StorageBufferType@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
_UNKNOWN **__fastcall std::vector<Microsoft::Diagnostics::AsimovEventBuffer>::emplace_back<unsigned long &,unsigned long &,enum StorageBufferType &>(
        __int64 *a1,
        unsigned int *a2,
        unsigned int *a3,
        _BYTE *a4)
{
  _UNKNOWN **result; // rax
  _BYTE *v5; // r12
  __int64 v8; // r10
  __int64 v9; // rcx
  __int64 v10; // rsi
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rdi
  Microsoft::Diagnostics::AsimovEventBuffer *v14; // rax
  __int64 v15; // r9
  Microsoft::Diagnostics::AsimovEventBuffer *v16; // r14
  char *v17; // [rsp+30h] [rbp-58h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h] BYREF

  result = &retaddr;
  v5 = a4;
  v8 = a1[2];
  v9 = a1[1];
  if ( v8 == v9 )
  {
    v10 = (v9 - *a1) / 152;
    if ( v10 == 0x1AF286BCA1AF286LL )
      std::_Xlength_error("vector<T> too long");
    v11 = (v8 - *a1) / 152;
    v12 = v11 >> 1;
    if ( v11 <= 0x1AF286BCA1AF286LL - (v11 >> 1) )
    {
      v13 = v12 + v11;
      if ( v12 + v11 < v10 + 1 )
        v13 = v10 + 1;
    }
    else
    {
      v13 = v10 + 1;
    }
    v14 = (Microsoft::Diagnostics::AsimovEventBuffer *)std::_Allocate(v13, 0x98uLL, 1);
    v16 = v14;
    v17 = (char *)v14;
    try
    {
      if ( (Microsoft::Diagnostics::AsimovEventBuffer *)((char *)v14 + 152 * v10) )
      {
        LOBYTE(v15) = *v5;
        Microsoft::Diagnostics::AsimovEventBuffer::AsimovEventBuffer((char *)v14 + 152 * v10, *a2, *a3, v15);
      }
      std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::AsimovEventBuffer *,Microsoft::Diagnostics::AsimovEventBuffer *,std::allocator<Microsoft::Diagnostics::AsimovEventBuffer>>(
        *a1,
        a1[1],
        v16);
    }
    catch ( ... )
    {
      Microsoft::Diagnostics::AsimovEventBuffer::~AsimovEventBuffer((Microsoft::Diagnostics::AsimovEventBuffer *)&v17[152 * v10]);
      std::_Deallocate(v17, v13, 0x98uLL);
      throw;
    }
    return (_UNKNOWN **)std::vector<Microsoft::Diagnostics::AsimovEventBuffer>::_Change_array(a1, v16, v10 + 1, v13);
  }
  else
  {
    if ( v9 )
    {
      LOBYTE(a4) = *a4;
      result = (_UNKNOWN **)Microsoft::Diagnostics::AsimovEventBuffer::AsimovEventBuffer(v9, *a2, *a3, a4);
    }
    a1[1] += 152LL;
  }
  return result;
}
