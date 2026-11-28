/*
 * XREFs of Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_c388ceb6e21ed47becc1ba6cbfc11075__std::integral_constant_bool_1__Concurrency::details::_TypeSelectorNoAsync_::_Continue @ 0x1801069F4
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_c388ceb6e21ed47becc1ba6cbfc11075__std::integral_constant_bool_1__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::operator() @ 0x180100738 (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char__ea_180100738.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001A79C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x18001AFAC (-_Xbad_function_call@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x180107AEC (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ?_Perform@?$_Continuation_func_transformer@V?$task@X@Concurrency@@X@Concurrency@@SA?AV?$function@$$A6AEV?$task@X@Concurrency@@@Z@std@@V?$function@$$A6AXV?$task@X@Concurrency@@@Z@4@@Z @ 0x18010A594 (-_Perform@-$_Continuation_func_transformer@V-$task@X@Concurrency@@X@Concurrency@@SA-AV-$function.c)
 *     ?_Tidy@?$_Func_class@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18010B308 (-_Tidy@-$_Func_class@EV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_.c)
 *     ??$_Resetp@U?$_Task_impl@E@details@Concurrency@@@?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@AEAAXPEAU?$_Task_impl@E@details@Concurrency@@@Z @ 0x18020F1A8 (--$_Resetp@U-$_Task_impl@E@details@Concurrency@@@-$shared_ptr@U-$_Task_impl@E@details@Concurrenc.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x180278CC8 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=11
void __fastcall Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_c388ceb6e21ed47becc1ba6cbfc11075__std::integral_constant_bool_1__Concurrency::details::_TypeSelectorNoAsync_::_Continue(
        __int64 a1)
{
  __int64 v2; // rax
  std::_Ref_count_base *v3; // rdx
  std::_Ref_count_base *v4; // rdx
  __int64 v5; // rcx
  std::_Ref_count_base *v6[2]; // [rsp+28h] [rbp-49h] BYREF
  std::_Ref_count_base *v7; // [rsp+38h] [rbp-39h] BYREF
  std::_Ref_count_base *v8; // [rsp+40h] [rbp-31h]
  std::_Ref_count_base **v9; // [rsp+48h] [rbp-29h]
  _QWORD v10[3]; // [rsp+50h] [rbp-21h] BYREF
  _QWORD *v11; // [rsp+68h] [rbp-9h]
  __int64 v12; // [rsp+70h] [rbp-1h]
  std::_Ref_count_base **v13; // [rsp+78h] [rbp+7h]
  _QWORD *v14; // [rsp+80h] [rbp+Fh]
  std::_Ref_count_base **v15; // [rsp+88h] [rbp+17h]
  _QWORD *v16; // [rsp+90h] [rbp+1Fh]
  _BYTE v17[32]; // [rsp+98h] [rbp+27h] BYREF

  v12 = -2LL;
  v9 = v6;
  *(_OWORD *)v6 = 0LL;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::_Resetp<Concurrency::details::_Task_impl<unsigned char>>(v6);
  v2 = std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
         &v7,
         a1 + 56);
  v3 = *(std::_Ref_count_base **)(v2 + 8);
  *(std::_Ref_count_base **)(v2 + 8) = v6[1];
  v6[1] = v3;
  v4 = *(std::_Ref_count_base **)v2;
  *(std::_Ref_count_base **)v2 = v6[0];
  v6[0] = v4;
  if ( v8 )
  {
    std::_Ref_count_base::_Decref(v8);
    v4 = v6[0];
  }
  v13 = &v7;
  v14 = v10;
  v8 = v6[1];
  v6[1] = 0LL;
  v7 = v4;
  v6[0] = 0LL;
  v15 = &v7;
  v11 = 0LL;
  v9 = (std::_Ref_count_base **)v10;
  v16 = v10;
  v10[0] = off_180297358;
  v10[1] = *(_QWORD *)(a1 + 72);
  v11 = v10;
  v5 = *(_QWORD *)(Concurrency::_Continuation_func_transformer<Concurrency::task<void>,void>::_Perform(v17, v10) + 24);
  if ( !v5 )
    std::_Xbad_function_call();
  (*(void (__fastcall **)(__int64, std::_Ref_count_base **))(*(_QWORD *)v5 + 16LL))(v5, &v7);
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(*(Concurrency::details::_Task_impl_base **)(a1 + 40));
  std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(v17);
  std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(v17);
  if ( v6[1] )
    std::_Ref_count_base::_Decref(v6[1]);
}
