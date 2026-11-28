/*
 * XREFs of ??1?$wnf_subscription_state@K@details@wil@@UEAA@XZ @ 0x1802327D0
 * Callers:
 *     ??_G?$wnf_subscription_state@K@details@wil@@UEAAPEAXI@Z @ 0x180232AE0 (--_G-$wnf_subscription_state@K@details@wil@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@XAEBKU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ @ 0x180094BB4 (-_Tidy@-$_Func_class@XAEBKU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x1800AC204 (-reset@-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1-RtlUnsubsc.c)
 */

void __fastcall wil::details::wnf_subscription_state<unsigned long>::~wnf_subscription_state<unsigned long>(
        wil::details::wnf_subscription_state<unsigned long> *this)
{
  __int64 v2; // rdx
  __int64 v3; // rdx

  this->__vftable = (wil::details::wnf_subscription_state<unsigned long>_vtbl *)wil::details::wnf_subscription_state<unsigned long>::`vftable';
  wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
    &this->m_subscription,
    0LL);
  wistd::_Func_class<void,unsigned long const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    &this->m_callback,
    v2);
  wistd::_Func_class<void,unsigned long const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    &this->m_callback,
    v3);
  wil::details::wnf_subscription_state_base::~wnf_subscription_state_base(this);
}
