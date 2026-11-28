/*
 * XREFs of ??1?$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@UEAA@XZ @ 0x180246EF8
 * Callers:
 *     ??_E?$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@UEAAPEAXI@Z @ 0x180247280 (--_E-$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@UEA.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@XAEBUWnfContentIdPathData@Triggers@CreativeFramework@@U_Nil@wistd@@U45@U45@U45@U45@U45@@wistd@@IEAAXXZ @ 0x1800936B4 (-_Tidy@-$_Func_class@XAEBUWnfContentIdPathData@Triggers@CreativeFramework@@U_Nil@wistd@@U45@U45@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x1800AC204 (-reset@-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1-RtlUnsubsc.c)
 */

void __fastcall wil::details::wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData>::~wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData>(
        wil::details::wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData> *this)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  _WNF_USER_SUBSCRIPTION *m_ptr; // rcx

  this->__vftable = (wil::details::wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData>_vtbl *)wil::details::wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData>::`vftable';
  wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
    &this->m_subscription,
    0LL);
  wistd::_Func_class<void,CreativeFramework::Triggers::WnfContentIdPathData const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    &this->m_callback,
    v2);
  wistd::_Func_class<void,CreativeFramework::Triggers::WnfContentIdPathData const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    &this->m_callback,
    v3);
  this->__vftable = (wil::details::wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData>_vtbl *)wil::details::wnf_subscription_state_base::`vftable';
  m_ptr = this->m_subscription.m_ptr;
  if ( m_ptr )
    RtlUnsubscribeWnfNotificationWaitForCompletion(m_ptr);
}
