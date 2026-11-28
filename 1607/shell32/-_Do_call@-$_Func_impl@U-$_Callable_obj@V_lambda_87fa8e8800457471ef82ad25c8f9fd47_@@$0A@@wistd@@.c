/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_87fa8e8800457471ef82ad25c8f9fd47_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@JPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_NU_Nil@wistd@@U34@U34@U34@@wistd@@@details@2@JPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_NU_Nil@2@U72@U72@U72@@wistd@@UEAAJ$$QEAPEAUIShellItem2@@$$QEAW4DESTLISTTYPE@@$$QEAPEA_N@Z @ 0x1804B9590
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wistd::_Func_impl<wistd::_Callable_obj<_lambda_87fa8e8800457471ef82ad25c8f9fd47_,0>,wistd::details::function_allocator<wistd::_Func_class<long,IShellItem2 *,enum DESTLISTTYPE,bool *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,long,IShellItem2 *,enum DESTLISTTYPE,bool *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Do_call(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        bool **a4)
{
  bool *v4; // rsi
  __int64 result; // rax
  unsigned int v7; // [rsp+20h] [rbp-18h] BYREF

  v4 = *a4;
  **a4 = 0;
  result = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 16LL) + 24LL))(
             *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL),
             &v7);
  if ( (int)result >= 0 )
    *v4 = v7 >= *(_DWORD *)(*(_QWORD *)(a1 + 8) + 28LL);
  return result;
}
