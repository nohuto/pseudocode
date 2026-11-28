/*
 * XREFs of ??0?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@QEAA@$$QEAV?$function@$$A6AXXZ@wistd@@@Z @ 0x18018E520
 * Callers:
 *     ??$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@KPEAPEAU?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@01@@Z @ 0x18018E3A8 (--$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAM.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy@?$_Func_class@JU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ @ 0x18007D1E4 (-_Tidy@-$_Func_class@JU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall wil::details::wnf_subscription_state<wil::details::empty_wnf_state>::wnf_subscription_state<wil::details::empty_wnf_state>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rdx

  a1[1] = 0LL;
  *a1 = &wil::details::wnf_subscription_state<wil::details::empty_wnf_state>::`vftable';
  v4 = a1 + 2;
  a1[14] = 0LL;
  v5 = *(_QWORD *)(a2 + 96);
  if ( v5 )
  {
    if ( v5 == a2 )
    {
      v4[12] = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v5 + 8LL))(v5, v4);
      wistd::_Func_class<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
        a2,
        v6);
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
