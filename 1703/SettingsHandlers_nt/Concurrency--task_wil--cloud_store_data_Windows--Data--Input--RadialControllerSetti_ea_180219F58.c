/*
 * XREFs of Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__void__lambda_0c6c34b0b714905d7e39aa6fc61b6fac__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue @ 0x180219F58
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__void__lambda_0c6c34b0b714905d7e39aa6fc61b6fac__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::operator() @ 0x180215F78 (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_wil--cloud_sto_ea_180215F78.c)
 * Callees:
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x18001AFAC (-_Xbad_function_call@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x180107AEC (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ?_Tidy@?$_Func_class@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18010B308 (-_Tidy@-$_Func_class@EV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_.c)
 *     ?_GetResult@?$_Task_impl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@Concurrency@@QEAA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@XZ @ 0x18021AE6C (-_GetResult@-$_Task_impl@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@.c)
 *     ?_Perform@?$_Continuation_func_transformer@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@X@Concurrency@@SA?AV?$function@$$A6AEV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z@std@@V?$function@$$A6AXV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z@4@@Z @ 0x18021C16C (-_Perform@-$_Continuation_func_transformer@V-$cloud_store_data@URadialControllerSettingsCache@In.c)
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x18021C61C (-_Tidy@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URa.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x18024DD1C (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__void__lambda_0c6c34b0b714905d7e39aa6fc61b6fac__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue(
        __int64 a1)
{
  void **v2; // rdi
  __int64 v3; // rcx
  char v4; // bl
  __int64 v5; // rdx
  __int64 v6; // rdx
  _QWORD v8[3]; // [rsp+28h] [rbp-49h] BYREF
  _QWORD *v9; // [rsp+40h] [rbp-31h]
  _QWORD *v10; // [rsp+48h] [rbp-29h]
  __int64 v11; // [rsp+50h] [rbp-21h]
  _BYTE *v12; // [rsp+58h] [rbp-19h]
  _QWORD *v13; // [rsp+60h] [rbp-11h]
  void **v14; // [rsp+68h] [rbp-9h]
  _QWORD *v15; // [rsp+70h] [rbp-1h]
  _BYTE v16[40]; // [rsp+78h] [rbp+7h] BYREF
  _BYTE v17[32]; // [rsp+A0h] [rbp+2Fh] BYREF

  v11 = -2LL;
  v12 = v16;
  v13 = v8;
  v2 = (void **)Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::_GetResult(
                  *(_QWORD *)(a1 + 56),
                  v16);
  v14 = v2;
  v9 = 0LL;
  v10 = v8;
  v15 = v8;
  v8[0] = off_1802985E8;
  v8[1] = *(_QWORD *)(a1 + 72);
  v9 = v8;
  v3 = *(_QWORD *)(Concurrency::_Continuation_func_transformer<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,void>::_Perform(
                     v17,
                     v8)
                 + 24);
  if ( !v3 )
    std::_Xbad_function_call();
  v4 = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v3 + 16LL))(v3, v2);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(v2 + 2);
  std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActionsCache,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>,0>>::_Tidy(v2);
  operator delete(*v2);
  Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(
    *(Concurrency::details::_Task_impl_base **)(a1 + 40),
    v4);
  std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (__int64)v17,
    v5);
  return std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
           (__int64)v17,
           v6);
}
