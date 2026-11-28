/*
 * XREFs of ?_Perform@?$_Init_func_transformer@X@Concurrency@@SA?AV?$function@$$A6AEXZ@std@@V?$function@$$A6AXXZ@4@@Z @ 0x180114B2C
 * Callers:
 *     ?_Init@?$_InitialTaskHandle@XV_lambda_5324368cecc1700bf09dd4af1be54a48_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x180112CDC (-_Init@-$_InitialTaskHandle@XV_lambda_5324368cecc1700bf09dd4af1be54a48_@@U_TypeSelectorNoAsync@d.c)
 *     ?_Init@?$_InitialTaskHandle@XV_lambda_79970520d6ddfc2c97850e4ba1a15c6f_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x180112DD0 (-_Init@-$_InitialTaskHandle@XV_lambda_79970520d6ddfc2c97850e4ba1a15c6f_@@U_TypeSelectorNoAsync@d.c)
 *     ?_Init@?$_InitialTaskHandle@XV_lambda_93c01105bf8db68b510a265c81b79ad7_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x180112EC4 (-_Init@-$_InitialTaskHandle@XV_lambda_93c01105bf8db68b510a265c81b79ad7_@@U_TypeSelectorNoAsync@d.c)
 *     ?_Init@?$_InitialTaskHandle@XV_lambda_bc8f703ca264af36c0e12bac781dfb5b_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x180112FB8 (-_Init@-$_InitialTaskHandle@XV_lambda_bc8f703ca264af36c0e12bac781dfb5b_@@U_TypeSelectorNoAsync@d.c)
 *     ?_Init@?$_InitialTaskHandle@XV_lambda_c7d8a374e10586aa8f67cf34d76c8b42_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x1801130AC (-_Init@-$_InitialTaskHandle@XV_lambda_c7d8a374e10586aa8f67cf34d76c8b42_@@U_TypeSelectorNoAsync@d.c)
 * Callees:
 *     ?_MakeVoidToUnitFunc@details@Concurrency@@YA?AV?$function@$$A6AEXZ@std@@AEBV?$function@$$A6AXXZ@4@@Z @ 0x180114634 (-_MakeVoidToUnitFunc@details@Concurrency@@YA-AV-$function@$$A6AEXZ@std@@AEBV-$function@$$A6AXXZ@.c)
 *     ??1?$function@$$A6A?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z@std@@QEAA@XZ @ 0x180232B38 (--1-$function@$$A6A-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBV12@@Z@std.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Concurrency::_Init_func_transformer<void>::_Perform(__int64 a1, __int64 a2)
{
  Concurrency::details::_MakeVoidToUnitFunc(a1, a2);
  std::function<std::wstring (std::wstring const &)>::~function<std::wstring (std::wstring const &)>(a2);
  return a1;
}
