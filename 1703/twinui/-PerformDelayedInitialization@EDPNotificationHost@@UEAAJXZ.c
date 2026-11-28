/*
 * XREFs of ?PerformDelayedInitialization@EDPNotificationHost@@UEAAJXZ @ 0x1800A1060
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_862fddce7114302cf6bad92aee53b390_::operator() @ 0x1800A0E94 (_lambda_862fddce7114302cf6bad92aee53b390_--operator().c)
 */

__int64 __fastcall EDPNotificationHost::PerformDelayedInitialization(
        EDPNotificationHost *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__cdecl*)(wil::details::wnf_subscription_state_base *),&wil::details::delete_wnf_subscription_state,wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t> > *p_celem; // [rsp+30h] [rbp+8h] BYREF

  p_celem = (wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__cdecl*)(wil::details::wnf_subscription_state_base *),&wil::details::delete_wnf_subscription_state,wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t> > *)&this[-1].m_listeners._rgspCallbacks._celem;
  lambda_862fddce7114302cf6bad92aee53b390_::operator()(&p_celem, a2, a3, a4);
  return 0LL;
}
