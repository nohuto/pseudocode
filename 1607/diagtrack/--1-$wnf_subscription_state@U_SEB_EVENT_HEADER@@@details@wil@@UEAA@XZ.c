/*
 * XREFs of ??1?$wnf_subscription_state@U_SEB_EVENT_HEADER@@@details@wil@@UEAA@XZ @ 0x18009BF24
 * Callers:
 *     ??_E?$wnf_subscription_state@U_SEB_EVENT_HEADER@@@details@wil@@UEAAPEAXI@Z @ 0x18009C980 (--_E-$wnf_subscription_state@U_SEB_EVENT_HEADER@@@details@wil@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$function@$$A6AXAEBU_SEB_EVENT_HEADER@@@Z@wistd@@QEAA@XZ @ 0x18001575C (--1-$function@$$A6AXAEBU_SEB_EVENT_HEADER@@@Z@wistd@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x18004E5CC (-reset@-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1-RtlUnsubsc.c)
 */

void __fastcall wil::details::wnf_subscription_state<_SEB_EVENT_HEADER>::~wnf_subscription_state<_SEB_EVENT_HEADER>(
        wil::details::wnf_subscription_state_base *this)
{
  *(_QWORD *)this = &wil::details::wnf_subscription_state<_SEB_EVENT_HEADER>::`vftable';
  wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
    (__int64 *)this + 1,
    0LL);
  wistd::function<void (_SEB_EVENT_HEADER const &)>::~function<void (_SEB_EVENT_HEADER const &)>((__int64)this + 16);
  wil::details::wnf_subscription_state_base::~wnf_subscription_state_base(this);
}
