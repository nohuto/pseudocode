/*
 * XREFs of ??1?$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@UEAA@XZ @ 0x18043DC08
 * Callers:
 *     ??_G?$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@UEAAPEAXI@Z @ 0x18043DDA0 (--_G-$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@XPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@_KU_Nil@wistd@@U23@U23@U23@U23@@wistd@@IEAAXXZ @ 0x18009397C (-_Tidy@-$_Func_class@XPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@_KU_Nil@wistd@@U23@U23@U23@U23@@wistd@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x1800AC204 (-reset@-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1-RtlUnsubsc.c)
 */

void __fastcall wil::details::wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>::~wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>(
        wil::details::wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO> *this)
{
  _BOOL8 v2; // rdx
  _BOOL8 v3; // rdx

  this->__vftable = (wil::details::wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>_vtbl *)wil::details::wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>::`vftable';
  wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
    &this->m_subscription,
    0LL);
  wistd::_Func_class<void,_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned __int64,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    &this->m_callback,
    v2);
  wistd::_Func_class<void,_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned __int64,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    &this->m_callback,
    v3);
  wil::details::wnf_subscription_state_base::~wnf_subscription_state_base(this);
}
