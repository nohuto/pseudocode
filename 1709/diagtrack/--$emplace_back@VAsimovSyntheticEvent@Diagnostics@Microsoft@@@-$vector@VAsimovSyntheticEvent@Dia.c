/*
 * XREFs of ??$emplace_back@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@@Z @ 0x18003AAAC
 * Callers:
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@PEAV123@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@YAPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x18003A768 (--$_Uninitialized_move_al_unchecked@PEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@PEAV123@V-$a.c)
 *     ?_Change_array@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@_K1@Z @ 0x18003DBB8 (-_Change_array@-$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VAsimovSynthet.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x180128CAC (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 */

// Hidden C++ exception states: #wind=2
_UNKNOWN **__fastcall std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::emplace_back<Microsoft::Diagnostics::AsimovSyntheticEvent>(
        __int64 *a1,
        __int64 a2)
{
  _UNKNOWN **result; // rax
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rsi
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdi
  char *v11; // rax
  __int64 (__fastcall ***v12)(_QWORD, _QWORD); // r14
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h] BYREF
  char *v14; // [rsp+90h] [rbp+18h]

  result = &retaddr;
  v5 = a1[2];
  v6 = a1[1];
  if ( v5 == v6 )
  {
    v7 = (v6 - *a1) / 528;
    if ( v7 == 0x7C1F07C1F07C1FLL )
      std::_Xlength_error("vector<T> too long");
    v8 = (v5 - *a1) / 528;
    v9 = v8 >> 1;
    if ( v8 <= 0x7C1F07C1F07C1FLL - (v8 >> 1) )
    {
      v10 = v9 + v8;
      if ( v9 + v8 < v7 + 1 )
        v10 = v7 + 1;
    }
    else
    {
      v10 = v7 + 1;
    }
    v11 = (char *)std::_Allocate(v10, 0x210uLL, 1);
    v12 = (__int64 (__fastcall ***)(_QWORD, _QWORD))v11;
    v14 = v11;
    try
    {
      if ( &v11[528 * v7] )
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(&v11[528 * v7], a2);
      std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::AsimovSyntheticEvent *,Microsoft::Diagnostics::AsimovSyntheticEvent *,std::allocator<Microsoft::Diagnostics::AsimovSyntheticEvent>>(
        *a1,
        a1[1],
        v12);
    }
    catch ( ... )
    {
      (**(void (__fastcall ***)(__int64, _QWORD))&v14[528 * v7])((__int64)&v14[528 * v7], 0LL);
      std::_Deallocate(v14, v10, 0x210uLL);
      throw;
    }
    return (_UNKNOWN **)std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Change_array(a1, v12, v7 + 1, v10);
  }
  else
  {
    if ( v6 )
      result = (_UNKNOWN **)Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(v6, a2);
    a1[1] += 528LL;
  }
  return result;
}
