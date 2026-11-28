/*
 * XREFs of std::_Func_impl__lambda_9a479628718c4b95f0999d3574893769__std::allocator_int__bool_AutoFindFile_const_&___ptr64_::_Delete_this @ 0x1801110D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::_Func_impl__lambda_9a479628718c4b95f0999d3574893769__std::allocator_int__bool_AutoFindFile_const_____ptr64_::_Delete_this(
        char *a1,
        char a2)
{
  *(_QWORD *)a1 = &std::_Func_base<bool,std::wstring const &>::`vftable';
  if ( a2 )
    std::_Deallocate(a1, 1uLL, 0x28uLL);
}
