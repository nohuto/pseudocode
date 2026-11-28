/*
 * XREFs of ??1wnf_subscription_state_base@details@wil@@UEAA@XZ @ 0x180046234
 * Callers:
 *     _wil::details::wnf_subscription_state_enum_PO_BATTERY_LEVEL_::wnf_subscription_state_enum_PO_BATTERY_LEVEL__::_1_::dtor$0 @ 0x180074923 (_wil--details--wnf_subscription_state_enum_PO_BATTERY_LEVEL_--wnf_subscription_state_enum_PO_BAT.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::wnf_subscription_state_base::~wnf_subscription_state_base(
        wil::details::wnf_subscription_state_base *this)
{
  *(_QWORD *)this = &wil::details::wnf_subscription_state_base::`vftable';
  if ( *((_QWORD *)this + 1) )
    RtlUnsubscribeWnfNotificationWaitForCompletion();
}
