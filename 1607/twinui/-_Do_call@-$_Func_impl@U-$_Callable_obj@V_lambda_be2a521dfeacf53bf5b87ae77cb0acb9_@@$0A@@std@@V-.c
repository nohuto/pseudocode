/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_be2a521dfeacf53bf5b87ae77cb0acb9_@@$0A@@std@@V?$allocator@V?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@@2@XU_Nil@2@U42@U42@U42@U42@U42@U42@@std@@UEAAXXZ @ 0x1804726F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$ResultFromException@V_lambda_12e9b491b59e6e325b5ead5d3650d8d8_@@@wil@@YAJ$$QEAV_lambda_12e9b491b59e6e325b5ead5d3650d8d8_@@@Z @ 0x18046F104 (--$ResultFromException@V_lambda_12e9b491b59e6e325b5ead5d3650d8d8_@@@wil@@YAJ$$QEAV_lambda_12e9b4.c)
 */

BOOL __fastcall std::_Func_impl<std::_Callable_obj<_lambda_be2a521dfeacf53bf5b87ae77cb0acb9_,0>,std::allocator<std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Do_call(
        __int64 a1)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  wil::ResultFromException<_lambda_12e9b491b59e6e325b5ead5d3650d8d8_>((__int64)&v3);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 248LL) + 24LL))(*(_QWORD *)(*(_QWORD *)(a1 + 8)
                                                                                                 + 248LL));
  return SetEvent(*(HANDLE *)(*(_QWORD *)(a1 + 8) + 272LL));
}
