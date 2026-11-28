/*
 * XREFs of ??$?0U?$_Callable_obj@V_lambda_7ea9a03264b81b304e80aaeb64eff6fc_@@$0A@@std@@@?$_Func_impl@U?$_Callable_obj@V_lambda_7ea9a03264b81b304e80aaeb64eff6fc_@@$0A@@std@@V?$allocator@V?$_Func_class@X_NU_Nil@std@@U12@U12@U12@U12@U12@@std@@@2@X_NU_Nil@2@U42@U42@U42@U42@U42@@std@@QEAA@$$QEAU?$_Callable_obj@V_lambda_7ea9a03264b81b304e80aaeb64eff6fc_@@$0A@@1@AEBV?$allocator@V?$_Func_impl@U?$_Callable_obj@V_lambda_7ea9a03264b81b304e80aaeb64eff6fc_@@$0A@@std@@V?$allocator@V?$_Func_class@X_NU_Nil@std@@U12@U12@U12@U12@U12@@std@@@2@X_NU_Nil@2@U42@U42@U42@U42@U42@@std@@@1@@Z @ 0x1803A9A08
 * Callers:
 *     ?_Move@?$_Func_impl@U?$_Callable_obj@V_lambda_7ea9a03264b81b304e80aaeb64eff6fc_@@$0A@@std@@V?$allocator@V?$_Func_class@X_NU_Nil@std@@U12@U12@U12@U12@U12@@std@@@2@X_NU_Nil@2@U42@U42@U42@U42@U42@@std@@UEAAPEAV?$_Func_base@X_NU_Nil@std@@U12@U12@U12@U12@U12@@2@PEAX@Z @ 0x1803CFE00 (-_Move@-$_Func_impl@U-$_Callable_obj@V_lambda_7ea9a03264b81b304e80aaeb64eff6fc_@@$0A@@std@@V-$al.c)
 * Callees:
 *     ??0?$function@$$A6AXW4cloud_store_change_types@wil@@PEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@2@@Z@std@@QEAA@$$QEAV01@@Z @ 0x1803BF8E4 (--0-$function@$$A6AXW4cloud_store_change_types@wil@@PEAV-$cloud_store_data@URadialControllerSett.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::_Func_impl<std::_Callable_obj<_lambda_7ea9a03264b81b304e80aaeb64eff6fc_,0>,std::allocator<std::_Func_class<void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Func_impl<std::_Callable_obj<_lambda_7ea9a03264b81b304e80aaeb64eff6fc_,0>,std::allocator<std::_Func_class<void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 *v3; // r8
  __int64 v4; // rcx
  __int64 *v5; // r9
  __int64 *v6; // r10
  __int64 v7; // rcx

  *a1 = &std::_Func_impl<std::_Callable_obj<_lambda_7ea9a03264b81b304e80aaeb64eff6fc_,0>,std::allocator<std::_Func_class<void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v3 = a1 + 1;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( a1 + 1 != a2 )
  {
    a1[2] = a2[1];
    a2[1] = 0LL;
    v4 = *v3;
    *v3 = *a2;
    *a2 = v4;
  }
  v5 = v3 + 2;
  v6 = a2 + 2;
  v3[2] = 0LL;
  v3[3] = 0LL;
  if ( v3 + 2 != a2 + 2 )
  {
    v3[3] = a2[3];
    a2[3] = 0LL;
    v7 = *v5;
    *v5 = *v6;
    *v6 = v7;
  }
  std::function<void (enum wil::cloud_store_change_types,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> *)>::function<void (enum wil::cloud_store_change_types,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> *)>(
    v3 + 4,
    a2 + 4);
  return a1;
}
