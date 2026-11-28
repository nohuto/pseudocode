/*
 * XREFs of ?_Continue@?$_ContinuationTaskHandle@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@XV_lambda_d75968891d6bb824fb99b3045141ba9f_@@U?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x18027014C
 * Callers:
 *     ??R?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@XV_lambda_d75968891d6bb824fb99b3045141ba9f_@@U?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@QEBAXXZ @ 0x180269460 (--R-$_PPLTaskHandle@EU-$_ContinuationTaskHandle@V-$cloud_store_data@URadialControllerSettingsCac.c)
 * Callees:
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x180018D24 (-_Xbad_function_call@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x18011E578 (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ??1?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x180267598 (--1-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ?_GetResult@?$_Task_impl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@Concurrency@@QEAA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@XZ @ 0x18027166C (-_GetResult@-$_Task_impl@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@.c)
 *     ?_Perform@?$_Continuation_func_transformer@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@X@Concurrency@@SA?AV?$function@$$A6AEV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z@std@@V?$function@$$A6AXV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z@4@@Z @ 0x1802738CC (-_Perform@-$_Continuation_func_transformer@V-$cloud_store_data@URadialControllerSettingsCache@In.c)
 *     ?_Tidy@?$_Func_class@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x1802A5A20 (-_Tidy@-$_Func_class@EV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,void,_lambda_d75968891d6bb824fb99b3045141ba9f_,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::_Continue(
        __int64 a1)
{
  void **v2; // rdi
  __int64 v3; // rcx
  char v4; // bl
  _QWORD v6[3]; // [rsp+28h] [rbp-49h] BYREF
  _QWORD *v7; // [rsp+40h] [rbp-31h]
  _QWORD *v8; // [rsp+48h] [rbp-29h]
  __int64 v9; // [rsp+50h] [rbp-21h]
  _BYTE *v10; // [rsp+58h] [rbp-19h]
  _QWORD *v11; // [rsp+60h] [rbp-11h]
  void **v12; // [rsp+68h] [rbp-9h]
  _QWORD *v13; // [rsp+70h] [rbp-1h]
  _BYTE v14[40]; // [rsp+78h] [rbp+7h] BYREF
  _BYTE v15[32]; // [rsp+A0h] [rbp+2Fh] BYREF

  v9 = -2LL;
  v10 = v14;
  v11 = v6;
  v2 = (void **)Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::_GetResult(
                  *(_QWORD *)(a1 + 56),
                  v14);
  v12 = v2;
  v7 = 0LL;
  v8 = v6;
  v13 = v6;
  v6[0] = &std::_Func_impl<std::_Callable_obj<_lambda_d75968891d6bb824fb99b3045141ba9f_,0>,std::allocator<std::_Func_class<void,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v6[1] = *(_QWORD *)(a1 + 72);
  v7 = v6;
  v3 = *(_QWORD *)(Concurrency::_Continuation_func_transformer<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,void>::_Perform(
                     v15,
                     v6)
                 + 24);
  if ( !v3 )
    std::_Xbad_function_call();
  v4 = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v3 + 16LL))(v3, v2);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::~cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(v2);
  Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(
    *(Concurrency::details::_Task_impl_base **)(a1 + 40),
    v4);
  std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(v15);
  return std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(v15);
}
