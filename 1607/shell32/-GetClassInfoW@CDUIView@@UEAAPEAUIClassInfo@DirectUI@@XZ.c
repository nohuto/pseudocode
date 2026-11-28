/*
 * XREFs of ?GetClassInfoW@CDUIView@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x18010CE00
 * Callers:
 *     ?_FixupCrossDUIViewFocus@CDUIViewFrame@@AEAAXXZ @ 0x18010DEF8 (-_FixupCrossDUIViewFocus@CDUIViewFrame@@AEAAXXZ.c)
 *     ?OnKeyFocusMoved@CHWNDView@@UEAAXPEAVElement@DirectUI@@0@Z @ 0x18014C120 (-OnKeyFocusMoved@CHWNDView@@UEAAXPEAVElement@DirectUI@@0@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall CDUIView::GetClassInfoW(CDUIView *this)
{
  return CDUIView::Class;
}
