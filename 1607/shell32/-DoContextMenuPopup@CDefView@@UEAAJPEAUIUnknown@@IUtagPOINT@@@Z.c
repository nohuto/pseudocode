/*
 * XREFs of ?DoContextMenuPopup@CDefView@@UEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x18027F9F0
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18015A4A4 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180197F5C (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 */

__int64 __fastcall CDefView::DoContextMenuPopup(CDefView *this, struct IUnknown *a2, int a3, struct tagPOINT a4)
{
  HWND v6; // rcx

  v6 = (HWND)*((_QWORD *)this + 60);
  if ( v6 && IsWindowVisible(v6) )
    return CDefView::_DoContextMenuPopup((CDefView *)((char *)this - 152), a2, a3, a4);
  else
    return 2147500037LL;
}
