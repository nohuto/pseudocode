/*
 * XREFs of ??R?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QEBAXXZ @ 0x18011180C
 * Callers:
 *     ?_Bridge@_TaskProcThunk@details@Concurrency@@SAXPEAX@Z @ 0x18011C0E0 (-_Bridge@_TaskProcThunk@details@Concurrency@@SAXPEAX@Z.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_e0b623a606acfd10554dbddbb0c1a7da_@@$0A@@std@@V?$allocator@V?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@@2@EU_Nil@2@U42@U42@U42@U42@U42@U42@@std@@UEAAEXZ @ 0x18011E370 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_e0b623a606acfd10554dbddbb0c1a7da_@@$0A@@std@@V-.c)
 *     ?_Init@?$_InitialTaskHandle@XV_lambda_5dfba951225f443a77ed674579a0d9e7_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x18011F0DC (-_Init@-$_InitialTaskHandle@XV_lambda_5dfba951225f443a77ed674579a0d9e7_@@U_TypeSelectorNoAsync@d.c)
 *     ?_Init@?$_InitialTaskHandle@XV_lambda_a08bc5c1eda597c32490406a64608d11_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x18011F1D0 (-_Init@-$_InitialTaskHandle@XV_lambda_a08bc5c1eda597c32490406a64608d11_@@U_TypeSelectorNoAsync@d.c)
 *     ?_Init@?$_InitialTaskHandle@XV_lambda_a82e98e233cfeb4754ac07b1cb9178d1_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x18011F2C4 (-_Init@-$_InitialTaskHandle@XV_lambda_a82e98e233cfeb4754ac07b1cb9178d1_@@U_TypeSelectorNoAsync@d.c)
 *     ?_Init@?$_InitialTaskHandle@XV_lambda_c062d5eeed8dae0dba76749090d6f12c_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x18011F3B8 (-_Init@-$_InitialTaskHandle@XV_lambda_c062d5eeed8dae0dba76749090d6f12c_@@U_TypeSelectorNoAsync@d.c)
 *     ?_Init@?$_InitialTaskHandle@XV_lambda_d732f96aa91a397a276e16d711202c5f_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x18011F4AC (-_Init@-$_InitialTaskHandle@XV_lambda_d732f96aa91a397a276e16d711202c5f_@@U_TypeSelectorNoAsync@d.c)
 *     Concurrency::details::_ScheduleFuncWithAutoInline @ 0x1801221F8 (Concurrency--details--_ScheduleFuncWithAutoInline.c)
 * Callees:
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x180018D24 (-_Xbad_function_call@std@@YAXXZ.c)
 */

__int64 __fastcall std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
        __int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 24);
  if ( !v1 )
    std::_Xbad_function_call();
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}
