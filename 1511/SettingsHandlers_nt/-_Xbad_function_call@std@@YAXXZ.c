/*
 * XREFs of ?_Xbad_function_call@std@@YAXXZ @ 0x18000D974
 * Callers:
 *     _lambda_1a04336100d94f9086f0d99cba777a14_::operator() @ 0x1801091B4 (_lambda_1a04336100d94f9086f0d99cba777a14_--operator().c)
 *     ??R?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QEBAXXZ @ 0x180109690 (--R-$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QEBAXXZ.c)
 *     ?_Continue@?$_ContinuationTaskHandle@EXV_lambda_551b68cbe210aa81e3cebe54c7acd985_@@U?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x180110D70 (-_Continue@-$_ContinuationTaskHandle@EXV_lambda_551b68cbe210aa81e3cebe54c7acd985_@@U-$integral_c.c)
 *     ?_Continue@?$_ContinuationTaskHandle@XXV_lambda_2af8852b6d1d5111bded634e78971745_@@U?$integral_constant@_N$00@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU?$integral_constant@_N$00@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x180110EA8 (-_Continue@-$_ContinuationTaskHandle@XXV_lambda_2af8852b6d1d5111bded634e78971745_@@U-$integral_c.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_ca6a126329a0c88b3f7bdaf6bd300f66_@@$0A@@std@@V?$allocator@V?$_Func_class@EEU_Nil@std@@U12@U12@U12@U12@U12@@std@@@2@EEU_Nil@2@U42@U42@U42@U42@U42@@std@@UEAAE$$QEAE@Z @ 0x1801123D0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_ca6a126329a0c88b3f7bdaf6bd300f66_@@$0A@@std@@V-.c)
 *     ??R?$_Func_class@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@U_Nil@2@U32@U32@U32@U32@U32@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBV21@@Z @ 0x180229894 (--R-$_Func_class@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBV12@U_Nil@2@U3.c)
 *     ?Invoke@CSearchCompletedCallback@@UEAAJPEAUISearchJob@@PEAUISearchCompletedCallbackArgs@@@Z @ 0x180233140 (-Invoke@CSearchCompletedCallback@@UEAAJPEAUISearchJob@@PEAUISearchCompletedCallbackArgs@@@Z.c)
 *     ?SearchCallback@CUpdateSearcher@@AEAAJPEAUISearchJob@@@Z @ 0x1802332B0 (-SearchCallback@CUpdateSearcher@@AEAAJPEAUISearchJob@@@Z.c)
 *     ForEachRegisteredApp @ 0x180268B00 (ForEachRegisteredApp.c)
 * Callees:
 *     ??0bad_function_call@std@@QEAA@PEBD@Z @ 0x18000D720 (--0bad_function_call@std@@QEAA@PEBD@Z.c)
 *     _CxxThrowException_0 @ 0x18000E47C (_CxxThrowException_0.c)
 */

void __noreturn std::_Xbad_function_call(void)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_function_call::bad_function_call((std::bad_function_call *)pExceptionObject, 0LL);
  throw (std::bad_function_call *)pExceptionObject;
}
