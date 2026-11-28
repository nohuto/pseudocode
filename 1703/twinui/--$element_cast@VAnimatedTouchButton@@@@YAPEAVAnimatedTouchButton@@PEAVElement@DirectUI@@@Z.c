/*
 * XREFs of ??$element_cast@VAnimatedTouchButton@@@@YAPEAVAnimatedTouchButton@@PEAVElement@DirectUI@@@Z @ 0x1804F35C0
 * Callers:
 *     ?InitializeUI@DeviceHierarchy@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1804F38A0 (-InitializeUI@DeviceHierarchy@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAU.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

AnimatedTouchButton *__fastcall element_cast<AnimatedTouchButton>(DirectUI::Element *pe)
{
  __int64 v1; // rbx
  DirectUI::IClassInfo *v3; // rax

  v1 = 0LL;
  if ( pe )
  {
    v3 = pe->GetClassInfoW(pe);
    if ( v3->IsSubclassOf(v3, AnimatedTouchButton::s_pClassInfo) )
      return (AnimatedTouchButton *)pe;
  }
  return (AnimatedTouchButton *)v1;
}
