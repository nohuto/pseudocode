/*
 * XREFs of ??_G?$wnf_subscription_state@U_VE_PIPE_CLOSED@@@details@wil@@UEAAPEAXI@Z @ 0x18035EE10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$wnf_subscription_state@U_VE_PIPE_CLOSED@@@details@wil@@UEAA@XZ @ 0x18035E7C4 (--1-$wnf_subscription_state@U_VE_PIPE_CLOSED@@@details@wil@@UEAA@XZ.c)
 */

wil::details::wnf_subscription_state_base *__fastcall wil::details::wnf_subscription_state<_VE_PIPE_CLOSED>::`scalar deleting destructor'(
        wil::details::wnf_subscription_state_base *a1,
        char a2)
{
  wil::details::wnf_subscription_state<_VE_PIPE_CLOSED>::~wnf_subscription_state<_VE_PIPE_CLOSED>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
