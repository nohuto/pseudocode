/*
 * XREFs of ??R?$_Func_class@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@QEBA?AVcloud_store_save_result@wil@@XZ @ 0x18026931C
 * Callers:
 *     ?_Init@?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_6443db940031a6dcd2367cfa638f1713_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x180271F6C (-_Init@-$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_6443db940031a6dcd2367cfa638f1.c)
 *     ?_Init@?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_a5444def3f71658a4479e82f298a149f_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x18027207C (-_Init@-$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_a5444def3f71658a4479e82f298a1.c)
 * Callees:
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x180018D24 (-_Xbad_function_call@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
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
