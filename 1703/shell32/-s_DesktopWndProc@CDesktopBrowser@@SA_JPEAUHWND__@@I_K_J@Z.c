/*
 * XREFs of ?s_DesktopWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180076D50
 * Callers:
 *     <none>
 * Callees:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800774F0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x18007A0F0 (--1CDesktopBrowser@@IEAA@XZ.c)
 *     ?_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z @ 0x18007A2BC (-_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

LRESULT __fastcall CDesktopBrowser::s_DesktopWndProc(HWND hWnd, UINT Msg, HDC wParam, CDesktopBrowser **lParam)
{
  volatile signed __int32 *WindowLongPtrW; // rbx
  __int64 v9; // rdi

  if ( Msg == 129 )
  {
    WindowLongPtrW = (volatile signed __int32 *)*lParam;
    if ( !*lParam || (int)CDesktopBrowser::_Initialize(*lParam, hWnd) < 0 )
      return 0LL;
    _InterlockedIncrement(WindowLongPtrW + 35);
    SetWindowLongPtrW(hWnd, 0, (LONG_PTR)WindowLongPtrW);
  }
  else
  {
    WindowLongPtrW = (volatile signed __int32 *)GetWindowLongPtrW(hWnd, 0);
  }
  if ( !WindowLongPtrW )
    return DefWindowProcW(hWnd, Msg, (WPARAM)wParam, (LPARAM)lParam);
  _InterlockedIncrement(WindowLongPtrW + 35);
  v9 = CDesktopBrowser::_WndProcBS((CDesktopBrowser *)WindowLongPtrW, hWnd, Msg, wParam, (LPARAM)lParam);
  if ( _InterlockedExchangeAdd(WindowLongPtrW + 35, 0xFFFFFFFF) == 1 )
  {
    CDesktopBrowser::~CDesktopBrowser((CDesktopBrowser *)WindowLongPtrW);
    CZeroInitNew::operator delete((void *)WindowLongPtrW);
  }
  return v9;
}
