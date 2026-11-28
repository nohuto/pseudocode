/*
 * XREFs of std::_Func_impl__lambda_b6796106c3ed0dc67ec46f232afc3b1a__std::allocator_int__long_Microsoft::Diagnostics::Tenant_&___ptr64_::_Delete_this @ 0x18005A8B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::_Func_impl__lambda_b6796106c3ed0dc67ec46f232afc3b1a__std::allocator_int__long_Microsoft::Diagnostics::Tenant_____ptr64_::_Delete_this(
        char *a1,
        char a2)
{
  *(_QWORD *)a1 = &std::_Func_base<bool,std::wstring const &>::`vftable';
  if ( a2 )
    std::_Deallocate(a1, 1uLL, 0x38uLL);
}
