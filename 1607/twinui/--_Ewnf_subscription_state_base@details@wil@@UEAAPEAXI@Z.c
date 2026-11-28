/*
 * XREFs of ??_Ewnf_subscription_state_base@details@wil@@UEAAPEAXI@Z @ 0x1802BC500
 * Callers:
 *     <none>
 * Callees:
 *     ??1wnf_subscription_state_base@details@wil@@UEAA@XZ @ 0x1802BC06C (--1wnf_subscription_state_base@details@wil@@UEAA@XZ.c)
 */

wil::details::wnf_subscription_state_base *__fastcall wil::details::wnf_subscription_state_base::`vector deleting destructor'(
        wil::details::wnf_subscription_state_base *this,
        char a2)
{
  wil::details::wnf_subscription_state_base::~wnf_subscription_state_base(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
