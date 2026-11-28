/*
 * XREFs of ?_Copy@?$_Func_impl@V_lambda_d990bd8b10a822be86a77f6458280781_@@V?$allocator@H@std@@JAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@3@AEBV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@3@@std@@EEBAPEAV?$_Func_base@JAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@2@PEAX@Z @ 0x1800BD310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl<_lambda_d990bd8b10a822be86a77f6458280781_,std::allocator<int>,long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> const &,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>> const &>::_Copy(
        __int64 a1,
        __int64 a2)
{
  if ( a2 )
  {
    *(_QWORD *)a2 = &std::_Func_impl<_lambda_d990bd8b10a822be86a77f6458280781_,std::allocator<int>,long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> const &,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>> const &>::`vftable';
    *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
    *(_QWORD *)(a2 + 24) = *(_QWORD *)(a1 + 24);
  }
  return a2;
}
