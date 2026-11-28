/*
 * XREFs of ??_G?$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@UEAAPEAXI@Z @ 0x18043DDA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@UEAA@XZ @ 0x18043DC08 (--1-$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@UEAA@XZ.c)
 */

wil::details::wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO> *__fastcall wil::details::wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>::`scalar deleting destructor'(
        wil::details::wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO> *this,
        char a2)
{
  wil::details::wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>::~wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
