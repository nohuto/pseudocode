/*
 * XREFs of ?s_WndProc@CDefView@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18008AB90
 * Callers:
 *     <none>
 * Callees:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180087470 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??_ECDefView@@EEAAPEAXI@Z @ 0x18008AA70 (--_ECDefView@@EEAAPEAXI@Z.c)
 */

LRESULT __fastcall CDefView::s_WndProc(HWND hWnd, UINT Msg, WPARAM a3, LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rbx
  __int64 v9; // rdi

  if ( Msg == 129 )
  {
    WindowLongPtrW = *lParam;
    if ( !*lParam )
      return DefWindowProcW(hWnd, Msg, a3, (LPARAM)lParam);
    _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 452));
    SetWindowLongPtrW(hWnd, 0, WindowLongPtrW);
  }
  else
  {
    WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  }
  if ( !WindowLongPtrW )
    return DefWindowProcW(hWnd, Msg, a3, (LPARAM)lParam);
  _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 452));
  v9 = CDefView::WndProc((CListViewHost **)WindowLongPtrW, hWnd, Msg, a3, (HGESTUREINFO)lParam);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(WindowLongPtrW + 452), 0xFFFFFFFF) == 1 )
    CDefView::`vector deleting destructor'((CDefView *)WindowLongPtrW, 1);
  return v9;
}
