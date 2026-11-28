/*
 * XREFs of std::_Func_impl__lambda_ea487620473a3f18f36f17c43dd84fff__std::allocator_int__bool_CAutoFindFile_const_&___ptr64_::_Delete_this @ 0x180104D50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::_Func_impl__lambda_ea487620473a3f18f36f17c43dd84fff__std::allocator_int__bool_CAutoFindFile_const_____ptr64_::_Delete_this(
        char *a1,
        char a2)
{
  *(_QWORD *)a1 = &std::_Func_base<bool,std::wstring const &>::`vftable';
  if ( a2 )
    std::_Deallocate(a1, 1uLL, 0x18uLL);
}
