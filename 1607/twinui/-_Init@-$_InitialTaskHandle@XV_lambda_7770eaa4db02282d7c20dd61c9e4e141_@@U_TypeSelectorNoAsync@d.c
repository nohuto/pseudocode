/*
 * XREFs of ?_Init@?$_InitialTaskHandle@XV_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x1803CEBB0
 * Callers:
 *     ??R?$_PPLTaskHandle@EU?$_InitialTaskHandle@XV_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@V_UnrealizedChore@details@pplx@@@details@Concurrency@@QEBAXXZ @ 0x1803C3B58 (--R-$_PPLTaskHandle@EU-$_InitialTaskHandle@XV_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@U_TypeSe.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801AB774 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1801AB928 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x1801AB950 (-_Xbad_function_call@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$?0AEBV_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@@?$_Func_impl@U?$_Callable_obj@V_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@$0A@@std@@V?$allocator@V?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@@2@XU_Nil@2@U42@U42@U42@U42@U42@U42@@std@@QEAA@AEBV_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@AEBV?$allocator@V?$_Func_impl@U?$_Callable_obj@V_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@$0A@@std@@V?$allocator@V?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@@2@XU_Nil@2@U42@U42@U42@U42@U42@U42@@std@@@1@@Z @ 0x1803A98AC (--$-0AEBV_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@@-$_Func_impl@U-$_Callable_obj@V_lambda_7770.c)
 *     ?_Perform@?$_Init_func_transformer@X@Concurrency@@SA?AV?$function@$$A6AEXZ@std@@V?$function@$$A6AXXZ@4@@Z @ 0x1803D0078 (-_Perform@-$_Init_func_transformer@X@Concurrency@@SA-AV-$function@$$A6AEXZ@std@@V-$function@$$A6.c)
 *     ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x1803D0A2C (-_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 *     ?_Tidy@?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXXZ @ 0x180417A0C (-_Tidy@-$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Concurrency::task<unsigned char>::_InitialTaskHandle<void,_lambda_7770eaa4db02282d7c20dd61c9e4e141_,Concurrency::details::_TypeSelectorNoAsync>::_Init(
        __int64 a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rcx
  char v4; // al
  __int64 v5; // rbx
  _RTL_CRITICAL_SECTION *lpCriticalSection; // [rsp+28h] [rbp-19h]
  _BYTE v8[24]; // [rsp+48h] [rbp+7h] BYREF
  _QWORD *v9; // [rsp+60h] [rbp+1Fh]
  _BYTE v10[32]; // [rsp+68h] [rbp+27h] BYREF

  v9 = 0LL;
  v2 = operator new(0x68uLL);
  if ( !v2 )
    std::_Xbad_alloc();
  v9 = std::_Func_impl<std::_Callable_obj<_lambda_7770eaa4db02282d7c20dd61c9e4e141_,0>,std::allocator<std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Func_impl<std::_Callable_obj<_lambda_7770eaa4db02282d7c20dd61c9e4e141_,0>,std::allocator<std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>(v2);
  v3 = *(_QWORD *)(Concurrency::_Init_func_transformer<void>::_Perform(v10, v8) + 24);
  if ( !v3 )
    std::_Xbad_function_call();
  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v5 = *(_QWORD *)(a1 + 24);
  *(_BYTE *)(v5 + 160) = v4;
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
  std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(v10);
  return std::_Func_class<unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(v10);
}
