/*
 * XREFs of ?_Tidy@?$_Func_class@JU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ @ 0x1801785EC
 * Callers:
 *     ??1?$function@$$A6AJXZ@wistd@@QEAA@XZ @ 0x1801785C8 (--1-$function@$$A6AJXZ@wistd@@QEAA@XZ.c)
 * Callees:
 *     ?_Delete_this@?$_Func_impl@U?$_Callable_obj@V_lambda_46eae10cec5caf9fff89422a8c94211b_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@JU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@JU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@EEAAX_N@Z @ 0x180178500 (-_Delete_this@-$_Func_impl@U-$_Callable_obj@V_lambda_46eae10cec5caf9fff89422a8c94211b_@@$0A@@wis.c)
 *     ?_Delete_this@?$_Func_impl@U?$_Callable_obj@V_lambda_c12682c30802f8fc5ae193caf74f6bf9_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@JU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@JU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@EEAAX_N@Z @ 0x180178690 (-_Delete_this@-$_Func_impl@U-$_Callable_obj@V_lambda_c12682c30802f8fc5ae193caf74f6bf9_@@$0A@@wis.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wistd::_Func_class<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v3; // rcx
  _QWORD *(__fastcall *v4)(_QWORD *, char); // rax

  v3 = (_QWORD *)a1[12];
  if ( v3 )
  {
    LOBYTE(a2) = v3 != a1;
    v4 = *(_QWORD *(__fastcall **)(_QWORD *, char))(*v3 + 24LL);
    if ( (char *)v4 == (char *)wistd::_Func_impl<wistd::_Callable_obj<_lambda_c12682c30802f8fc5ae193caf74f6bf9_,0>,wistd::details::function_allocator<wistd::_Func_class<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Delete_this )
    {
      wistd::_Func_impl<wistd::_Callable_obj<_lambda_c12682c30802f8fc5ae193caf74f6bf9_,0>,wistd::details::function_allocator<wistd::_Func_class<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Delete_this(
        v3,
        a2);
    }
    else if ( v4 == wistd::_Func_impl<wistd::_Callable_obj<_lambda_46eae10cec5caf9fff89422a8c94211b_,0>,wistd::details::function_allocator<wistd::_Func_class<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Delete_this )
    {
      wistd::_Func_impl<wistd::_Callable_obj<_lambda_46eae10cec5caf9fff89422a8c94211b_,0>,wistd::details::function_allocator<wistd::_Func_class<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Delete_this(
        v3,
        a2);
    }
    else
    {
      v4(v3, a2);
    }
    a1[12] = 0LL;
  }
}
