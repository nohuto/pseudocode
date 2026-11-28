/*
 * XREFs of ??_E?$wnf_subscription_state@I@details@wil@@UEAAPEAXI@Z @ 0x180099940
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1?$wnf_subscription_state@I@details@wil@@UEAA@XZ @ 0x1800997D8 (--1-$wnf_subscription_state@I@details@wil@@UEAA@XZ.c)
 */

wil::details::wnf_subscription_state_base *__fastcall wil::details::wnf_subscription_state<unsigned int>::`vector deleting destructor'(
        wil::details::wnf_subscription_state_base *Block,
        char a2)
{
  wil::details::wnf_subscription_state<unsigned int>::~wnf_subscription_state<unsigned int>(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
