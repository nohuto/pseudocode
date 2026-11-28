/*
 * XREFs of ?_Perform@?$_Init_func_transformer@X@Concurrency@@SA?AV?$function@$$A6AEXZ@std@@V?$function@$$A6AXXZ@4@@Z @ 0x18012151C
 * Callers:
 *     ?_Init@?$_InitialTaskHandle@XV_lambda_5dfba951225f443a77ed674579a0d9e7_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x18011F0DC (-_Init@-$_InitialTaskHandle@XV_lambda_5dfba951225f443a77ed674579a0d9e7_@@U_TypeSelectorNoAsync@d.c)
 *     ?_Init@?$_InitialTaskHandle@XV_lambda_a08bc5c1eda597c32490406a64608d11_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x18011F1D0 (-_Init@-$_InitialTaskHandle@XV_lambda_a08bc5c1eda597c32490406a64608d11_@@U_TypeSelectorNoAsync@d.c)
 *     ?_Init@?$_InitialTaskHandle@XV_lambda_a82e98e233cfeb4754ac07b1cb9178d1_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x18011F2C4 (-_Init@-$_InitialTaskHandle@XV_lambda_a82e98e233cfeb4754ac07b1cb9178d1_@@U_TypeSelectorNoAsync@d.c)
 *     ?_Init@?$_InitialTaskHandle@XV_lambda_c062d5eeed8dae0dba76749090d6f12c_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x18011F3B8 (-_Init@-$_InitialTaskHandle@XV_lambda_c062d5eeed8dae0dba76749090d6f12c_@@U_TypeSelectorNoAsync@d.c)
 *     ?_Init@?$_InitialTaskHandle@XV_lambda_d732f96aa91a397a276e16d711202c5f_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x18011F4AC (-_Init@-$_InitialTaskHandle@XV_lambda_d732f96aa91a397a276e16d711202c5f_@@U_TypeSelectorNoAsync@d.c)
 * Callees:
 *     ?_MakeVoidToUnitFunc@details@Concurrency@@YA?AV?$function@$$A6AEXZ@std@@AEBV?$function@$$A6AXXZ@4@@Z @ 0x180120F20 (-_MakeVoidToUnitFunc@details@Concurrency@@YA-AV-$function@$$A6AEXZ@std@@AEBV-$function@$$A6AXXZ@.c)
 *     ??1?$function@$$A6A?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z@std@@QEAA@XZ @ 0x180267738 (--1-$function@$$A6A-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBV12@@Z@std.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Concurrency::_Init_func_transformer<void>::_Perform(__int64 a1, __int64 a2)
{
  Concurrency::details::_MakeVoidToUnitFunc(a1);
  std::function<std::wstring (std::wstring const &)>::~function<std::wstring (std::wstring const &)>(a2);
  return a1;
}
