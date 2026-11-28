/*
 * XREFs of ??0?$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@QEAA@$$QEAV?$function@$$A6AXPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@K@Z@wistd@@@Z @ 0x180135DDC
 * Callers:
 *     ??$make_wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@K@Z@wistd@@KPEAPEAU?$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@01@@Z @ 0x1801A2728 (--$make_wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@YAJAEBU_WNF_.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@XPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@KU_Nil@wistd@@U23@U23@U23@U23@@wistd@@IEAAXXZ @ 0x180135E8C (-_Tidy@-$_Func_class@XPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@KU_Nil@wistd@@U23@U23@U23@U23@@wistd@@.c)
 *     ?_Move@?$_Func_impl@U?$_Callable_obj@V_lambda_6779873119c4be26bad10a24f77fc848_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@KU_Nil@wistd@@U23@U23@U23@U23@@wistd@@@details@2@XPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@KU_Nil@2@U62@U62@U62@U62@@wistd@@UEAAPEAV?$_Func_base@XPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@KU_Nil@wistd@@U23@U23@U23@U23@@2@PEAX@Z @ 0x180135F20 (-_Move@-$_Func_impl@U-$_Callable_obj@V_lambda_6779873119c4be26bad10a24f77fc848_@@$0A@@wistd@@V-$.c)
 *     ??0wnf_subscription_state_base@details@wil@@QEAA@XZ @ 0x1801373A4 (--0wnf_subscription_state_base@details@wil@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

wil::details::wnf_subscription_state_base *__fastcall wil::details::wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>::wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>(
        wil::details::wnf_subscription_state_base *a1,
        __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 (__fastcall *v6)(__int64, _QWORD *); // rax
  _QWORD *v7; // rdx
  __int64 v8; // rax

  wil::details::wnf_subscription_state_base::wnf_subscription_state_base(a1);
  *(_QWORD *)a1 = &wil::details::wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>::`vftable';
  *((_QWORD *)a1 + 14) = 0LL;
  v5 = *(_QWORD *)(v4 + 96);
  if ( v5 )
  {
    if ( v5 == v4 )
    {
      v6 = *(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v5 + 8LL);
      v7 = (_QWORD *)((char *)a1 + 16);
      if ( (char *)v6 == (char *)wistd::_Func_impl<wistd::_Callable_obj<_lambda_6779873119c4be26bad10a24f77fc848_,0>,wistd::details::function_allocator<wistd::_Func_class<void,_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Move )
        v8 = wistd::_Func_impl<wistd::_Callable_obj<_lambda_6779873119c4be26bad10a24f77fc848_,0>,wistd::details::function_allocator<wistd::_Func_class<void,_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Move(
               v5,
               v7);
      else
        v8 = v6(v5, v7);
      *((_QWORD *)a1 + 14) = v8;
      wistd::_Func_class<void,_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(a2);
    }
    else
    {
      *((_QWORD *)a1 + 14) = v5;
      *(_QWORD *)(v4 + 96) = 0LL;
    }
  }
  else
  {
    *((_QWORD *)a1 + 14) = 0LL;
  }
  return a1;
}
