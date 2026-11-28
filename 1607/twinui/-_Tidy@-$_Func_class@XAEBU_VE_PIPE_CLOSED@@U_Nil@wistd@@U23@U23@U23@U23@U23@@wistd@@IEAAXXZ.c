/*
 * XREFs of ?_Tidy@?$_Func_class@XAEBU_VE_PIPE_CLOSED@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ @ 0x1801355FC
 * Callers:
 *     ??0?$wnf_subscription_state@U_VE_PIPE_CLOSED@@@details@wil@@QEAA@$$QEAV?$function@$$A6AXAEBU_VE_PIPE_CLOSED@@@Z@wistd@@@Z @ 0x180135538 (--0-$wnf_subscription_state@U_VE_PIPE_CLOSED@@@details@wil@@QEAA@$$QEAV-$function@$$A6AXAEBU_VE_.c)
 *     ??1?$function@$$A6AXAEBU_VE_PIPE_CLOSED@@@Z@wistd@@QEAA@XZ @ 0x1801355D8 (--1-$function@$$A6AXAEBU_VE_PIPE_CLOSED@@@Z@wistd@@QEAA@XZ.c)
 *     ??1?$_Func_class@XAEBU_VE_PIPE_CLOSED@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@QEAA@XZ @ 0x180275BF4 (--1-$_Func_class@XAEBU_VE_PIPE_CLOSED@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@QEAA@XZ.c)
 * Callees:
 *     ?_Delete_this@?$_Func_impl@U?$_Callable_obj@V_lambda_47ac1f95ee7b1ef0521a1455d5cbf6c3_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XAEBU_VE_PIPE_CLOSED@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@@details@2@XAEBU_VE_PIPE_CLOSED@@U_Nil@2@U62@U62@U62@U62@U62@@wistd@@EEAAX_N@Z @ 0x1801356B0 (-_Delete_this@-$_Func_impl@U-$_Callable_obj@V_lambda_47ac1f95ee7b1ef0521a1455d5cbf6c3_@@$0A@@wis.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wistd::_Func_class<void,_VE_PIPE_CLOSED const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx
  void (__fastcall *v4)(__int64, __int64); // rax

  v3 = *(_QWORD *)(a1 + 96);
  if ( v3 )
  {
    LOBYTE(a2) = v3 != a1;
    v4 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 24LL);
    if ( (char *)v4 == (char *)wistd::_Func_impl<wistd::_Callable_obj<_lambda_47ac1f95ee7b1ef0521a1455d5cbf6c3_,0>,wistd::details::function_allocator<wistd::_Func_class<void,_VE_PIPE_CLOSED const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,_VE_PIPE_CLOSED const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Delete_this )
      wistd::_Func_impl<wistd::_Callable_obj<_lambda_47ac1f95ee7b1ef0521a1455d5cbf6c3_,0>,wistd::details::function_allocator<wistd::_Func_class<void,_VE_PIPE_CLOSED const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,_VE_PIPE_CLOSED const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Delete_this(
        v3,
        a2);
    else
      v4(v3, a2);
    *(_QWORD *)(a1 + 96) = 0LL;
  }
}
