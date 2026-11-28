/*
 * XREFs of _lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23_::__lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23_ @ 0x1800A20F4
 * Callers:
 *     std::function_void___cdecl(long)_::function_void___cdecl(long)___lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23__void_ @ 0x1800A12A0 (std--function_void___cdecl(long)_--function_void___cdecl(long)___lambda_2fdb2ef3afeaafdbdf5ed8a7.c)
 *     std::_Func_impl__lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23__std::allocator_int__void_long_::_Delete_this @ 0x1800AB850 (std--_Func_impl__lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23__std--allocator_int__void_long_--_Delet.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23_::__lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23_(__int64 a1)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  v2 = *(std::_Ref_count_base **)(a1 + 24);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
}
