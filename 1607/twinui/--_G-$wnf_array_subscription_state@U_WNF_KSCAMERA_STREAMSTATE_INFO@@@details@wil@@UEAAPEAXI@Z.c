/*
 * XREFs of ??_G?$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@UEAAPEAXI@Z @ 0x18053D2A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$function@$$A6AXPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@K@Z@wistd@@QEAA@XZ @ 0x180135E68 (--1-$function@$$A6AXPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@K@Z@wistd@@QEAA@XZ.c)
 *     ??1wnf_subscription_state_base@details@wil@@UEAA@XZ @ 0x1802BC06C (--1wnf_subscription_state_base@details@wil@@UEAA@XZ.c)
 */

wil::details::wnf_subscription_state_base *__fastcall wil::details::wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>::`scalar deleting destructor'(
        wil::details::wnf_subscription_state_base *this,
        char a2)
{
  wistd::function<void (_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned long)>::~function<void (_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned long)>((__int64)this + 16);
  wil::details::wnf_subscription_state_base::~wnf_subscription_state_base(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
