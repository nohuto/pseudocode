/*
 * XREFs of ??_G?$wnf_subscription_state@U_PO_POWER_BUTTON_STATE@@@details@wil@@UEAAPEAXI@Z @ 0x1800ECCC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$wnf_subscription_state@H@details@wil@@UEAA@XZ @ 0x1800EBEFC (--1-$wnf_subscription_state@H@details@wil@@UEAA@XZ.c)
 */

_QWORD *__fastcall wil::details::wnf_subscription_state<_PO_POWER_BUTTON_STATE>::`scalar deleting destructor'(
        _QWORD *Block,
        char a2)
{
  wil::details::wnf_subscription_state<int>::~wnf_subscription_state<int>(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
