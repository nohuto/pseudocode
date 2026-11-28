/*
 * XREFs of ?_Delete_this@?$_Func_impl@V_lambda_d990bd8b10a822be86a77f6458280781_@@V?$allocator@H@std@@JAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@3@AEBV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@3@@std@@EEAAX_N@Z @ 0x1800BCCF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::_Func_impl<_lambda_d990bd8b10a822be86a77f6458280781_,std::allocator<int>,long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> const &,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>> const &>::_Delete_this(
        char *a1,
        char a2)
{
  *(_QWORD *)a1 = &std::_Func_base<bool,std::wstring const &>::`vftable';
  if ( a2 )
    std::_Deallocate(a1, 1uLL, 0x20uLL);
}
