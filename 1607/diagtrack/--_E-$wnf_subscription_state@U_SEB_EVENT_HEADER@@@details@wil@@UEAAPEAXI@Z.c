/*
 * XREFs of ??_E?$wnf_subscription_state@U_SEB_EVENT_HEADER@@@details@wil@@UEAAPEAXI@Z @ 0x18009C980
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1?$wnf_subscription_state@U_SEB_EVENT_HEADER@@@details@wil@@UEAA@XZ @ 0x18009BF24 (--1-$wnf_subscription_state@U_SEB_EVENT_HEADER@@@details@wil@@UEAA@XZ.c)
 */

wil::details::wnf_subscription_state_base *__fastcall wil::details::wnf_subscription_state<_SEB_EVENT_HEADER>::`vector deleting destructor'(
        wil::details::wnf_subscription_state_base *Block,
        char a2)
{
  wil::details::wnf_subscription_state<_SEB_EVENT_HEADER>::~wnf_subscription_state<_SEB_EVENT_HEADER>(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
