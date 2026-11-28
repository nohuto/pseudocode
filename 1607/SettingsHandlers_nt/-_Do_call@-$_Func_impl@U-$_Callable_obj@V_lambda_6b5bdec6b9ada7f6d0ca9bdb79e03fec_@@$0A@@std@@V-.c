/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_6b5bdec6b9ada7f6d0ca9bdb79e03fec_@@$0A@@std@@V?$allocator@V?$_Func_class@XV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@@2@XV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@2@U62@U62@U62@U62@U62@@std@@UEAAX$$QEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x180270DC0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x1802683B8 (--4-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAAAEAV01@AEBV01@@Z.c)
 */

void __fastcall std::_Func_impl<std::_Callable_obj<_lambda_6b5bdec6b9ada7f6d0ca9bdb79e03fec_,0>,std::allocator<std::_Func_class<void,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Do_call(
        __int64 a1,
        __int64 a2)
{
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::operator=(*(_QWORD *)(a1 + 8) + 168LL, a2);
  SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled(*(_QWORD *)(a1 + 8) + 168LL);
}
