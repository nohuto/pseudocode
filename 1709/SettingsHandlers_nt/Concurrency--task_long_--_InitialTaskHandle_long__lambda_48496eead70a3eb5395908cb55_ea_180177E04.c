/*
 * XREFs of Concurrency::task_long_::_InitialTaskHandle_long__lambda_48496eead70a3eb5395908cb55dea07d__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x180177E04
 * Callers:
 *     Concurrency::details::_PPLTaskHandle_long_Concurrency::task_long_::_InitialTaskHandle_long__lambda_48496eead70a3eb5395908cb55dea07d__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator() @ 0x180172ED4 (Concurrency--details--_PPLTaskHandle_long_Concurrency--task_long_--_InitialTaskHandle_long__lamb.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001535C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x18001537C (-_Xbad_function_call@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?_Tidy@?$_Func_class@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18003B348 (-_Tidy@-$_Func_class@EV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x1800CEBD0 (-_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Concurrency::task_long_::_InitialTaskHandle_long__lambda_48496eead70a3eb5395908cb55dea07d__Concurrency::details::_TypeSelectorNoAsync_::_Init(
        __int64 a1)
{
  __int64 v2; // rdx
  _BYTE *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rdx
  int v6; // eax
  __int64 v7; // rdi
  _RTL_CRITICAL_SECTION *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rdx
  _BYTE v12[24]; // [rsp+38h] [rbp-9h] BYREF
  _BYTE *v13; // [rsp+50h] [rbp+Fh]
  __int64 v14; // [rsp+60h] [rbp+1Fh]
  _BYTE v15[24]; // [rsp+68h] [rbp+27h] BYREF
  __int64 v16; // [rsp+80h] [rbp+3Fh]

  v14 = -2LL;
  v13 = 0LL;
  v3 = operator new(0x20uLL);
  if ( !v3 )
    std::_Xbad_alloc();
  *(_QWORD *)v3 = off_1802499E0;
  *(_OWORD *)(v3 + 8) = *(_OWORD *)(a1 + 40);
  v13 = v3;
  v16 = 0LL;
  if ( v3 == v12 )
  {
    v16 = (*(__int64 (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v3 + 8LL))(v3, v15);
    std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
      (__int64)v12,
      v4);
  }
  else
  {
    v16 = (__int64)v3;
    v13 = 0LL;
  }
  std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (__int64)v12,
    v2);
  std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (__int64)v12,
    v5);
  if ( !v16 )
    std::_Xbad_function_call();
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  v7 = *(_QWORD *)(a1 + 24);
  *(_DWORD *)(v7 + 160) = v6;
  EnterCriticalSection((LPCRITICAL_SECTION)(v7 + 40));
  v8 = (_RTL_CRITICAL_SECTION *)(v7 + 40);
  if ( *(_DWORD *)(v7 + 16) == 4 )
  {
    LeaveCriticalSection(v8);
  }
  else
  {
    *(_DWORD *)(v7 + 16) = 3;
    LeaveCriticalSection(v8);
    SetEvent(*(HANDLE *)(v7 + 8));
    Concurrency::details::_Task_impl_base::_RunTaskContinuations((Concurrency::details::_Task_impl_base *)v7);
  }
  std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (__int64)v15,
    v9);
  return std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
           (__int64)v15,
           v10);
}
