/*
 * XREFs of ??$emplace_back@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@?$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAVCAsimovSyntheticEvent@Diagnostics@Microsoft@@@Z @ 0x18000349C
 * Callers:
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 * Callees:
 *     ?_Change_array@?$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAVCAsimovSyntheticEvent@Diagnostics@Microsoft@@_K1@Z @ 0x1800033E4 (-_Change_array@-$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VCAsimovSynth.c)
 *     ??$_Uninitialized_move_al_unchecked1@PEAVCAsimovSyntheticEvent@Diagnostics@Microsoft@@PEAV123@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@YAPEAVCAsimovSyntheticEvent@Diagnostics@Microsoft@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x180006360 (--$_Uninitialized_move_al_unchecked1@PEAVCAsimovSyntheticEvent@Diagnostics@Microsoft@@PEAV123@V-.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18000951C (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
char *__fastcall std::vector<Microsoft::Diagnostics::CAsimovSyntheticEvent>::emplace_back<Microsoft::Diagnostics::CAsimovSyntheticEvent>(
        void **a1,
        __int64 a2)
{
  char *result; // rax
  _BYTE *v5; // r8
  _BYTE *v6; // rcx
  __int64 v7; // rsi
  signed __int64 v8; // r8
  __int64 v9; // rdx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rdi
  char *v12; // rax
  char *v13; // r14
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h] BYREF
  char *v15; // [rsp+90h] [rbp+18h]

  result = (char *)&retaddr;
  v5 = a1[2];
  v6 = a1[1];
  if ( v5 == v6 )
  {
    v7 = (v6 - (_BYTE *)*a1) / 376;
    if ( v7 == 0xAE4C415C9882B9LL )
      std::_Xlength_error("vector<T> too long");
    v8 = v5 - (_BYTE *)*a1;
    v9 = v8 / 376;
    v10 = (unsigned __int64)(v8 / 376) >> 1;
    if ( v8 / 376 > 0xAE4C415C9882B9LL - v10 )
    {
      v11 = v7 + 1;
    }
    else
    {
      v11 = v10 + v9;
      if ( v10 + v9 < v7 + 1 )
        v11 = v7 + 1;
    }
    v12 = (char *)std::_Allocate(v11, 0x178uLL, v8);
    v13 = v12;
    v15 = v12;
    try
    {
      if ( &v12[376 * v7] )
        Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(&v12[376 * v7], a2);
      std::_Uninitialized_move_al_unchecked1<Microsoft::Diagnostics::CAsimovSyntheticEvent *,Microsoft::Diagnostics::CAsimovSyntheticEvent *,std::allocator<Microsoft::Diagnostics::CAsimovSyntheticEvent>>(
        *a1,
        a1[1],
        v13);
    }
    catch ( ... )
    {
      (**(void (__fastcall ***)(__int64, _QWORD))&v15[376 * v7])((__int64)&v15[376 * v7], 0LL);
      std::_Deallocate(v15, v11, 0x178uLL);
      throw;
    }
    return std::vector<Microsoft::Diagnostics::CAsimovSyntheticEvent>::_Change_array(a1, v13, v7 + 1, v11);
  }
  else
  {
    if ( v6 )
      result = (char *)((__int64 (*)(void))Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent)();
    a1[1] = (char *)a1[1] + 376;
  }
  return result;
}
