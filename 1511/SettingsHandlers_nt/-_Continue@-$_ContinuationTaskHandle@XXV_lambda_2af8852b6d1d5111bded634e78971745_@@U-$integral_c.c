/*
 * XREFs of ?_Continue@?$_ContinuationTaskHandle@XXV_lambda_2af8852b6d1d5111bded634e78971745_@@U?$integral_constant@_N$00@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU?$integral_constant@_N$00@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x180110EA8
 * Callers:
 *     ??R?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@XXV_lambda_2af8852b6d1d5111bded634e78971745_@@U?$integral_constant@_N$00@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@QEBAXXZ @ 0x180109800 (--R-$_PPLTaskHandle@EU-$_ContinuationTaskHandle@XXV_lambda_2af8852b6d1d5111bded634e78971745_@@U-.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000BA38 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x18000D974 (-_Xbad_function_call@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$_Resetp@U?$_Task_impl@E@details@Concurrency@@@?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@AEAAXPEAU?$_Task_impl@E@details@Concurrency@@@Z @ 0x18010754C (--$_Resetp@U-$_Task_impl@E@details@Concurrency@@@-$shared_ptr@U-$_Task_impl@E@details@Concurrenc.c)
 *     ??4?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180109164 (--4-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x180112624 (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ?_Perform@?$_Continuation_func_transformer@V?$task@X@Concurrency@@X@Concurrency@@SA?AV?$function@$$A6AEV?$task@X@Concurrency@@@Z@std@@V?$function@$$A6AXV?$task@X@Concurrency@@@Z@4@@Z @ 0x180114AD8 (-_Perform@-$_Continuation_func_transformer@V-$task@X@Concurrency@@X@Concurrency@@SA-AV-$function.c)
 *     ?_Tidy@?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXXZ @ 0x18022A700 (-_Tidy@-$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=11
void __fastcall Concurrency::task<unsigned char>::_ContinuationTaskHandle<void,void,_lambda_2af8852b6d1d5111bded634e78971745_,std::integral_constant<bool,1>,Concurrency::details::_TypeSelectorNoAsync>::_Continue(
        __int64 a1)
{
  __int64 v2; // rdi
  std::_Ref_count_base *v3[2]; // [rsp+28h] [rbp-49h] BYREF
  std::_Ref_count_base **v4; // [rsp+38h] [rbp-39h]
  std::_Ref_count_base *v5; // [rsp+40h] [rbp-31h] BYREF
  std::_Ref_count_base *v6; // [rsp+48h] [rbp-29h]
  _QWORD v7[3]; // [rsp+50h] [rbp-21h] BYREF
  _QWORD *v8; // [rsp+68h] [rbp-9h]
  std::_Ref_count_base **v9; // [rsp+70h] [rbp-1h]
  _QWORD *v10; // [rsp+78h] [rbp+7h]
  _QWORD *v11; // [rsp+80h] [rbp+Fh]
  __int64 v12; // [rsp+88h] [rbp+17h]
  std::_Ref_count_base **v13; // [rsp+90h] [rbp+1Fh]
  _BYTE v14[32]; // [rsp+98h] [rbp+27h] BYREF

  v12 = -2LL;
  v4 = v3;
  *(_OWORD *)v3 = 0LL;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::_Resetp<Concurrency::details::_Task_impl<unsigned char>>((__int64)v3);
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::operator=((__int64 *)v3, (__int64 *)(a1 + 56));
  v13 = &v5;
  v10 = v7;
  v6 = v3[1];
  v3[1] = 0LL;
  v5 = v3[0];
  v3[0] = 0LL;
  v9 = &v5;
  v8 = 0LL;
  v4 = (std::_Ref_count_base **)v7;
  v11 = v7;
  v7[0] = &std::_Func_impl<std::_Callable_obj<_lambda_2af8852b6d1d5111bded634e78971745_,0>,std::allocator<std::_Func_class<void,Concurrency::task<void>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,Concurrency::task<void>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v7[1] = *(_QWORD *)(a1 + 72);
  v8 = v7;
  v2 = *(_QWORD *)(Concurrency::_Continuation_func_transformer<Concurrency::task<void>,void>::_Perform(v14, v7) + 24);
  if ( !v2 )
    std::_Xbad_function_call();
  (*(void (__fastcall **)(__int64, std::_Ref_count_base **))(*(_QWORD *)v2 + 16LL))(v2, &v5);
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(*(Concurrency::details::_Task_impl_base **)(a1 + 40));
  std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(v14);
  std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(v14);
  if ( v3[1] )
    std::_Ref_count_base::_Decref(v3[1]);
}
