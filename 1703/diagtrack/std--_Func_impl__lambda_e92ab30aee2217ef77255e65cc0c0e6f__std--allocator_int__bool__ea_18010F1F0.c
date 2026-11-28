/*
 * XREFs of std::_Func_impl__lambda_e92ab30aee2217ef77255e65cc0c0e6f__std::allocator_int__bool_CAutoFindFile_const_&___ptr64_::_Delete_this @ 0x18010F1F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::_Func_impl__lambda_e92ab30aee2217ef77255e65cc0c0e6f__std::allocator_int__bool_CAutoFindFile_const_____ptr64_::_Delete_this(
        char *a1,
        char a2)
{
  *(_QWORD *)a1 = &std::_Func_base<bool,std::wstring const &>::`vftable';
  if ( a2 )
    std::_Deallocate(a1, 1uLL, 0x30uLL);
}
