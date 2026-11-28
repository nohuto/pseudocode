/*
 * XREFs of ?s_RaisedWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800C8590
 * Callers:
 *     <none>
 * Callees:
 *     ?_RaisedWndProc@CDesktopBrowser@@IEAA_JI_K_J@Z @ 0x180043E70 (-_RaisedWndProc@CDesktopBrowser@@IEAA_JI_K_J@Z.c)
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x180078000 (--1CDesktopBrowser@@IEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

LRESULT __fastcall CDesktopBrowser::s_RaisedWndProc(HWND a1, UINT a2, WPARAM a3, LPARAM a4)
{
  volatile signed __int32 *WindowLongPtrW; // rbp
  LRESULT v8; // rbx

  WindowLongPtrW = (volatile signed __int32 *)GetWindowLongPtrW(a1, 0);
  _InterlockedIncrement(WindowLongPtrW + 35);
  v8 = CDesktopBrowser::_RaisedWndProc((CDesktopBrowser *)WindowLongPtrW, a2, a3, a4);
  if ( _InterlockedExchangeAdd(WindowLongPtrW + 35, 0xFFFFFFFF) == 1 && WindowLongPtrW )
  {
    CDesktopBrowser::~CDesktopBrowser((CDesktopBrowser *)WindowLongPtrW);
    CZeroInitNew::operator delete((void *)WindowLongPtrW);
  }
  return v8;
}
