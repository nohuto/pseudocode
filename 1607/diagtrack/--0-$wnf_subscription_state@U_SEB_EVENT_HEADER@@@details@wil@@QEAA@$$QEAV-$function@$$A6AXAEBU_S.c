/*
 * XREFs of ??0?$wnf_subscription_state@U_SEB_EVENT_HEADER@@@details@wil@@QEAA@$$QEAV?$function@$$A6AXAEBU_SEB_EVENT_HEADER@@@Z@wistd@@@Z @ 0x1800156D0
 * Callers:
 *     ??$make_wnf_subscription_state@U_SEB_EVENT_HEADER@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_SEB_EVENT_HEADER@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@U_SEB_EVENT_HEADER@@@01@@Z @ 0x1800155AC (--$make_wnf_subscription_state@U_SEB_EVENT_HEADER@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV-.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@XAEBU_SEB_EVENT_HEADER@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ @ 0x180015780 (-_Tidy@-$_Func_class@XAEBU_SEB_EVENT_HEADER@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall wil::details::wnf_subscription_state<_SEB_EVENT_HEADER>::wnf_subscription_state<_SEB_EVENT_HEADER>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v4; // rbx
  __int64 v5; // rcx

  a1[1] = 0LL;
  *a1 = &wil::details::wnf_subscription_state<_SEB_EVENT_HEADER>::`vftable';
  v4 = a1 + 2;
  a1[14] = 0LL;
  v5 = *(_QWORD *)(a2 + 96);
  if ( v5 )
  {
    if ( v5 == a2 )
    {
      v4[12] = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v5 + 8LL))(v5, v4);
      wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(a2);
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
