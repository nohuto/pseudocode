/*
 * XREFs of ?_Perform@?$_Continuation_func_transformer@EX@Concurrency@@SA?AV?$function@$$A6AEE@Z@std@@V?$function@$$A6AXE@Z@4@@Z @ 0x180114A84
 * Callers:
 *     ?_Continue@?$_ContinuationTaskHandle@EXV_lambda_551b68cbe210aa81e3cebe54c7acd985_@@U?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x180110D70 (-_Continue@-$_ContinuationTaskHandle@EXV_lambda_551b68cbe210aa81e3cebe54c7acd985_@@U-$integral_c.c)
 * Callees:
 *     ??$_MakeTToUnitFunc@E@details@Concurrency@@YA?AV?$function@$$A6AEE@Z@std@@AEBV?$function@$$A6AXE@Z@3@@Z @ 0x1801071D0 (--$_MakeTToUnitFunc@E@details@Concurrency@@YA-AV-$function@$$A6AEE@Z@std@@AEBV-$function@$$A6AXE.c)
 *     ??1?$function@$$A6A?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z@std@@QEAA@XZ @ 0x180232B38 (--1-$function@$$A6A-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBV12@@Z@std.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Concurrency::_Continuation_func_transformer<unsigned char,void>::_Perform(__int64 a1, __int64 a2)
{
  Concurrency::details::_MakeTToUnitFunc<unsigned char>(a1);
  std::function<std::wstring (std::wstring const &)>::~function<std::wstring (std::wstring const &)>(a2);
  return a1;
}
