/*
 * XREFs of Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_29acf63ccb9c30523f709ffe84d4e4e0__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1800EBAA0
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_wil::cloud_store_save_result_Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_29acf63ccb9c30523f709ffe84d4e4e0__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x1800E54B8 (Concurrency--details--_PPLTaskHandle_wil--cloud_store_save_result_Concurrency--task_wil--cloud_s.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18001AD3C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001AF8C (-_Xbad_alloc@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _lambda_29acf63ccb9c30523f709ffe84d4e4e0_::_lambda_29acf63ccb9c30523f709ffe84d4e4e0_ @ 0x1800E0A1C (_lambda_29acf63ccb9c30523f709ffe84d4e4e0_--_lambda_29acf63ccb9c30523f709ffe84d4e4e0_.c)
 *     ??R?$_Func_class@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@QEBA?AVcloud_store_save_result@wil@@XZ @ 0x1800E5460 (--R-$_Func_class@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@QEBA-AVc.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@QEAAXVcloud_store_save_result@wil@@@Z @ 0x1800EB2F0 (-_FinalizeAndRunContinuations@-$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@Q.c)
 *     ?_Tidy@?$_Func_class@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18010B308 (-_Tidy@-$_Func_class@EV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_.c)
 *     ?_Perform@?$_Init_func_transformer@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@SA?AV?$function@$$A6A?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@XZ@std@@V34@@Z @ 0x18021C1C0 (-_Perform@-$_Init_func_transformer@V-$cloud_store_data@URadialControllerSettings@Input@Data@Wind.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_29acf63ccb9c30523f709ffe84d4e4e0__Concurrency::details::_TypeSelectorNoAsync_::_Init(
        __int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  __int64 v4; // rax
  Concurrency::details::_Task_impl_base *v5; // rbx
  __int64 *v6; // rax
  char v8[8]; // [rsp+48h] [rbp+7h] BYREF
  char v9[24]; // [rsp+50h] [rbp+Fh] BYREF
  _QWORD *v10; // [rsp+68h] [rbp+27h]
  _BYTE v11[32]; // [rsp+70h] [rbp+2Fh] BYREF

  v10 = 0LL;
  v2 = operator new(0xA0uLL);
  v3 = v2;
  if ( !v2 )
    std::_Xbad_alloc();
  *v2 = off_180296F68;
  lambda_29acf63ccb9c30523f709ffe84d4e4e0_::_lambda_29acf63ccb9c30523f709ffe84d4e4e0_((__int64)(v2 + 1), a1 + 40);
  v10 = v3;
  v4 = Concurrency::_Init_func_transformer<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::_Perform(
         v11,
         v9);
  v5 = *(Concurrency::details::_Task_impl_base **)(a1 + 24);
  v6 = (__int64 *)std::_Func_class<wil::cloud_store_save_result,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
                    v4,
                    (__int64)v8);
  Concurrency::details::_Task_impl<wil::cloud_store_save_result>::_FinalizeAndRunContinuations(v5, *v6);
  std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(v11);
  return std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(v11);
}
