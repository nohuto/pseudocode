/*
 * XREFs of ?NegotiateSize@CMenuToolbarBase@@UEAAXXZ @ 0x1804A1EC0
 * Callers:
 *     ?v_UpdateButtons@CMenuStaticToolbar@@UEAAXH@Z @ 0x18002F840 (-v_UpdateButtons@CMenuStaticToolbar@@UEAAXH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?OnPosRectChangeDB@CMenuBand@@UEAAJPEAUtagRECT@@@Z @ 0x180496DD0 (-OnPosRectChangeDB@CMenuBand@@UEAAJPEAUtagRECT@@@Z.c)
 */

void __fastcall CMenuToolbarBase::NegotiateSize(HWND *this)
{
  HWND Parent; // rbx
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  Parent = GetParent(this[2]);
  if ( Parent )
  {
    if ( GetDesktopWindow() != Parent )
    {
      *(_QWORD *)&Rect.left = 0LL;
      *(_QWORD *)&Rect.right = 0LL;
      GetWindowRect(Parent, &Rect);
      OffsetRect(&Rect, -Rect.left, -Rect.top);
      CMenuBand::OnPosRectChangeDB((CMenuBand *)(this[5] + 24), &Rect);
    }
  }
}
