/*
 * XREFs of ?SelectFirstItem@CTrackPopupBar@@QEAAXXZ @ 0x1804B014C
 * Callers:
 *     ?Popup@CTrackPopupBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x1804AFD40 (-Popup@CTrackPopupBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z.c)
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
