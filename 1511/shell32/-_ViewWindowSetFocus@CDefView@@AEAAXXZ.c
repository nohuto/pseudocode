/*
 * XREFs of ?_ViewWindowSetFocus@CDefView@@AEAAXXZ @ 0x18008801C
 * Callers:
 *     ?_SetFocus@CDefView@@AEAAXXZ @ 0x180087BCC (-_SetFocus@CDefView@@AEAAXXZ.c)
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z @ 0x18014E198 (-_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1802B911C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDefView::_ViewWindowSetFocus(CDefView *this)
{
  HWND v1; // rcx

  v1 = (HWND)*((_QWORD *)this + 80);
  if ( v1 )
    SetFocus(v1);
}
