/*
 * XREFs of ??0?$function@$$A6AXW4cloud_store_change_types@wil@@PEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@2@@Z@std@@QEAA@$$QEAV01@@Z @ 0x1803BF8E4
 * Callers:
 *     ??$?0U?$_Callable_obj@V_lambda_7ea9a03264b81b304e80aaeb64eff6fc_@@$0A@@std@@@?$_Func_impl@U?$_Callable_obj@V_lambda_7ea9a03264b81b304e80aaeb64eff6fc_@@$0A@@std@@V?$allocator@V?$_Func_class@X_NU_Nil@std@@U12@U12@U12@U12@U12@@std@@@2@X_NU_Nil@2@U42@U42@U42@U42@U42@@std@@QEAA@$$QEAU?$_Callable_obj@V_lambda_7ea9a03264b81b304e80aaeb64eff6fc_@@$0A@@1@AEBV?$allocator@V?$_Func_impl@U?$_Callable_obj@V_lambda_7ea9a03264b81b304e80aaeb64eff6fc_@@$0A@@std@@V?$allocator@V?$_Func_class@X_NU_Nil@std@@U12@U12@U12@U12@U12@@std@@@2@X_NU_Nil@2@U42@U42@U42@U42@U42@@std@@@1@@Z @ 0x1803A9A08 (--$-0U-$_Callable_obj@V_lambda_7ea9a03264b81b304e80aaeb64eff6fc_@@$0A@@std@@@-$_Func_impl@U-$_Ca.c)
 *     _lambda_1049dedf8d9cd9c9324824426e06499d_::_lambda_1049dedf8d9cd9c9324824426e06499d_ @ 0x1803BDC08 (_lambda_1049dedf8d9cd9c9324824426e06499d_--_lambda_1049dedf8d9cd9c9324824426e06499d_.c)
 *     ?_Move@?$_Func_impl@U?$_Callable_obj@V_lambda_98c878b619c44473939e23107379ca25_@@$0A@@std@@V?$allocator@V?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@@2@XU_Nil@2@U42@U42@U42@U42@U42@U42@@std@@UEAAPEAV?$_Func_base@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@2@PEAX@Z @ 0x1803CFE90 (-_Move@-$_Func_impl@U-$_Callable_obj@V_lambda_98c878b619c44473939e23107379ca25_@@$0A@@std@@V-$al.c)
 *     ??$?0V_lambda_4a49b47fbf2bbf96e00ec6e2b975a115_@@@?$CTaskWrapper@V_lambda_4a49b47fbf2bbf96e00ec6e2b975a115_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_4a49b47fbf2bbf96e00ec6e2b975a115_@@@Z @ 0x18059CD5C (--$-0V_lambda_4a49b47fbf2bbf96e00ec6e2b975a115_@@@-$CTaskWrapper@V_lambda_4a49b47fbf2bbf96e00ec6.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy@?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXXZ @ 0x180417A0C (-_Tidy@-$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::function<void (enum wil::cloud_store_change_types,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> *)>::function<void (enum wil::cloud_store_change_types,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> *)>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rcx

  *(_QWORD *)(a1 + 24) = 0LL;
  v4 = *(_QWORD *)(a2 + 24);
  if ( v4 )
  {
    if ( v4 == a2 )
    {
      *(_QWORD *)(a1 + 24) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 8LL))(v4, a1);
      std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(a2);
    }
    else
    {
      *(_QWORD *)(a1 + 24) = v4;
      *(_QWORD *)(a2 + 24) = 0LL;
    }
  }
  else
  {
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  return a1;
}
