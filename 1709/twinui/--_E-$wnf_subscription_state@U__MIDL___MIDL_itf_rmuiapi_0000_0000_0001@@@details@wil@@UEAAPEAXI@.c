/*
 * XREFs of ??_E?$wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@details@wil@@UEAAPEAXI@Z @ 0x18043DDD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@details@wil@@UEAA@XZ @ 0x18043DC50 (--1-$wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@details@wil@@UEAA@XZ.c)
 */

wil::details::wnf_subscription_state<__MIDL___MIDL_itf_rmuiapi_0000_0000_0001> *__fastcall wil::details::wnf_subscription_state<__MIDL___MIDL_itf_rmuiapi_0000_0000_0001>::`vector deleting destructor'(
        wil::details::wnf_subscription_state<__MIDL___MIDL_itf_rmuiapi_0000_0000_0001> *this,
        char a2)
{
  wil::details::wnf_subscription_state<__MIDL___MIDL_itf_rmuiapi_0000_0000_0001>::~wnf_subscription_state<__MIDL___MIDL_itf_rmuiapi_0000_0000_0001>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
