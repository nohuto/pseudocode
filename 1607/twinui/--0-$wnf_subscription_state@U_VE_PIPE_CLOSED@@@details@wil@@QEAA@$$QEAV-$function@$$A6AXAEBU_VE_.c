/*
 * XREFs of ??0?$wnf_subscription_state@U_VE_PIPE_CLOSED@@@details@wil@@QEAA@$$QEAV?$function@$$A6AXAEBU_VE_PIPE_CLOSED@@@Z@wistd@@@Z @ 0x180135538
 * Callers:
 *     ??$make_wnf_subscription_state@U_VE_PIPE_CLOSED@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_VE_PIPE_CLOSED@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@U_VE_PIPE_CLOSED@@@01@@Z @ 0x18019BD78 (--$make_wnf_subscription_state@U_VE_PIPE_CLOSED@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV-$f.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@XAEBU_VE_PIPE_CLOSED@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ @ 0x1801355FC (-_Tidy@-$_Func_class@XAEBU_VE_PIPE_CLOSED@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ.c)
 *     ?_Move@?$_Func_impl@U?$_Callable_obj@V_lambda_47ac1f95ee7b1ef0521a1455d5cbf6c3_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XAEBU_VE_PIPE_CLOSED@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@@details@2@XAEBU_VE_PIPE_CLOSED@@U_Nil@2@U62@U62@U62@U62@U62@@wistd@@UEAAPEAV?$_Func_base@XAEBU_VE_PIPE_CLOSED@@U_Nil@wistd@@U23@U23@U23@U23@U23@@2@PEAX@Z @ 0x180135680 (-_Move@-$_Func_impl@U-$_Callable_obj@V_lambda_47ac1f95ee7b1ef0521a1455d5cbf6c3_@@$0A@@wistd@@V-$.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall wil::details::wnf_subscription_state<_VE_PIPE_CLOSED>::wnf_subscription_state<_VE_PIPE_CLOSED>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v4; // rbx
  __int64 v5; // rcx
  __int64 (__fastcall *v6)(__int64, _QWORD *); // rax
  __int64 v7; // rax

  a1[1] = 0LL;
  *a1 = &wil::details::wnf_subscription_state<_VE_PIPE_CLOSED>::`vftable';
  v4 = a1 + 2;
  a1[14] = 0LL;
  v5 = *(_QWORD *)(a2 + 96);
  if ( v5 )
  {
    if ( v5 == a2 )
    {
      v6 = *(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v5 + 8LL);
      if ( (char *)v6 == (char *)wistd::_Func_impl<wistd::_Callable_obj<_lambda_47ac1f95ee7b1ef0521a1455d5cbf6c3_,0>,wistd::details::function_allocator<wistd::_Func_class<void,_VE_PIPE_CLOSED const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,_VE_PIPE_CLOSED const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Move )
        v7 = wistd::_Func_impl<wistd::_Callable_obj<_lambda_47ac1f95ee7b1ef0521a1455d5cbf6c3_,0>,wistd::details::function_allocator<wistd::_Func_class<void,_VE_PIPE_CLOSED const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,_VE_PIPE_CLOSED const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Move(
               v5,
               v4);
      else
        v7 = v6(v5, v4);
      v4[12] = v7;
      wistd::_Func_class<void,_VE_PIPE_CLOSED const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(a2);
    }
    else
    {
      v4[12] = v5;
      *(_QWORD *)(a2 + 96) = 0LL;
    }
  }
  else
  {
    v4[12] = 0LL;
  }
  return a1;
}
