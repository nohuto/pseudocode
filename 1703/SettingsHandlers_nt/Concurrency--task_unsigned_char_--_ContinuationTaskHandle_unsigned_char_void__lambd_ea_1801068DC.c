/*
 * XREFs of Concurrency::task_unsigned_char_::_ContinuationTaskHandle_unsigned_char_void__lambda_46bcd20538be875b834c828d87b6132d__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue @ 0x1801068DC
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_ContinuationTaskHandle_unsigned_char_void__lambda_46bcd20538be875b834c828d87b6132d__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::operator() @ 0x18010062C (Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char_--_Continuati.c)
 * Callees:
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x18001AFAC (-_Xbad_function_call@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x180107AEC (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ?_Perform@?$_Continuation_func_transformer@EX@Concurrency@@SA?AV?$function@$$A6AEE@Z@std@@V?$function@$$A6AXE@Z@4@@Z @ 0x18010A540 (-_Perform@-$_Continuation_func_transformer@EX@Concurrency@@SA-AV-$function@$$A6AEE@Z@std@@V-$fun.c)
 *     ?_Tidy@?$_Func_class@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18010B308 (-_Tidy@-$_Func_class@EV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Concurrency::task_unsigned_char_::_ContinuationTaskHandle_unsigned_char_void__lambda_46bcd20538be875b834c828d87b6132d__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue(
        __int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  _BYTE v5[8]; // [rsp+28h] [rbp-19h] BYREF
  _QWORD *v6; // [rsp+30h] [rbp-11h]
  _QWORD v7[7]; // [rsp+38h] [rbp-9h] BYREF
  _BYTE v8[32]; // [rsp+70h] [rbp+2Fh] BYREF

  v7[4] = -2LL;
  v7[5] = v7;
  v6 = v7;
  v7[6] = v7;
  v7[0] = off_180297390;
  v7[3] = v7;
  v2 = Concurrency::_Continuation_func_transformer<unsigned char,void>::_Perform(v8, v7);
  v5[0] = *(_BYTE *)(*(_QWORD *)(a1 + 56) + 160LL);
  v3 = *(_QWORD *)(v2 + 24);
  if ( !v3 )
    std::_Xbad_function_call();
  (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v3 + 16LL))(v3, v5);
  Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(*(Concurrency::details::_Task_impl_base **)(a1 + 40));
  std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(v8);
  return std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(v8);
}
