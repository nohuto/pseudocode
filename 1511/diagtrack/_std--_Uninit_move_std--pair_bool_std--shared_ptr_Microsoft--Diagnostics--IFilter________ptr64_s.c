/*
 * XREFs of _std::_Uninit_move_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::IFilter________ptr64_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::IFilter________ptr64_std::allocator_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::IFilter______std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::IFilter______::_1_::catch$0 @ 0x180092B57
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _CxxThrowException_0 @ 0x18008A72C (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::IFilter________ptr64_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::IFilter________ptr64_std::allocator_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::IFilter______std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::IFilter______::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  std::_Ref_count_base **v4; // rbx

  v3 = *(_QWORD *)(a2 + 88);
  if ( v3 != *(_QWORD *)(a2 + 80) )
  {
    v4 = (std::_Ref_count_base **)(v3 + 16);
    do
    {
      if ( *v4 )
        std::_Ref_count_base::_Decref(*v4, a2);
      v4 += 3;
    }
    while ( v4 - 2 != *(std::_Ref_count_base ***)(a2 + 80) );
  }
  throw;
}
