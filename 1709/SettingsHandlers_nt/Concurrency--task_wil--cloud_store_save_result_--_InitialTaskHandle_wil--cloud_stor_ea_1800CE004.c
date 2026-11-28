/*
 * XREFs of Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_26216c96e6fb4d30fb51c21f81bf4f38__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1800CE004
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_wil::cloud_store_save_result_Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_26216c96e6fb4d30fb51c21f81bf4f38__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x1800CA468 (Concurrency--details--_PPLTaskHandle_wil--cloud_store_save_result_Concurrency--task_wil--cloud_s.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001535C (-_Xbad_alloc@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?_Tidy@?$_Func_class@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18003B348 (-_Tidy@-$_Func_class@EV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_.c)
 *     _lambda_26216c96e6fb4d30fb51c21f81bf4f38_::_lambda_26216c96e6fb4d30fb51c21f81bf4f38_ @ 0x1800C8878 (_lambda_26216c96e6fb4d30fb51c21f81bf4f38_--_lambda_26216c96e6fb4d30fb51c21f81bf4f38_.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@QEAAXVcloud_store_save_result@wil@@@Z @ 0x1800CDCD0 (-_FinalizeAndRunContinuations@-$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@Q.c)
 *     ?_Perform@?$_Init_func_transformer@Vcloud_store_save_result@wil@@@Concurrency@@SA?AV?$function@$$A6A?AVcloud_store_save_result@wil@@XZ@std@@V34@@Z @ 0x1800CE5AC (-_Perform@-$_Init_func_transformer@Vcloud_store_save_result@wil@@@Concurrency@@SA-AV-$function@$.c)
 *     ??R?$_Func_class@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@U_Nil@2@U32@U32@U32@U32@U32@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBV21@@Z @ 0x1801FC85C (--R-$_Func_class@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBV12@U_Nil@2@U3.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_26216c96e6fb4d30fb51c21f81bf4f38__Concurrency::details::_TypeSelectorNoAsync_::_Init(
        __int64 a1)
{
  _QWORD *v2; // rbx
  __int64 v3; // rax
  Concurrency::details::_Task_impl_base *v4; // rbx
  __int64 *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rdx
  _BYTE v9[8]; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v10[24]; // [rsp+40h] [rbp-58h] BYREF
  _QWORD *v11; // [rsp+58h] [rbp-40h]
  _BYTE v12[32]; // [rsp+60h] [rbp-38h] BYREF

  v11 = 0LL;
  v2 = operator new(0xA0uLL);
  if ( !v2 )
    std::_Xbad_alloc();
  *v2 = off_1802482C0;
  lambda_26216c96e6fb4d30fb51c21f81bf4f38_::_lambda_26216c96e6fb4d30fb51c21f81bf4f38_((__int64)(v2 + 1), a1 + 40);
  v11 = v2;
  v3 = Concurrency::_Init_func_transformer<wil::cloud_store_save_result>::_Perform(v12, v10);
  v4 = *(Concurrency::details::_Task_impl_base **)(a1 + 24);
  v5 = (__int64 *)std::_Func_class<std::wstring,std::wstring const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
                    v3,
                    v9);
  Concurrency::details::_Task_impl<wil::cloud_store_save_result>::_FinalizeAndRunContinuations(v4, *v5);
  std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (__int64)v12,
    v6);
  return std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
           (__int64)v12,
           v7);
}
