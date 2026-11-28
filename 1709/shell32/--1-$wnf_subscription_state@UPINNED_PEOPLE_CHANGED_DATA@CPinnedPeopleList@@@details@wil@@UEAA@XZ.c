/*
 * XREFs of ??1?$wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@UEAA@XZ @ 0x1802C2CC8
 * Callers:
 *     ??_E?$wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@UEAAPEAXI@Z @ 0x1802C2ED0 (--_E-$wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@UEAAPE.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@XAEBUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@U_Nil@wistd@@U34@U34@U34@U34@U34@@wistd@@IEAAXXZ @ 0x180082530 (-_Tidy@-$_Func_class@XAEBUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@U_Nil@wistd@@U34@U34@U34.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x18008D718 (-reset@-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1-RtlUnsubsc.c)
 */

void **__fastcall wil::details::wnf_subscription_state<CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA>::~wnf_subscription_state<CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA>(
        _QWORD *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  void **result; // rax
  __int64 v5; // rcx

  *a1 = &wil::details::wnf_subscription_state<CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA>::`vftable';
  wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
    a1 + 1,
    0LL);
  wistd::_Func_class<void,CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)(a1 + 2),
    v2);
  wistd::_Func_class<void,CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)(a1 + 2),
    v3);
  result = &wil::details::wnf_subscription_state_base::`vftable';
  *a1 = &wil::details::wnf_subscription_state_base::`vftable';
  v5 = a1[1];
  if ( v5 )
    return (void **)RtlUnsubscribeWnfNotificationWaitForCompletion(v5);
  return result;
}
