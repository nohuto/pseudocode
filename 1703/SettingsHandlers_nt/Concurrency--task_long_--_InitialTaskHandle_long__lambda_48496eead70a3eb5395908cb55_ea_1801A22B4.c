/*
 * XREFs of Concurrency::task_long_::_InitialTaskHandle_long__lambda_48496eead70a3eb5395908cb55dea07d__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1801A22B4
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_long_Concurrency::task_long_::_InitialTaskHandle_long__lambda_48496eead70a3eb5395908cb55dea07d__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x18019D198 (Concurrency--details--_PPLTaskHandle_long_Concurrency--task_long_--_InitialTaskHandle_long__lamb.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18001AD3C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001AF8C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x18001AFAC (-_Xbad_function_call@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x1800ED440 (-_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 *     ?_Tidy@?$_Func_class@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18010B308 (-_Tidy@-$_Func_class@EV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_.c)
 *     ?_Perform@?$_Init_func_transformer@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@SA?AV?$function@$$A6A?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@XZ@std@@V34@@Z @ 0x18021C1C0 (-_Perform@-$_Init_func_transformer@V-$cloud_store_data@URadialControllerSettings@Input@Data@Wind.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Concurrency::task_long_::_InitialTaskHandle_long__lambda_48496eead70a3eb5395908cb55dea07d__Concurrency::details::_TypeSelectorNoAsync_::_Init(
        __int64 a1)
{
  char *v2; // rax
  __int64 v3; // rcx
  int v4; // eax
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rdx
  _RTL_CRITICAL_SECTION *lpCriticalSection; // [rsp+28h] [rbp-19h]
  _BYTE v10[24]; // [rsp+48h] [rbp+7h] BYREF
  char *v11; // [rsp+60h] [rbp+1Fh]
  _BYTE v12[32]; // [rsp+68h] [rbp+27h] BYREF

  v11 = 0LL;
  v2 = (char *)operator new(0x20uLL);
  if ( !v2 )
    std::_Xbad_alloc();
  *(_QWORD *)v2 = off_1802980F8;
  *(_OWORD *)(v2 + 8) = *(_OWORD *)(a1 + 40);
  v11 = v2;
  v3 = *(_QWORD *)(Concurrency::_Init_func_transformer<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::_Perform(
                     v12,
                     v10)
                 + 24);
  if ( !v3 )
    std::_Xbad_function_call();
  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v5 = *(_QWORD *)(a1 + 24);
  *(_DWORD *)(v5 + 160) = v4;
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
  std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (__int64)v12,
    v6);
  return std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
           (__int64)v12,
           v7);
}
