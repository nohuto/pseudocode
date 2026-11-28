/*
 * XREFs of ?_Move@?$_Func_impl@U?$_Callable_obj@V_lambda_edf0f563334cb2f96c743ded25f1f789_@@$0A@@std@@V?$allocator@V?$_Func_class@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@UEAAPEAV?$_Func_base@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@2@PEAX@Z @ 0x180273770
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018CFC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$?0U?$_Callable_obj@V_lambda_edf0f563334cb2f96c743ded25f1f789_@@$0A@@std@@@?$_Func_impl@U?$_Callable_obj@V_lambda_edf0f563334cb2f96c743ded25f1f789_@@$0A@@std@@V?$allocator@V?$_Func_class@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@QEAA@$$QEAU?$_Callable_obj@V_lambda_edf0f563334cb2f96c743ded25f1f789_@@$0A@@1@AEBV?$allocator@V?$_Func_impl@U?$_Callable_obj@V_lambda_edf0f563334cb2f96c743ded25f1f789_@@$0A@@std@@V?$allocator@V?$_Func_class@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@@1@@Z @ 0x180244FA8 (--$-0U-$_Callable_obj@V_lambda_edf0f563334cb2f96c743ded25f1f789_@@$0A@@std@@@-$_Func_impl@U-$_Ca.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Func_impl<std::_Callable_obj<_lambda_edf0f563334cb2f96c743ded25f1f789_,0>,std::allocator<std::_Func_class<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Move(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rbx

  v2 = a2;
  if ( !a2 )
  {
    v2 = operator new(0x170uLL);
    if ( !v2 )
      std::_Xbad_alloc();
  }
  if ( v2 )
    std::_Func_impl<std::_Callable_obj<_lambda_edf0f563334cb2f96c743ded25f1f789_,0>,std::allocator<std::_Func_class<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Func_impl<std::_Callable_obj<_lambda_edf0f563334cb2f96c743ded25f1f789_,0>,std::allocator<std::_Func_class<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>(
      v2,
      a1 + 8);
  return v2;
}
