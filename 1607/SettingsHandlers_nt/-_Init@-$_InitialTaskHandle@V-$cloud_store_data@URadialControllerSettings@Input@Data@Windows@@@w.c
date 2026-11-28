/*
 * XREFs of ?_Init@?$_InitialTaskHandle@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V_lambda_bcfc7e966661cc53cba1c728cadb07fa_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x180271C3C
 * Callers:
 *     ??R?$_PPLTaskHandle@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U?$_InitialTaskHandle@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V_lambda_bcfc7e966661cc53cba1c728cadb07fa_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@V_UnrealizedChore@details@pplx@@@details@Concurrency@@QEBAXXZ @ 0x180269570 (--R-$_PPLTaskHandle@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U-$_.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018CFC (-_Xbad_alloc@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x18012200C (-_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 *     ??$?0AEBV_lambda_bcfc7e966661cc53cba1c728cadb07fa_@@@?$_Func_impl@U?$_Callable_obj@V_lambda_bcfc7e966661cc53cba1c728cadb07fa_@@$0A@@std@@V?$allocator@V?$_Func_class@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@QEAA@AEBV_lambda_bcfc7e966661cc53cba1c728cadb07fa_@@AEBV?$allocator@V?$_Func_impl@U?$_Callable_obj@V_lambda_bcfc7e966661cc53cba1c728cadb07fa_@@$0A@@std@@V?$allocator@V?$_Func_class@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@@1@@Z @ 0x180244CD0 (--$-0AEBV_lambda_bcfc7e966661cc53cba1c728cadb07fa_@@@-$_Func_impl@U-$_Callable_obj@V_lambda_bcfc.c)
 *     ??1?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x180267570 (--1-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ??1?$function@$$A6A?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z@std@@QEAA@XZ @ 0x180267738 (--1-$function@$$A6A-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBV12@@Z@std.c)
 *     ??4?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x1802683B8 (--4-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??R?$_Func_class@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@QEBA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@XZ @ 0x1802692E0 (--R-$_Func_class@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@s.c)
 *     ?_Perform@?$_Init_func_transformer@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@SA?AV?$function@$$A6A?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@XZ@std@@V34@@Z @ 0x180273920 (-_Perform@-$_Init_func_transformer@V-$cloud_store_data@URadialControllerSettings@Input@Data@Wind.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,_lambda_bcfc7e966661cc53cba1c728cadb07fa_,Concurrency::details::_TypeSelectorNoAsync>::_Init(
        __int64 a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rax
  Windows::Data::Input::RadialControllerSettings *v4; // rdi
  __int64 v5; // rbx
  _RTL_CRITICAL_SECTION *lpCriticalSection; // [rsp+28h] [rbp-E0h]
  _BYTE v8[24]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD *v9; // [rsp+68h] [rbp-A0h]
  _BYTE v10[144]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v11[32]; // [rsp+100h] [rbp-8h] BYREF

  v9 = 0LL;
  v2 = operator new(0x170uLL);
  if ( !v2 )
    std::_Xbad_alloc();
  v9 = std::_Func_impl<std::_Callable_obj<_lambda_bcfc7e966661cc53cba1c728cadb07fa_,0>,std::allocator<std::_Func_class<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Func_impl<std::_Callable_obj<_lambda_bcfc7e966661cc53cba1c728cadb07fa_,0>,std::allocator<std::_Func_class<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>(v2);
  v3 = Concurrency::_Init_func_transformer<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::_Perform(
         v11,
         v8);
  v4 = (Windows::Data::Input::RadialControllerSettings *)std::_Func_class<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
                                                           v3,
                                                           (__int64)v10);
  v5 = *(_QWORD *)(a1 + 24);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::operator=(v5 + 160, (__int64)v4);
  lpCriticalSection = (_RTL_CRITICAL_SECTION *)(v5 + 40);
  EnterCriticalSection((LPCRITICAL_SECTION)(v5 + 40));
  if ( *(_DWORD *)(v5 + 16) == 4 )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
  else
  {
    *(_DWORD *)(v5 + 16) = 3;
    LeaveCriticalSection(lpCriticalSection);
    SetEvent(*(HANDLE *)(v5 + 8));
    Concurrency::details::_Task_impl_base::_RunTaskContinuations((Concurrency::details::_Task_impl_base *)v5);
  }
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::~cloud_store_data<Windows::Data::Input::RadialControllerSettings>(v4);
  return std::function<std::wstring (std::wstring const &)>::~function<std::wstring (std::wstring const &)>((__int64)v11);
}
