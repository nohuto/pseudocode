/*
 * XREFs of ??$?0U?$_Callable_obj@V_lambda_edf0f563334cb2f96c743ded25f1f789_@@$0A@@std@@@?$_Func_impl@U?$_Callable_obj@V_lambda_edf0f563334cb2f96c743ded25f1f789_@@$0A@@std@@V?$allocator@V?$_Func_class@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@QEAA@$$QEAU?$_Callable_obj@V_lambda_edf0f563334cb2f96c743ded25f1f789_@@$0A@@1@AEBV?$allocator@V?$_Func_impl@U?$_Callable_obj@V_lambda_edf0f563334cb2f96c743ded25f1f789_@@$0A@@std@@V?$allocator@V?$_Func_class@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@@1@@Z @ 0x180244FA8
 * Callers:
 *     ?_Move@?$_Func_impl@U?$_Callable_obj@V_lambda_edf0f563334cb2f96c743ded25f1f789_@@$0A@@std@@V?$allocator@V?$_Func_class@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@UEAAPEAV?$_Func_base@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@2@PEAX@Z @ 0x180273770 (-_Move@-$_Func_impl@U-$_Callable_obj@V_lambda_edf0f563334cb2f96c743ded25f1f789_@@$0A@@std@@V-$al.c)
 * Callees:
 *     ??0?$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z @ 0x180262FEC (--0-$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Par.c)
 */

_QWORD *__fastcall std::_Func_impl<std::_Callable_obj<_lambda_edf0f563334cb2f96c743ded25f1f789_,0>,std::allocator<std::_Func_class<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Func_impl<std::_Callable_obj<_lambda_edf0f563334cb2f96c743ded25f1f789_,0>,std::allocator<std::_Func_class<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v2; // rbx
  __int64 v5; // rcx
  __int64 *v6; // r9
  __int64 *v7; // rdx
  __int64 v8; // rcx

  v2 = a1 + 1;
  *a1 = &std::_Func_impl<std::_Callable_obj<_lambda_edf0f563334cb2f96c743ded25f1f789_,0>,std::allocator<std::_Func_class<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( a1 + 1 != (_QWORD *)a2 )
  {
    a1[2] = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(a2 + 8) = 0LL;
    v5 = *v2;
    *v2 = *(_QWORD *)a2;
    *(_QWORD *)a2 = v5;
  }
  v6 = (__int64 *)(a2 + 16);
  v7 = v2 + 2;
  v2[2] = 0LL;
  v2[3] = 0LL;
  if ( v2 + 2 != v6 )
  {
    v2[3] = v6[1];
    v6[1] = 0LL;
    v8 = *v7;
    *v7 = *v6;
    *v6 = v8;
  }
  *((_DWORD *)v2 + 8) = *(_DWORD *)(a2 + 32);
  wil::ActivityBase<wil::details::cloud_store_telemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<wil::details::cloud_store_telemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    v2 + 5,
    a2 + 40);
  v2[5] = &wil::details::cloud_store_telemetry::Load::`vftable';
  return a1;
}
