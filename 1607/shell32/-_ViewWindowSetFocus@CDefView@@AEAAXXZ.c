/*
 * XREFs of ?_ViewWindowSetFocus@CDefView@@AEAAXXZ @ 0x1800B7D70
 * Callers:
 *     ?_SetFocus@CDefView@@AEAAXXZ @ 0x1800B79BC (-_SetFocus@CDefView@@AEAAXXZ.c)
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z @ 0x18014B1C4 (-_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18015A4A4 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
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
