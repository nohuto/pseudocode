/*
 * XREFs of ??$_Uninitialized_move_al_unchecked@PEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@PEAV123@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@YAPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x18003A768
 * Callers:
 *     ??$emplace_back@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@@Z @ 0x18003AAAC (--$emplace_back@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@-$vector@VAsimovSyntheticEvent@Dia.c)
 * Callees:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x180128CAC (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 (__fastcall ***__fastcall std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::AsimovSyntheticEvent *,Microsoft::Diagnostics::AsimovSyntheticEvent *,std::allocator<Microsoft::Diagnostics::AsimovSyntheticEvent>>(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall ***a3)(_QWORD, _QWORD)))(_QWORD, _QWORD)
{
  __int64 (__fastcall ***v3)(_QWORD, _QWORD); // rbx
  __int64 (__fastcall ***v7)(_QWORD, _QWORD); // [rsp+60h] [rbp+18h]

  v7 = a3;
  v3 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( v3 )
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(v3, a1);
      v3 += 66;
      v7 = v3;
      a1 += 528LL;
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::AsimovSyntheticEvent>,Microsoft::Diagnostics::AsimovSyntheticEvent *>(
      a3,
      v7);
    throw;
  }
  return v3;
}
