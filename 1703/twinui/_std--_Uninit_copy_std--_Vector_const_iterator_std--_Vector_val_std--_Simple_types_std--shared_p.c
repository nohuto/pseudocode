/*
 * XREFs of _std::_Uninit_copy_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_MenuSection________std::shared_ptr_MenuSection______ptr64_std::allocator_std::shared_ptr_MenuSection______::_1_::catch$0 @ 0x18013CE7A
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _CxxThrowException_0 @ 0x180120EA8 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_copy_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_MenuSection________std::shared_ptr_MenuSection______ptr64_std::allocator_std::shared_ptr_MenuSection______::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  std::_Ref_count_base **v4; // rbx

  v3 = *(_QWORD *)(a2 + 104);
  if ( v3 != *(_QWORD *)(a2 + 96) )
  {
    v4 = (std::_Ref_count_base **)(v3 + 8);
    do
    {
      if ( *v4 )
        std::_Ref_count_base::_Decref(*v4);
      v4 += 2;
    }
    while ( v4 - 1 != *(std::_Ref_count_base ***)(a2 + 96) );
  }
  throw;
}
