/*
 * XREFs of ??0?$wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@QEAA@$$QEAV?$function@$$A6AXAEBUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@@Z @ 0x180086C6C
 * Callers:
 *     ??$make_wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@01@@Z @ 0x180086B7C (--$make_wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@YAJA.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@XAEBUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@U_Nil@wistd@@U34@U34@U34@U34@U34@@wistd@@IEAAXXZ @ 0x180082530 (-_Tidy@-$_Func_class@XAEBUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@U_Nil@wistd@@U34@U34@U34.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall wil::details::wnf_subscription_state<CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA>::wnf_subscription_state<CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx

  a1[1] = 0LL;
  *a1 = &wil::details::wnf_subscription_state<CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA>::`vftable';
  a1[15] = 0LL;
  v4 = *(_QWORD *)(a2 + 104);
  if ( v4 )
  {
    if ( v4 == a2 )
    {
      a1[15] = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v4 + 8LL))(v4, a1 + 2);
      wistd::_Func_class<void,CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
        a2,
        v5);
    }
    else
    {
      a1[15] = v4;
      *(_QWORD *)(a2 + 104) = 0LL;
    }
  }
  else
  {
    a1[15] = 0LL;
  }
  return a1;
}
