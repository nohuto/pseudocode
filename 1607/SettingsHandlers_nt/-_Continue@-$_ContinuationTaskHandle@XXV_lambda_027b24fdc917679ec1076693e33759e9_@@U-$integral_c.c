/*
 * XREFs of ?_Continue@?$_ContinuationTaskHandle@XXV_lambda_027b24fdc917679ec1076693e33759e9_@@U?$integral_constant@_N$00@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU?$integral_constant@_N$00@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x18011CB18
 * Callers:
 *     ??R?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@XXV_lambda_027b24fdc917679ec1076693e33759e9_@@U?$integral_constant@_N$00@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@QEBAXXZ @ 0x180111948 (--R-$_PPLTaskHandle@EU-$_ContinuationTaskHandle@XXV_lambda_027b24fdc917679ec1076693e33759e9_@@U-.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800173E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x180018D24 (-_Xbad_function_call@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$_Resetp@U?$_Task_impl@E@details@Concurrency@@@?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@AEAAXPEAU?$_Task_impl@E@details@Concurrency@@@Z @ 0x18010F604 (--$_Resetp@U-$_Task_impl@E@details@Concurrency@@@-$shared_ptr@U-$_Task_impl@E@details@Concurrenc.c)
 *     ??4?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18011155C (--4-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x18011E578 (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ?_Perform@?$_Continuation_func_transformer@V?$task@X@Concurrency@@X@Concurrency@@SA?AV?$function@$$A6AEV?$task@X@Concurrency@@@Z@std@@V?$function@$$A6AXV?$task@X@Concurrency@@@Z@4@@Z @ 0x1801214C8 (-_Perform@-$_Continuation_func_transformer@V-$task@X@Concurrency@@X@Concurrency@@SA-AV-$function.c)
 *     ?_Tidy@?$_Func_class@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x1802A5A20 (-_Tidy@-$_Func_class@EV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_.c)
 */

// Hidden C++ exception states: #wind=11
void __fastcall Concurrency::task<unsigned char>::_ContinuationTaskHandle<void,void,_lambda_027b24fdc917679ec1076693e33759e9_,std::integral_constant<bool,1>,Concurrency::details::_TypeSelectorNoAsync>::_Continue(
        __int64 a1)
{
  __int64 v2; // rcx
  std::_Ref_count_base *v3[2]; // [rsp+28h] [rbp-49h] BYREF
  std::_Ref_count_base **v4; // [rsp+38h] [rbp-39h]
  std::_Ref_count_base *v5; // [rsp+40h] [rbp-31h] BYREF
  std::_Ref_count_base *v6; // [rsp+48h] [rbp-29h]
  _QWORD v7[3]; // [rsp+50h] [rbp-21h] BYREF
  _QWORD *v8; // [rsp+68h] [rbp-9h]
  __int64 v9; // [rsp+70h] [rbp-1h]
  std::_Ref_count_base **v10; // [rsp+78h] [rbp+7h]
  _QWORD *v11; // [rsp+80h] [rbp+Fh]
  std::_Ref_count_base **v12; // [rsp+88h] [rbp+17h]
  _QWORD *v13; // [rsp+90h] [rbp+1Fh]
  _BYTE v14[32]; // [rsp+98h] [rbp+27h] BYREF

  v9 = -2LL;
  v4 = v3;
  *(_OWORD *)v3 = 0LL;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::_Resetp<Concurrency::details::_Task_impl<unsigned char>>((__int64)v3);
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::operator=((__int64 *)v3, (__int64 *)(a1 + 56));
  v10 = &v5;
  v11 = v7;
  v6 = v3[1];
  v3[1] = 0LL;
  v5 = v3[0];
  v3[0] = 0LL;
  v12 = &v5;
  v8 = 0LL;
  v4 = (std::_Ref_count_base **)v7;
  v13 = v7;
  v7[0] = &std::_Func_impl<std::_Callable_obj<_lambda_027b24fdc917679ec1076693e33759e9_,0>,std::allocator<std::_Func_class<void,Concurrency::task<void>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,Concurrency::task<void>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v7[1] = *(_QWORD *)(a1 + 72);
  v8 = v7;
  v2 = *(_QWORD *)(Concurrency::_Continuation_func_transformer<Concurrency::task<void>,void>::_Perform(v14, v7) + 24);
  if ( !v2 )
    std::_Xbad_function_call();
  (*(void (__fastcall **)(__int64, std::_Ref_count_base **))(*(_QWORD *)v2 + 16LL))(v2, &v5);
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(*(Concurrency::details::_Task_impl_base **)(a1 + 40));
  std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(v14);
  std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(v14);
  if ( v3[1] )
    std::_Ref_count_base::_Decref(v3[1]);
}
