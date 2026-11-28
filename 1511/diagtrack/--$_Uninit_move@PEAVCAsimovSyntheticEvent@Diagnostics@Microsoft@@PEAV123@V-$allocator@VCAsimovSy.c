/*
 * XREFs of ??$_Uninit_move@PEAVCAsimovSyntheticEvent@Diagnostics@Microsoft@@PEAV123@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@V123@@std@@YAPEAVCAsimovSyntheticEvent@Diagnostics@Microsoft@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800833EC
 * Callers:
 *     ?_Reallocate@?$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180083284 (-_Reallocate@-$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VCAsimovSynthet.c)
 * Callees:
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18008315C (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CAsimovSyntheticEvent *__fastcall std::_Uninit_move<Microsoft::Diagnostics::CAsimovSyntheticEvent *,Microsoft::Diagnostics::CAsimovSyntheticEvent *,std::allocator<Microsoft::Diagnostics::CAsimovSyntheticEvent>,Microsoft::Diagnostics::CAsimovSyntheticEvent>(
        struct Microsoft::Diagnostics::CAsimovSyntheticEvent *a1,
        struct Microsoft::Diagnostics::CAsimovSyntheticEvent *a2,
        Microsoft::Diagnostics::CAsimovSyntheticEvent *a3)
{
  Microsoft::Diagnostics::CAsimovSyntheticEvent *v3; // rbx
  Microsoft::Diagnostics::CAsimovSyntheticEvent *i; // rdi
  Microsoft::Diagnostics::CAsimovSyntheticEvent *v8; // [rsp+60h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( v3 )
        Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(v3, a1);
      v3 = (Microsoft::Diagnostics::CAsimovSyntheticEvent *)((char *)v3 + 176);
      v8 = v3;
      a1 = (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)((char *)a1 + 176);
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v8; i = (Microsoft::Diagnostics::CAsimovSyntheticEvent *)((char *)i + 176) )
      (**(void (__fastcall ***)(Microsoft::Diagnostics::CAsimovSyntheticEvent *, _QWORD))i)(i, 0LL);
    throw;
  }
  return v3;
}
