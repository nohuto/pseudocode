/*
 * XREFs of ?_Delete_this@?$_Func_impl@U?$_Callable_obj@V_lambda_87fa8e8800457471ef82ad25c8f9fd47_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@JPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_NU_Nil@wistd@@U34@U34@U34@@wistd@@@details@2@JPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_NU_Nil@2@U72@U72@U72@@wistd@@EEAAX_N@Z @ 0x180565010
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wistd::_Func_impl<wistd::_Callable_obj<_lambda_87fa8e8800457471ef82ad25c8f9fd47_,0>,wistd::details::function_allocator<wistd::_Func_class<long,IShellItem2 *,enum DESTLISTTYPE,bool *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,long,IShellItem2 *,enum DESTLISTTYPE,bool *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Delete_this(
        __int64 a1,
        char a2)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 32LL))(a1, 0LL);
  if ( a2 )
    __fastfail(7u);
  return result;
}
