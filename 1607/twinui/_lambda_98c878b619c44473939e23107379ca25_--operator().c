/*
 * XREFs of _lambda_98c878b619c44473939e23107379ca25_::operator() @ 0x1803C38D0
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_98c878b619c44473939e23107379ca25_@@$0A@@std@@V?$allocator@V?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@@2@XU_Nil@2@U42@U42@U42@U42@U42@U42@@std@@UEAAXXZ @ 0x1803CD8F0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_98c878b619c44473939e23107379ca25_@@$0A@@std@@V-.c)
 * Callees:
 *     ??R?$_Func_class@XW4cloud_store_change_types@wil@@PEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@2@U_Nil@std@@U45@U45@U45@U45@@std@@QEBAXW4cloud_store_change_types@wil@@PEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@3@@Z @ 0x1803C3B18 (--R-$_Func_class@XW4cloud_store_change_types@wil@@PEAV-$cloud_store_data@URadialControllerSettin.c)
 */

__int64 __fastcall lambda_98c878b619c44473939e23107379ca25_::operator()(__int64 a1)
{
  __int64 result; // rax
  wil *v2; // rcx

  try
  {
    result = std::_Func_class<void,enum wil::cloud_store_change_types,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
               a1,
               2LL,
               0LL);
  }
  catch ( ... )
  {
    return wil::ResultFromCaughtException(v2);
  }
  return result;
}
