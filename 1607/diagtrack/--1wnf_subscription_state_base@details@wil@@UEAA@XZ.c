/*
 * XREFs of ??1wnf_subscription_state_base@details@wil@@UEAA@XZ @ 0x180099838
 * Callers:
 *     _wil::details::wnf_subscription_state__SEB_EVENT_HEADER_::wnf_subscription_state__SEB_EVENT_HEADER__::_1_::dtor$0 @ 0x180055E74 (_wil--details--wnf_subscription_state__SEB_EVENT_HEADER_--wnf_subscription_state__SEB_EVENT_HEAD.c)
 *     ??1?$wnf_subscription_state@I@details@wil@@UEAA@XZ @ 0x1800997D8 (--1-$wnf_subscription_state@I@details@wil@@UEAA@XZ.c)
 *     ??_Ewnf_subscription_state_base@details@wil@@UEAAPEAXI@Z @ 0x1800999D0 (--_Ewnf_subscription_state_base@details@wil@@UEAAPEAXI@Z.c)
 *     ??1?$wnf_subscription_state@H@details@wil@@UEAA@XZ @ 0x18009BEE8 (--1-$wnf_subscription_state@H@details@wil@@UEAA@XZ.c)
 *     ??1?$wnf_subscription_state@U_SEB_EVENT_HEADER@@@details@wil@@UEAA@XZ @ 0x18009BF24 (--1-$wnf_subscription_state@U_SEB_EVENT_HEADER@@@details@wil@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::wnf_subscription_state_base::~wnf_subscription_state_base(
        wil::details::wnf_subscription_state_base *this)
{
  __int64 v1; // rcx

  *(_QWORD *)this = &wil::details::wnf_subscription_state_base::`vftable';
  v1 = *((_QWORD *)this + 1);
  if ( v1 )
    RtlUnsubscribeWnfNotificationWaitForCompletion(v1);
}
