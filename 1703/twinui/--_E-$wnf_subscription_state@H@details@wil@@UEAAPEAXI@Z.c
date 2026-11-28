/*
 * XREFs of ??_E?$wnf_subscription_state@H@details@wil@@UEAAPEAXI@Z @ 0x180200490
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$wnf_subscription_state@H@details@wil@@UEAA@XZ @ 0x180200030 (--1-$wnf_subscription_state@H@details@wil@@UEAA@XZ.c)
 */

wil::details::wnf_subscription_state<int> *__fastcall wil::details::wnf_subscription_state<int>::`vector deleting destructor'(
        wil::details::wnf_subscription_state<int> *this,
        char a2)
{
  wil::details::wnf_subscription_state<int>::~wnf_subscription_state<int>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
