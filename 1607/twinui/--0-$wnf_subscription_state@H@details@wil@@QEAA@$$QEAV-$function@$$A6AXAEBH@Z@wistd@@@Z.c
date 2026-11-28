/*
 * XREFs of ??0?$wnf_subscription_state@H@details@wil@@QEAA@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@@Z @ 0x180135A48
 * Callers:
 *     ??$make_wnf_subscription_state@H@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@KPEAPEAU?$wnf_subscription_state@H@01@@Z @ 0x1801A2814 (--$make_wnf_subscription_state@H@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV-$function@$$A6AXAEB.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@XAEBHU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ @ 0x180135AF8 (-_Tidy@-$_Func_class@XAEBHU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ.c)
 *     ?_Move@?$_Func_impl@U?$_Callable_obj@V_lambda_2491d1b35770b3c6a28e1dccdfc954be_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XAEBHU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@@details@2@XAEBHU_Nil@2@U52@U52@U52@U52@U52@@wistd@@UEAAPEAV?$_Func_base@XAEBHU_Nil@wistd@@U12@U12@U12@U12@U12@@2@PEAX@Z @ 0x180135B80 (-_Move@-$_Func_impl@U-$_Callable_obj@V_lambda_2491d1b35770b3c6a28e1dccdfc954be_@@$0A@@wistd@@V-$.c)
 *     ??0wnf_subscription_state_base@details@wil@@QEAA@XZ @ 0x1801373A4 (--0wnf_subscription_state_base@details@wil@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

wil::details::wnf_subscription_state_base *__fastcall wil::details::wnf_subscription_state<int>::wnf_subscription_state<int>(
        wil::details::wnf_subscription_state_base *a1,
        __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 (__fastcall *v6)(__int64, _QWORD *); // rax
  _QWORD *v7; // rdx
  __int64 v8; // rax

  wil::details::wnf_subscription_state_base::wnf_subscription_state_base(a1);
  *(_QWORD *)a1 = &wil::details::wnf_subscription_state<int>::`vftable';
  *((_QWORD *)a1 + 14) = 0LL;
  v5 = *(_QWORD *)(v4 + 96);
  if ( v5 )
  {
    if ( v5 == v4 )
    {
      v6 = *(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v5 + 8LL);
      v7 = (_QWORD *)((char *)a1 + 16);
      if ( (char *)v6 == (char *)wistd::_Func_impl<wistd::_Callable_obj<_lambda_2491d1b35770b3c6a28e1dccdfc954be_,0>,wistd::details::function_allocator<wistd::_Func_class<void,int const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,int const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Move )
        v8 = wistd::_Func_impl<wistd::_Callable_obj<_lambda_2491d1b35770b3c6a28e1dccdfc954be_,0>,wistd::details::function_allocator<wistd::_Func_class<void,int const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,int const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Move(
               v5,
               v7);
      else
        v8 = v6(v5, v7);
      *((_QWORD *)a1 + 14) = v8;
      wistd::_Func_class<void,int const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(a2);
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
