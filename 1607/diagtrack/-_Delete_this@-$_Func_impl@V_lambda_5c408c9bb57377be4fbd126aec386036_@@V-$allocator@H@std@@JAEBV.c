/*
 * XREFs of ?_Delete_this@?$_Func_impl@V_lambda_5c408c9bb57377be4fbd126aec386036_@@V?$allocator@H@std@@JAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@3@JAEAK@std@@EEAAX_N@Z @ 0x1800AA120
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::_Func_impl<_lambda_5c408c9bb57377be4fbd126aec386036_,std::allocator<int>,long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> const &,long,unsigned long &>::_Delete_this(
        char *a1,
        char a2)
{
  *(_QWORD *)a1 = &std::_Func_base<bool,std::wstring const &>::`vftable';
  if ( a2 )
    std::_Deallocate(a1, 1uLL, 0x18uLL);
}
