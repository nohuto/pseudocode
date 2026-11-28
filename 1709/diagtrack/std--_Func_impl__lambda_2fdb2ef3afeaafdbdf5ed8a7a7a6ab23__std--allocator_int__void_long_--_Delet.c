/*
 * XREFs of std::_Func_impl__lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23__std::allocator_int__void_long_::_Delete_this @ 0x1800AB850
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23_::__lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23_ @ 0x1800A20F4 (_lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23_--__lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23_.c)
 */

void __fastcall std::_Func_impl__lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23__std::allocator_int__void_long_::_Delete_this(
        char *a1,
        char a2)
{
  *(_QWORD *)a1 = off_1801B39F8;
  lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23_::__lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23_((__int64)(a1 + 8));
  *(_QWORD *)a1 = &std::_Func_base<bool,std::wstring const &>::`vftable';
  if ( a2 )
    std::_Deallocate(a1, 1uLL, 0x28uLL);
}
