/*
 * XREFs of ??$_Uninit_move@PEAVCAsimovSyntheticEvent@Diagnostics@Microsoft@@PEAV123@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@V123@@std@@YAPEAVCAsimovSyntheticEvent@Diagnostics@Microsoft@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18004D0DC
 * Callers:
 *     ?_Reallocate@?$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x18004CE5C (-_Reallocate@-$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VCAsimovSynthet.c)
 * Callees:
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x180085FC4 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void (__fastcall ***__fastcall std::_Uninit_move<Microsoft::Diagnostics::CAsimovSyntheticEvent *,Microsoft::Diagnostics::CAsimovSyntheticEvent *,std::allocator<Microsoft::Diagnostics::CAsimovSyntheticEvent>,Microsoft::Diagnostics::CAsimovSyntheticEvent>(
        __int64 a1,
        __int64 a2,
        void (__fastcall ***a3)(_QWORD, _QWORD)))(_QWORD, _QWORD)
{
  void (__fastcall ***v3)(_QWORD, _QWORD); // rbx
  void (__fastcall ***i)(_QWORD, _QWORD); // rbx
  void (__fastcall ***v8)(_QWORD, _QWORD); // [rsp+60h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( v3 )
        Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(v3, a1);
      v3 += 27;
      v8 = v3;
      a1 += 216LL;
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v8; i += 27 )
      (**i)(i, 0LL);
    throw;
  }
  return v3;
}
