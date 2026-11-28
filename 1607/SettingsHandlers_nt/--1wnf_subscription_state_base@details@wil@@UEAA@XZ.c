/*
 * XREFs of ??1wnf_subscription_state_base@details@wil@@UEAA@XZ @ 0x18018E9FC
 * Callers:
 *     _wil::details::wnf_subscription_state_wil::details::empty_wnf_state_::wnf_subscription_state_wil::details::empty_wnf_state__::_1_::dtor$0 @ 0x18018E5AB (_wil--details--wnf_subscription_state_wil--details--empty_wnf_state_--wnf_subscription_state_wil.c)
 *     ??1?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@UEAA@XZ @ 0x18018E8A8 (--1-$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@UEAA@XZ.c)
 *     ??_Ewnf_subscription_state_base@details@wil@@UEAAPEAXI@Z @ 0x18018EB20 (--_Ewnf_subscription_state_base@details@wil@@UEAAPEAXI@Z.c)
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
