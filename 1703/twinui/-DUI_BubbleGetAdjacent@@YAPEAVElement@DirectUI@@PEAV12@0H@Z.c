/*
 * XREFs of ?DUI_BubbleGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@0H@Z @ 0x1804C4274
 * Callers:
 *     ?_HideElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1801A5868 (-_HideElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

DirectUI::Element *__fastcall DUI_BubbleGetAdjacent(DirectUI::Element *peTarget, DirectUI::Element *peStop, int a3)
{
  __int64 v5; // rsi
  DirectUI::Element *Parent; // rbx
  struct DirectUI::Element *v7; // rdx
  DirectUI::NavReference nr; // [rsp+30h] [rbp-28h] BYREF

  DirectUI::NavReference::Init(&nr, peTarget, 0LL);
  v5 = 0LL;
  Parent = peTarget;
  do
  {
    if ( !Parent || Parent == peStop )
      break;
    v7 = Parent == peTarget ? Parent : DirectUI::Element::GetImmediateChild(Parent, peTarget);
    v5 = (__int64)Parent->GetAdjacent(Parent, v7, 12LL, &nr, 1u);
    Parent = DirectUI::Element::GetParent(Parent);
  }
  while ( !v5 );
  return (DirectUI::Element *)v5;
}
