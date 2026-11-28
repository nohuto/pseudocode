/*
 * XREFs of std::_Func_impl__lambda_77a419e73767cb510b9b2b6410e8c545__std::allocator_int__long_std::shared_ptr_Microsoft::Diagnostics::IScenarioDef_const___const_&___ptr64_::_Delete_this @ 0x18010F1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::_Func_impl__lambda_77a419e73767cb510b9b2b6410e8c545__std::allocator_int__long_std::shared_ptr_Microsoft::Diagnostics::IScenarioDef_const___const_____ptr64_::_Delete_this(
        char *a1,
        char a2)
{
  *(_QWORD *)a1 = &std::_Func_base<bool,std::wstring const &>::`vftable';
  if ( a2 )
    std::_Deallocate(a1, 1uLL, 0x20uLL);
}
