/*
 * XREFs of ??_G?$wnf_subscription_state@K@details@wil@@UEAAPEAXI@Z @ 0x18024F990
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$wnf_subscription_state@K@details@wil@@UEAA@XZ @ 0x18024F680 (--1-$wnf_subscription_state@K@details@wil@@UEAA@XZ.c)
 */

wil::details::wnf_subscription_state<unsigned long> *__fastcall wil::details::wnf_subscription_state<unsigned long>::`scalar deleting destructor'(
        wil::details::wnf_subscription_state<unsigned long> *this,
        char a2)
{
  wil::details::wnf_subscription_state<unsigned long>::~wnf_subscription_state<unsigned long>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
