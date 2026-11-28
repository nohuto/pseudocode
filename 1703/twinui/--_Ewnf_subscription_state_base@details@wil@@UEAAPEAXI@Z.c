/*
 * XREFs of ??_Ewnf_subscription_state_base@details@wil@@UEAAPEAXI@Z @ 0x1801A2C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

wil::details::wnf_subscription_state_base *__fastcall wil::details::wnf_subscription_state_base::`vector deleting destructor'(
        wil::details::wnf_subscription_state_base *this,
        char a2)
{
  _WNF_USER_SUBSCRIPTION *m_ptr; // rcx

  this->__vftable = (wil::details::wnf_subscription_state_base_vtbl *)wil::details::wnf_subscription_state_base::`vftable';
  m_ptr = this->m_subscription.m_ptr;
  if ( m_ptr )
    RtlUnsubscribeWnfNotificationWaitForCompletion(m_ptr);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
