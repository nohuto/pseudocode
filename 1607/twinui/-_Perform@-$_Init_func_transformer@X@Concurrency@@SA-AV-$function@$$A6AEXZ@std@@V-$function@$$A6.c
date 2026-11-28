/*
 * XREFs of ?_Perform@?$_Init_func_transformer@X@Concurrency@@SA?AV?$function@$$A6AEXZ@std@@V?$function@$$A6AXXZ@4@@Z @ 0x1803D0078
 * Callers:
 *     ?_Init@?$_InitialTaskHandle@XV_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x1803CEBB0 (-_Init@-$_InitialTaskHandle@XV_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@U_TypeSelectorNoAsync@d.c)
 * Callees:
 *     ?_MakeVoidToUnitFunc@details@Concurrency@@YA?AV?$function@$$A6AEXZ@std@@AEBV?$function@$$A6AXXZ@4@@Z @ 0x1803CFB78 (-_MakeVoidToUnitFunc@details@Concurrency@@YA-AV-$function@$$A6AEXZ@std@@AEBV-$function@$$A6AXXZ@.c)
 *     ??1?$function@$$A6AXXZ@std@@QEAA@XZ @ 0x18040DD64 (--1-$function@$$A6AXXZ@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Concurrency::_Init_func_transformer<void>::_Perform(__int64 a1, __int64 a2)
{
  Concurrency::details::_MakeVoidToUnitFunc(a1, a2);
  std::function<void (void)>::~function<void (void)>(a2);
  return a1;
}
