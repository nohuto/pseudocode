/*
 * XREFs of ?s_WndProc@CViewSlider@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180349950
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CViewSlider@@QEAAKXZ @ 0x180347358 (-Release@CViewSlider@@QEAAKXZ.c)
 *     ?WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180347BDC (-WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

LRESULT __fastcall CViewSlider::s_WndProc(HWND hWnd, UINT Msg, WPARAM a3, struct tagNMHDR *lParam)
{
  volatile signed __int32 *hwndFrom; // rbx
  __int64 v9; // rdi

  if ( Msg == 129 )
  {
    hwndFrom = (volatile signed __int32 *)lParam->hwndFrom;
    if ( !lParam->hwndFrom )
      return DefWindowProcW(hWnd, Msg, a3, (LPARAM)lParam);
    _InterlockedIncrement(hwndFrom + 2);
    SetWindowLongPtrW(hWnd, 0, (LONG_PTR)hwndFrom);
  }
  else
  {
    hwndFrom = (volatile signed __int32 *)GetWindowLongPtrW(hWnd, 0);
  }
  if ( !hwndFrom )
    return DefWindowProcW(hWnd, Msg, a3, (LPARAM)lParam);
  _InterlockedIncrement(hwndFrom + 2);
  v9 = CViewSlider::WndProc((CViewSlider *)hwndFrom, hWnd, Msg, a3, lParam);
  CViewSlider::Release((CViewSlider *)hwndFrom);
  return v9;
}
