/*
 * XREFs of ?_Delete_this@?$_Func_impl@V_lambda_513b734f0c5df8fd8385df2b479b26fe_@@V?$allocator@H@std@@XJ@std@@EEAAX_N@Z @ 0x1800ADF50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _lambda_513b734f0c5df8fd8385df2b479b26fe_::__lambda_513b734f0c5df8fd8385df2b479b26fe_ @ 0x1800AA8F0 (_lambda_513b734f0c5df8fd8385df2b479b26fe_--__lambda_513b734f0c5df8fd8385df2b479b26fe_.c)
 */

void __fastcall std::_Func_impl<_lambda_513b734f0c5df8fd8385df2b479b26fe_,std::allocator<int>,void,long>::_Delete_this(
        char *a1,
        char a2)
{
  *(_QWORD *)a1 = &std::_Func_impl<_lambda_513b734f0c5df8fd8385df2b479b26fe_,std::allocator<int>,void,long>::`vftable';
  lambda_513b734f0c5df8fd8385df2b479b26fe_::__lambda_513b734f0c5df8fd8385df2b479b26fe_((__int64)(a1 + 8));
  *(_QWORD *)a1 = &std::_Func_base<bool,std::wstring const &>::`vftable';
  if ( a2 )
    std::_Deallocate(a1, 1uLL, 0x28uLL);
}
