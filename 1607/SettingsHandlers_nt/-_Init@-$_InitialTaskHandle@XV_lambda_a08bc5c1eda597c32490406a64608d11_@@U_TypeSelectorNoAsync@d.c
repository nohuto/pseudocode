/*
 * XREFs of ?_Init@?$_InitialTaskHandle@XV_lambda_a08bc5c1eda597c32490406a64608d11_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x18011F1D0
 * Callers:
 *     ??R?$_PPLTaskHandle@EU?$_InitialTaskHandle@XV_lambda_a08bc5c1eda597c32490406a64608d11_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@V_UnrealizedChore@details@pplx@@@details@Concurrency@@QEBAXXZ @ 0x180111B68 (--R-$_PPLTaskHandle@EU-$_InitialTaskHandle@XV_lambda_a08bc5c1eda597c32490406a64608d11_@@U_TypeSe.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??R?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QEBAXXZ @ 0x18011180C (--R-$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QEBAXXZ.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x18011E578 (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ?_Perform@?$_Init_func_transformer@X@Concurrency@@SA?AV?$function@$$A6AEXZ@std@@V?$function@$$A6AXXZ@4@@Z @ 0x18012151C (-_Perform@-$_Init_func_transformer@X@Concurrency@@SA-AV-$function@$$A6AEXZ@std@@V-$function@$$A6.c)
 *     ??1?$function@$$A6A?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z@std@@QEAA@XZ @ 0x180267738 (--1-$function@$$A6A-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBV12@@Z@std.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Concurrency::task<unsigned char>::_InitialTaskHandle<void,_lambda_a08bc5c1eda597c32490406a64608d11_,Concurrency::details::_TypeSelectorNoAsync>::_Init(
        __int64 a1)
{
  __int64 v2; // rax
  Concurrency::details::_Task_impl_base *v3; // rbx
  char v4; // al
  _QWORD v6[7]; // [rsp+30h] [rbp-11h] BYREF
  _BYTE v7[32]; // [rsp+68h] [rbp+27h] BYREF

  v6[4] = -2LL;
  v6[5] = v6;
  v6[6] = v6;
  v6[0] = &std::_Func_impl<std::_Callable_obj<_lambda_a08bc5c1eda597c32490406a64608d11_,0>,std::allocator<std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v6[3] = v6;
  v2 = Concurrency::_Init_func_transformer<void>::_Perform(v7, v6);
  v3 = *(Concurrency::details::_Task_impl_base **)(a1 + 24);
  v4 = std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(v2);
  Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(v3, v4);
  return std::function<std::wstring (std::wstring const &)>::~function<std::wstring (std::wstring const &)>(v7);
}
