/*
 * XREFs of ??1wnf_subscription_state_base@details@wil@@UEAA@XZ @ 0x18017B688
 * Callers:
 *     _wil::details::wnf_subscription_state_CreativeFramework::Triggers::WnfContentIdPathData_::wnf_subscription_state_CreativeFramework::Triggers::WnfContentIdPathData__::_1_::dtor$0 @ 0x180113A6F (_wil--details--wnf_subscription_state_CreativeFramework--Triggers--WnfContentIdPathData_--wnf_su.c)
 *     _wil::details::wnf_subscription_state_int_::wnf_subscription_state_int__::_1_::dtor$0 @ 0x180113B58 (_wil--details--wnf_subscription_state_int_--wnf_subscription_state_int__--_1_--dtor$0.c)
 *     _wil::details::wnf_subscription_state__POWER_SCENARIO_CHANGE_NOTIFICATION_DATA_::wnf_subscription_state__POWER_SCENARIO_CHANGE_NOTIFICATION_DATA__::_1_::dtor$0 @ 0x18017B35F (_wil--details--wnf_subscription_state__POWER_SCENARIO_CHANGE_NOTIFICATION_DATA_--wnf_subscriptio.c)
 *     ??1?$wnf_subscription_state@K@details@wil@@UEAA@XZ @ 0x1802327D0 (--1-$wnf_subscription_state@K@details@wil@@UEAA@XZ.c)
 *     ??1?$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@UEAA@XZ @ 0x18043DC08 (--1-$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@UEAA@XZ.c)
 *     ??1?$wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@details@wil@@UEAA@XZ @ 0x18043DC50 (--1-$wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@details@wil@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::wnf_subscription_state_base::~wnf_subscription_state_base(
        wil::details::wnf_subscription_state_base *this)
{
  _WNF_USER_SUBSCRIPTION *m_ptr; // rcx

  this->__vftable = (wil::details::wnf_subscription_state_base_vtbl *)wil::details::wnf_subscription_state_base::`vftable';
  m_ptr = this->m_subscription.m_ptr;
  if ( m_ptr )
    RtlUnsubscribeWnfNotificationWaitForCompletion(m_ptr);
}
