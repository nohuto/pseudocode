/*
 * XREFs of ??$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z @ 0x1802B4D50
 * Callers:
 *     ?StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x1802B5CA0 (-StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 *     ?OnInput@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1802C0E50 (-OnInput@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 *     ?LoadElements@CTransportControlsElement@@QEAAJPEAVCDUIHost@@@Z @ 0x180467474 (-LoadElements@CTransportControlsElement@@QEAAJPEAVCDUIHost@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

DirectUI::TouchButton *__fastcall element_cast<DirectUI::TouchButton>(DirectUI::Element *pe)
{
  __int64 v1; // rdi
  DirectUI::IClassInfo *v3; // rbx
  DirectUI::ClassInfo<SharableItemSelectorButton,DirectUI::TouchButton,DirectUI::StandardCreator<SharableItemSelectorButton> > *v4; // rcx
  DirectUI::IClassInfo *ClassInfoPtr; // rax

  v1 = 0LL;
  if ( pe )
  {
    v3 = pe->GetClassInfoW(pe);
    ClassInfoPtr = DirectUI::TouchButton::GetClassInfoPtr(v4);
    if ( v3->IsSubclassOf(v3, ClassInfoPtr) )
      return (DirectUI::TouchButton *)pe;
  }
  return (DirectUI::TouchButton *)v1;
}
