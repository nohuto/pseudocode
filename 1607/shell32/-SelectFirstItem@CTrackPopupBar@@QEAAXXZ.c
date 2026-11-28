/*
 * XREFs of ?SelectFirstItem@CTrackPopupBar@@QEAAXXZ @ 0x18052B7E8
 * Callers:
 *     ?Popup@CTrackPopupBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x18052B3C0 (-Popup@CTrackPopupBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTrackPopupBar::SelectFirstItem(CTrackPopupBar *this)
{
  HWND Focus; // rax
  HWND v2; // rbx

  Focus = GetFocus();
  v2 = Focus;
  if ( Focus )
  {
    PostMessageW(Focus, 0x100u, 0x28uLL, 290455553LL);
    PostMessageW(v2, 0x101u, 0x28uLL, 3511681025LL);
  }
}
