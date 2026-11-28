/*
 * XREFs of ??R?$_Func_class@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@QEBA?AVcloud_store_save_result@wil@@XZ @ 0x1800E5460
 * Callers:
 *     Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_29acf63ccb9c30523f709ffe84d4e4e0__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1800EBAA0 (Concurrency--task_wil--cloud_store_save_result_--_InitialTaskHandle_wil--cloud_stor_ea_1800EBAA0.c)
 *     Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_0e7e258dc9a7325498881c2ba1512d20__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x18021B110 (Concurrency--task_wil--cloud_store_save_result_--_InitialTaskHandle_wil--cloud_stor_ea_18021B110.c)
 *     Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_2757cb3b9caeeea3ce18846004c5b753__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x18021B220 (Concurrency--task_wil--cloud_store_save_result_--_InitialTaskHandle_wil--cloud_stor_ea_18021B220.c)
 * Callees:
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x18001AFAC (-_Xbad_function_call@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Func_class<wil::cloud_store_save_result,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 24);
  if ( !v2 )
    std::_Xbad_function_call();
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return a2;
}
