/*
 * XREFs of ?_Perform@?$_Continuation_func_transformer@V?$task@X@Concurrency@@X@Concurrency@@SA?AV?$function@$$A6AEV?$task@X@Concurrency@@@Z@std@@V?$function@$$A6AXV?$task@X@Concurrency@@@Z@4@@Z @ 0x180114AD8
 * Callers:
 *     ?_Continue@?$_ContinuationTaskHandle@XXV_lambda_2af8852b6d1d5111bded634e78971745_@@U?$integral_constant@_N$00@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU?$integral_constant@_N$00@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x180110EA8 (-_Continue@-$_ContinuationTaskHandle@XXV_lambda_2af8852b6d1d5111bded634e78971745_@@U-$integral_c.c)
 * Callees:
 *     ??$_MakeTToUnitFunc@V?$task@X@Concurrency@@@details@Concurrency@@YA?AV?$function@$$A6AEV?$task@X@Concurrency@@@Z@std@@AEBV?$function@$$A6AXV?$task@X@Concurrency@@@Z@3@@Z @ 0x1801072D8 (--$_MakeTToUnitFunc@V-$task@X@Concurrency@@@details@Concurrency@@YA-AV-$function@$$A6AEV-$task@X.c)
 *     ??1?$function@$$A6A?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z@std@@QEAA@XZ @ 0x180232B38 (--1-$function@$$A6A-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBV12@@Z@std.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Concurrency::_Continuation_func_transformer<Concurrency::task<void>,void>::_Perform(
        __int64 a1,
        __int64 a2)
{
  Concurrency::details::_MakeTToUnitFunc<Concurrency::task<void>>(a1);
  std::function<std::wstring (std::wstring const &)>::~function<std::wstring (std::wstring const &)>(a2);
  return a1;
}
