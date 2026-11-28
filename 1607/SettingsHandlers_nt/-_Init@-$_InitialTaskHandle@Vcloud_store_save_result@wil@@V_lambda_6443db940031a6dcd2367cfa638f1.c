/*
 * XREFs of ?_Init@?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_6443db940031a6dcd2367cfa638f1713_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x180271F6C
 * Callers:
 *     ??R?$_PPLTaskHandle@Vcloud_store_save_result@wil@@U?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_6443db940031a6dcd2367cfa638f1713_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@V_UnrealizedChore@details@pplx@@@details@Concurrency@@QEBAXXZ @ 0x180269818 (--R-$_PPLTaskHandle@Vcloud_store_save_result@wil@@U-$_InitialTaskHandle@Vcloud_store_save_result.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018CFC (-_Xbad_alloc@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??$?0AEBV_lambda_6443db940031a6dcd2367cfa638f1713_@@@?$_Func_impl@U?$_Callable_obj@V_lambda_6443db940031a6dcd2367cfa638f1713_@@$0A@@std@@V?$allocator@V?$_Func_class@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@Vcloud_store_save_result@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@QEAA@AEBV_lambda_6443db940031a6dcd2367cfa638f1713_@@AEBV?$allocator@V?$_Func_impl@U?$_Callable_obj@V_lambda_6443db940031a6dcd2367cfa638f1713_@@$0A@@std@@V?$allocator@V?$_Func_class@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@Vcloud_store_save_result@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@@1@@Z @ 0x180244C38 (--$-0AEBV_lambda_6443db940031a6dcd2367cfa638f1713_@@@-$_Func_impl@U-$_Callable_obj@V_lambda_6443.c)
 *     ??1?$function@$$A6A?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z@std@@QEAA@XZ @ 0x180267738 (--1-$function@$$A6A-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBV12@@Z@std.c)
 *     ??R?$_Func_class@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@QEBA?AVcloud_store_save_result@wil@@XZ @ 0x18026931C (--R-$_Func_class@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@QEBA-AVc.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@QEAAXVcloud_store_save_result@wil@@@Z @ 0x180271158 (-_FinalizeAndRunContinuations@-$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@Q.c)
 *     ?_Perform@?$_Init_func_transformer@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@SA?AV?$function@$$A6A?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@XZ@std@@V34@@Z @ 0x180273920 (-_Perform@-$_Init_func_transformer@V-$cloud_store_data@URadialControllerSettings@Input@Data@Wind.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_6443db940031a6dcd2367cfa638f1713_,Concurrency::details::_TypeSelectorNoAsync>::_Init(
        __int64 a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rax
  Concurrency::details::_Task_impl_base *v4; // rbx
  __int64 *v5; // rax
  _BYTE v7[8]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v8[24]; // [rsp+48h] [rbp-50h] BYREF
  _QWORD *v9; // [rsp+60h] [rbp-38h]
  _BYTE v10[32]; // [rsp+68h] [rbp-30h] BYREF

  v9 = 0LL;
  v2 = operator new(0x1F8uLL);
  if ( !v2 )
    std::_Xbad_alloc();
  v9 = std::_Func_impl<std::_Callable_obj<_lambda_6443db940031a6dcd2367cfa638f1713_,0>,std::allocator<std::_Func_class<wil::cloud_store_save_result,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,wil::cloud_store_save_result,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Func_impl<std::_Callable_obj<_lambda_6443db940031a6dcd2367cfa638f1713_,0>,std::allocator<std::_Func_class<wil::cloud_store_save_result,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,wil::cloud_store_save_result,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>(v2);
  v3 = Concurrency::_Init_func_transformer<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::_Perform(
         v10,
         v8);
  v4 = *(Concurrency::details::_Task_impl_base **)(a1 + 24);
  v5 = (__int64 *)std::_Func_class<wil::cloud_store_save_result,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
                    v3,
                    (__int64)v7);
  Concurrency::details::_Task_impl<wil::cloud_store_save_result>::_FinalizeAndRunContinuations(v4, *v5);
  return std::function<std::wstring (std::wstring const &)>::~function<std::wstring (std::wstring const &)>((__int64)v10);
}
