/*
 * XREFs of ??$_ApplyX@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@?$_Callable_obj@V_lambda_7cc96d5f93f0bbc8c2be9d17f5242554_@@$0A@@std@@QEAAE$$QEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x18025A74C
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_7cc96d5f93f0bbc8c2be9d17f5242554_@@$0A@@std@@V?$allocator@V?$_Func_class@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@@2@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@2@U62@U62@U62@U62@U62@@std@@UEAAE$$QEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x180270E00 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_7cc96d5f93f0bbc8c2be9d17f5242554_@@$0A@@std@@V-.c)
 * Callees:
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x180018D24 (-_Xbad_function_call@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z @ 0x180264DCC (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x180264E90 (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 *     ??1?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x180267570 (--1-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Callable_obj<_lambda_7cc96d5f93f0bbc8c2be9d17f5242554_,0>::_ApplyX<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>(
        __int64 a1)
{
  Windows::Data::Input::RadialControllerSettings *v2; // rsi
  __int64 v3; // rax
  Windows::Data::Input::RadialControllerSettings *v4; // rdi
  __int64 v5; // rcx
  _BYTE v7[144]; // [rsp+28h] [rbp-130h] BYREF
  _BYTE v8[152]; // [rsp+B8h] [rbp-A0h] BYREF

  v2 = (Windows::Data::Input::RadialControllerSettings *)wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(v7);
  v3 = wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
         v8,
         v2);
  v4 = (Windows::Data::Input::RadialControllerSettings *)v3;
  v5 = *(_QWORD *)(a1 + 24);
  if ( !v5 )
    std::_Xbad_function_call();
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 16LL))(v5, v3);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::~cloud_store_data<Windows::Data::Input::RadialControllerSettings>(v4);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::~cloud_store_data<Windows::Data::Input::RadialControllerSettings>(v2);
  return 0;
}
